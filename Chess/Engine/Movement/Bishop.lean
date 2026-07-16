import Chess.Engine.Movement.Common

namespace Chess.Movement

def bishopHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 5
  | .queenside => homeRankSquare color 2

def isBishopAttackSquare (board : ChessBoard) (src dst : Square) : Bool :=
  Square.sameDiagonal src dst && src ≠ dst && board.pathClear src dst

/-- Diagonal attack rays, each stopping after its first occupied square. -/
def bishopAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  [(1, 1), (1, -1), (-1, 1), (-1, -1)].flatMap fun step =>
    rayAttackSquares board color src step.1 step.2

end Chess.Movement
