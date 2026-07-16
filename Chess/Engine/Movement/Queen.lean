import Chess.Engine.Movement.Bishop
import Chess.Engine.Movement.Rook

namespace Chess.Movement

def queenHomeSquare (color : Color) : Square := homeRankSquare color 3

def isQueenAttackSquare (board : ChessBoard) (src dst : Square) : Bool :=
  isBishopAttackSquare board src dst || isRookAttackSquare board src dst

/-- The diagonal and orthogonal squares attacked by a queen. -/
def queenAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  bishopAttackSquares board color src ++ rookAttackSquares board color src

end Chess.Movement
