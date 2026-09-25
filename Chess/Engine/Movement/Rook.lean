import Chess.Engine.Movement.Common

namespace Chess.Movement

def isRookAttackSquare (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  match Square.rayVector? src dst with
  | some ray => ray.direction ∈ Square.RayDirection.rook && dst ∈ rayAttackSquares board color src ray
  | none => false

/--
Orthogonal attack rays, each stopping after its first occupied square and
including that square only when it contains an opposing piece.
-/
def rookAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  Square.RayDirection.rook.flatMap fun rayDir =>
    rayAttackSquares board color src { direction := rayDir, distance := 7 }

end Chess.Movement
