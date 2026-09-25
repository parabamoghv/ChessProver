import Chess.Engine.Movement.Common

namespace Chess.Movement

def bishopHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 5
  | .queenside => homeRankSquare color 2

def isBishopAttackSquare (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  match Square.rayVector? src dst with
  | some ray => ray.direction ∈ Square.RayDirection.bishop && dst ∈ rayAttackSquares board color src ray
  | none => false

/--
Diagonal attack rays, each stopping after its first occupied square and
including that square only when it contains an opposing piece.
-/
def bishopAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  Square.RayDirection.bishop.flatMap fun rayDir =>
    rayAttackSquares board color src { direction := rayDir, distance := 7 }

end Chess.Movement
