import Chess.Engine.Movement.Common

namespace Chess.Movement

def kingHomeSquare (color : Color) : Square := homeRankSquare color 4

def kingCastleSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 6
  | .queenside => homeRankSquare color 2

def rookHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 7
  | .queenside => homeRankSquare color 0

def rookCastleSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 5
  | .queenside => homeRankSquare color 3

def castleSide? (src dst : Square) : Option CastleSide :=
  if src.fileNat < dst.fileNat then
    some .kingside
  else if dst.fileNat < src.fileNat then
    some .queenside
  else
    none

def isKingAttackSquare (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  match Square.rayVector? src dst with
  | some ray => ray.direction ∈ Square.RayDirection.king && ray.distance = 1 && dst ∈ rayAttackSquares board color src ray
  | none => false

/-- The on-board squares attacked by a king through ordinary king movement. -/
def kingAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  Square.RayDirection.king.flatMap fun rayDir =>
    rayAttackSquares board color src { direction := rayDir, distance := 1 }

def isKingCastleSquare (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  match castleSide? src dst with
  | some side =>
      let rookSrc := rookHomeSquare color side
      let rookDst := rookCastleSquare color side
      src = kingHomeSquare color &&
      dst = kingCastleSquare color side &&

      board.get rookSrc = some { color := color, kind := PieceKind.rook } &&
      board.get rookDst = none &&
      board.get dst = none
  | none => false

end Chess.Movement
