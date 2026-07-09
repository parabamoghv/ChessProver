import Chess.Theory.Engine.ChessBoard
import Chess.Engine.Ply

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

section Api

/-- White pawns ply toward increasing ranks. -/
@[simp] theorem pawnForwardDelta_white :
    pawnForwardDelta .white = 1 := rfl

/-- Black pawns ply toward decreasing ranks. -/
@[simp] theorem pawnForwardDelta_black :
    pawnForwardDelta .black = -1 := rfl

/-- A pawn does not attack its own square. -/
@[simp] theorem pawnAttacksSquare_self (color : Color) (square : Square) :
    pawnAttacksSquare color square square = false := by
  cases color <;> simp [pawnAttacksSquare]

/-- A knight does not attack its own square. -/
@[simp] theorem knightAttacksSquare_self (square : Square) :
    knightAttacksSquare square square = false := by
  simp only [knightAttacksSquare, Square.fileDistance_self, Square.rankDistance_self,
    Nat.reduceEqDiff, decide_false, Bool.false_and, Bool.false_or]

/-- Knight attacks are symmetric. -/
theorem knightAttacksSquare_symm (src dst : Square) :
    knightAttacksSquare src dst = knightAttacksSquare dst src := by
  simp [knightAttacksSquare, Square.fileDistance_comm, Square.rankDistance_comm]

/-- A bishop does not attack its own square. -/
@[simp] theorem bishopAttacksSquare_self (board : ChessBoard) (square : Square) :
    bishopAttacksSquare board square square = false := by
  simp [bishopAttacksSquare]

/-- Bishop attacks are symmetric on a fixed board. -/
theorem bishopAttacksSquare_symm (board : ChessBoard) (src dst : Square) :
    bishopAttacksSquare board src dst = bishopAttacksSquare board dst src := by
  simp [bishopAttacksSquare, eq_comm, Square.sameDiagonal_comm, ChessBoard.pathClear_comm]

/-- A rook does not attack its own square. -/
@[simp] theorem rookAttacksSquare_self (board : ChessBoard) (square : Square) :
    rookAttacksSquare board square square = false := by
  simp only [rookAttacksSquare, Square.sameFile_self, Square.sameRank_self, Bool.true_or,
    Bool.true_and, ne_eq, not_true_eq_false, decide_false, Bool.false_and]

/-- Rook attacks are symmetric on a fixed board. -/
theorem rookAttacksSquare_symm (board : ChessBoard) (src dst : Square) :
    rookAttacksSquare board src dst = rookAttacksSquare board dst src := by
  simp [rookAttacksSquare, eq_comm, Square.sameFile_comm, Square.sameRank_comm,
    ChessBoard.pathClear_comm]

/-- A queen does not attack its own square. -/
@[simp] theorem queenAttacksSquare_self (board : ChessBoard) (square : Square) :
    queenAttacksSquare board square square = false := by
  simp only [queenAttacksSquare, bishopAttacksSquare_self, rookAttacksSquare_self, Bool.false_or]

/-- Queen attacks are symmetric on a fixed board. -/
theorem queenAttacksSquare_symm (board : ChessBoard) (src dst : Square) :
    queenAttacksSquare board src dst = queenAttacksSquare board dst src := by
  simp [queenAttacksSquare, bishopAttacksSquare_symm, rookAttacksSquare_symm]

/-- A king does not attack its own square. -/
@[simp] theorem kingAttacksSquare_self (square : Square) :
    kingAttacksSquare square square = false := by
  simp [kingAttacksSquare]

/-- King attacks are symmetric. -/
theorem kingAttacksSquare_symm (src dst : Square) :
    kingAttacksSquare src dst = kingAttacksSquare dst src := by
  by_cases h : src = dst
  · subst h
    rfl
  · have hSymm : dst ≠ src := fun hDstSrc => h hDstSrc.symm
    have hLeft : decide (src ≠ dst) = true := decide_eq_true h
    have hRight : decide (dst ≠ src) = true := decide_eq_true hSymm
    simp only [kingAttacksSquare, Square.adjacent_comm, hLeft, hRight, Bool.and_true]

/-- Dispatching attack detection for pawns uses pawn attacks. -/
@[simp] theorem pieceAttacksSquare_pawn
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .pawn } dst =
      pawnAttacksSquare color src dst := rfl

/-- Dispatching attack detection for knights uses knight attacks. -/
@[simp] theorem pieceAttacksSquare_knight
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .knight } dst =
      knightAttacksSquare src dst := rfl

/-- Dispatching attack detection for bishops uses bishop attacks. -/
@[simp] theorem pieceAttacksSquare_bishop
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .bishop } dst =
      bishopAttacksSquare board src dst := rfl

/-- Dispatching attack detection for rooks uses rook attacks. -/
@[simp] theorem pieceAttacksSquare_rook
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .rook } dst =
      rookAttacksSquare board src dst := rfl

/-- Dispatching attack detection for queens uses queen attacks. -/
@[simp] theorem pieceAttacksSquare_queen
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .queen } dst =
      queenAttacksSquare board src dst := rfl

/-- Dispatching attack detection for kings uses king attacks. -/
@[simp] theorem pieceAttacksSquare_king
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .king } dst =
      kingAttacksSquare src dst := rfl

/-- No square is attacked by any color on the empty board. -/
@[simp] theorem isSquareAttackedBy_empty (color : Color) (dst : Square) :
    isSquareAttackedBy ChessBoard.empty color dst = false := by
  simp [isSquareAttackedBy]

/-- No square is attacked on the empty board. -/
@[simp] theorem isSquareAttacked_empty (dst : Square) :
    isSquareAttacked ChessBoard.empty dst = false := by
  simp [isSquareAttacked]

end Api

end Movement

end Chess
