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

def pieceAttacksSquare (board : ChessBoard) (src : Square) (piece : Piece) (dst : Square) : Bool :=
  match piece.kind with
  | .pawn => pawnAttacksSquare piece.color src dst
  | .knight => knightAttacksSquare src dst
  | .bishop => bishopAttacksSquare board src dst
  | .rook => rookAttacksSquare board src dst
  | .queen => queenAttacksSquare board src dst
  | .king => kingAttacksSquare src dst

def isSquareAttackedBy (board : ChessBoard) (color : Color) (dst : Square) : Bool :=
  allSquares.any fun src =>
    match board.get src with
    | some piece => piece.color = color && pieceAttacksSquare board src piece dst
    | none => false

def isSquareAttacked (board : ChessBoard) (dst : Square) : Bool :=
  isSquareAttackedBy board .white dst || isSquareAttackedBy board .black dst

end Chess.Movement
