import Chess.Engine.ChessBoard
import Chess.Engine.Ply

/-! Executable movement predicates. The theorem API is in `Chess.Theory.Engine.Movement`. -/

namespace Chess

/-- The two named sides on which castling can occur. -/
inductive CastleSide where
  | kingside
  | queenside
  deriving Repr, DecidableEq

/-
Shared movement and attack-shape predicates.

These definitions do not validate a full ply and do not know whose turn it is.
They provide the reusable geometry and board-occupancy checks used by
pseudo-legal validation and attack detection.
-/
namespace Movement

/-- The home-rank index for pieces of the given color. -/
def homeRank : Color → BoardIndex
  | .white => 0
  | .black => 7

/-- A square on the home rank of the given color. -/
def homeRankSquare (color : Color) (file : BoardIndex) : Square :=
  { file, rank := homeRank color }

/-- The classical home square of the king. -/
def kingHomeSquare (color : Color) : Square :=
  homeRankSquare color 4

/-- The classical home square of the queen. -/
def queenHomeSquare (color : Color) : Square :=
  homeRankSquare color 3

/-- The classical home square of the rook on the named side. -/
def rookHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 7
  | .queenside => homeRankSquare color 0

/-- The classical home square of the bishop on the named side. -/
def bishopHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 5
  | .queenside => homeRankSquare color 2

/-- The classical home square of the knight on the named side. -/
def knightHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 6
  | .queenside => homeRankSquare color 1

/--
The classical king destination for castling on the named side.

Chess960 support can replace this fixed setup with position-dependent castling
geometry while preserving the validation interface.
-/
def kingCastleSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 6
  | .queenside => homeRankSquare color 2

/--
The classical rook destination for castling on the named side.

Chess960 support can replace this fixed setup with position-dependent castling
geometry while preserving the validation interface.
-/
def rookCastleSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 5
  | .queenside => homeRankSquare color 3

/-- Infer the side of a castling-shaped king ply from its horizontal direction. -/
def castleSide? (ply : Ply) : Option CastleSide :=
  if ply.src.fileNat < ply.dst.fileNat then
    some .kingside
  else if ply.dst.fileNat < ply.src.fileNat then
    some .queenside
  else
    none

/-- The signed rank step for a pawn of this color. -/
def pawnForwardDelta : Color → Int
  | .white => 1
  | .black => -1

/-- The starting rank index for a pawn of this color. -/
def pawnStartRank : Color → Nat
  | .white => 1
  | .black => 6

/-- The penultimate rank index for a pawn of this color. -/
def pawnPenultimateRank : Color → Nat
  | .white => 6
  | .black => 1

/-- The final rank index for a pawn of this color. -/
def pawnFinalRank : Color → Nat
  | .white => 7
  | .black => 0

/-- The source-rank index from which en-passant captures are possible. -/
def pawnEnPassantRank : Color → Nat
  | .white => 4
  | .black => 3

/-- Whether a pawn of this color attacks `dst` from `src`. -/
def pawnAttacksSquare (color : Color) (src dst : Square) : Bool :=
  Square.absInt (Square.fileDelta src dst) = 1 &&
    Square.rankDelta src dst = pawnForwardDelta color

/-- Whether a pawn of this color makes a one-square forward march. -/
def pawnSingleMarch (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  Square.fileDelta src dst = 0 &&
    Square.rankDelta src dst = pawnForwardDelta color &&
    board.isEmpty dst

/-- Whether a pawn of this color makes a two-square forward march from its starting rank. -/
def pawnDoubleMarch (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  Square.fileDelta src dst = 0 &&
    Square.rankDelta src dst = 2 * pawnForwardDelta color &&
    decide (src.rankNat = pawnStartRank color) &&
    board.isEmpty dst &&
    match src.offset? 0 (pawnForwardDelta color) with
    | some middle => board.isEmpty middle
    | none => false

/-- Whether a knight attacks `dst` from `src`. -/
def knightAttacksSquare (src dst : Square) : Bool :=
  (Square.fileDistance src dst = 1 && Square.rankDistance src dst = 2) ||
    (Square.fileDistance src dst = 2 && Square.rankDistance src dst = 1)

/-- Whether a bishop attacks `dst` from `src`, accounting for blockers. -/
def bishopAttacksSquare (board : ChessBoard) (src dst : Square) : Bool :=
  Square.sameDiagonal src dst &&
    src ≠ dst &&
    board.pathClear src dst

/-- Whether a rook attacks `dst` from `src`, accounting for blockers. -/
def rookAttacksSquare (board : ChessBoard) (src dst : Square) : Bool :=
  (Square.sameFile src dst || Square.sameRank src dst) &&
    src ≠ dst &&
    board.pathClear src dst

/-- Whether a queen attacks `dst` from `src`, accounting for blockers. -/
def queenAttacksSquare (board : ChessBoard) (src dst : Square) : Bool :=
  bishopAttacksSquare board src dst || rookAttacksSquare board src dst

/-- Whether a king attacks `dst` from `src` by ordinary king movement. -/
def kingAttacksSquare (src dst : Square) : Bool :=
  Square.adjacent src dst && src ≠ dst

/-- Whether a concrete piece on `src` attacks `dst` on this board. -/
def pieceAttacksSquare (board : ChessBoard) (src : Square) (piece : Piece) (dst : Square) : Bool :=
  match piece.kind with
  | .pawn => pawnAttacksSquare piece.color src dst
  | .knight => knightAttacksSquare src dst
  | .bishop => bishopAttacksSquare board src dst
  | .rook => rookAttacksSquare board src dst
  | .queen => queenAttacksSquare board src dst
  | .king => kingAttacksSquare src dst

/-- Whether `dst` is attacked, or controlled, by at least one piece of `color`. -/
def isSquareAttackedBy (board : ChessBoard) (color : Color) (dst : Square) : Bool :=
  allSquares.any fun src =>
    match board.get src with
    | some piece =>
        piece.color = color && pieceAttacksSquare board src piece dst
    | none => false

/-- Whether `dst` is attacked, or controlled, by either side. -/
def isSquareAttacked (board : ChessBoard) (dst : Square) : Bool :=
  isSquareAttackedBy board .white dst || isSquareAttackedBy board .black dst


end Movement

end Chess
