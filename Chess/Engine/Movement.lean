import Chess.Engine.Movement.Pawn
import Chess.Engine.Movement.Knight
import Chess.Engine.Movement.Bishop
import Chess.Engine.Movement.Rook
import Chess.Engine.Movement.Queen
import Chess.Engine.Movement.King

/-!
Executable movement façade and piece-attack dispatcher. Piece-specific square
geometry lives in `Chess.Engine.Movement.*`; the theorem API is in
`Chess.Theory.Engine.Movement`.
-/

namespace Chess.Movement

def isPieceAttackSquare (board : ChessBoard) (src : Square) (piece : Piece) (dst : Square) : Bool :=
  match piece.kind with
  | .pawn => isPawnAttackSquare board piece.color src dst
  | .knight => isKnightAttackSquare board piece.color src dst
  | .bishop => isBishopAttackSquare board piece.color src dst
  | .rook => isRookAttackSquare board piece.color src dst
  | .queen => isQueenAttackSquare board piece.color src dst
  | .king => isKingAttackSquare board piece.color src dst

/-- Color-aware attack destinations for a concrete piece, excluding friendly endpoints. -/
def pieceAttackSquares (board : ChessBoard) (src : Square) (piece : Piece) : List Square :=
  match piece.kind with
  | .pawn => pawnAttackSquares board piece.color src
  | .knight => knightAttackSquares board piece.color src
  | .bishop => bishopAttackSquares board piece.color src
  | .rook => rookAttackSquares board piece.color src
  | .queen => queenAttackSquares board piece.color src
  | .king => kingAttackSquares board piece.color src

def isSquareAttackedBy (board : ChessBoard) (color : Color) (dst : Square) : Bool :=
  Square.allSquares.any fun src =>
    match board.get src with
    | some piece => piece.color = color && isPieceAttackSquare board src piece dst
    | none => false

def isSquareAttacked (board : ChessBoard) (dst : Square) : Bool :=
  isSquareAttackedBy board .white dst || isSquareAttackedBy board .black dst

end Chess.Movement
