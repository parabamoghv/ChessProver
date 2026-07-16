import Chess.Engine.Movement.Common

namespace Chess.Movement

def kingHomeSquare (color : Color) : Square := homeRankSquare color 4

def kingCastleSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 6
  | .queenside => homeRankSquare color 2

def castleSide? (ply : Ply) : Option CastleSide :=
  if ply.src.fileNat < ply.dst.fileNat then
    some .kingside
  else if ply.dst.fileNat < ply.src.fileNat then
    some .queenside
  else
    none

def isKingAttackSquare (src dst : Square) : Bool :=
  Square.adjacent src dst && src ≠ dst

/-- The on-board squares attacked by a king through ordinary king movement. -/
def kingAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  [(-1, -1), (0, -1), (1, -1), (-1, 0),
    (1, 0), (-1, 1), (0, 1), (1, 1)].filterMap fun step =>
      match src.offset? step.1 step.2 with
      | none => none
      | some dst =>
          match board.get dst with
          | some piece => if piece.color = color then none else some dst
          | none => some dst

end Chess.Movement
