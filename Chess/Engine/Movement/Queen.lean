import Chess.Engine.Movement.Bishop
import Chess.Engine.Movement.Rook

namespace Chess.Movement

def queenHomeSquare (color : Color) : Square := homeRankSquare color 3

def queenAttacksSquare (board : ChessBoard) (src dst : Square) : Bool :=
  bishopAttacksSquare board src dst || rookAttacksSquare board src dst

/-- The diagonal and orthogonal squares attacked by a queen. -/
def queenAttackSquares (board : ChessBoard) (src : Square) : List Square :=
  bishopAttackSquares board src ++ rookAttackSquares board src

end Chess.Movement
