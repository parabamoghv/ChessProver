import Chess.Engine.Movement.Common

namespace Chess.Movement

def rookHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 7
  | .queenside => homeRankSquare color 0

def rookCastleSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 5
  | .queenside => homeRankSquare color 3

def isRookAttackSquare (board : ChessBoard) (src dst : Square) : Bool :=
  (Square.sameFile src dst || Square.sameRank src dst) &&
    src ≠ dst && board.pathClear src dst

/-- Orthogonal attack rays, each stopping after its first occupied square. Include the occupied square if opponent color. -/
def rookAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  [(1, 0), (-1, 0), (0, 1), (0, -1)].flatMap fun step =>
    rayAttackSquares board color src step.1 step.2

end Chess.Movement
