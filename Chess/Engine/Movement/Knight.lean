import Chess.Engine.Movement.Common

namespace Chess.Movement

def knightHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 6
  | .queenside => homeRankSquare color 1

def isKnightAttackSquare (src dst : Square) : Bool :=
  (Square.fileDistance src dst = 1 && Square.rankDistance src dst = 2) ||
    (Square.fileDistance src dst = 2 && Square.rankDistance src dst = 1)

/-- The on-board squares attacked by a knight. -/
def knightAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  [(-1, -2), (1, -2), (-2, -1), (2, -1),
    (-2, 1), (2, 1), (-1, 2), (1, 2)].filterMap fun step =>
      match src.offset? step.1 step.2 with
      | none => none
      | some dst =>
          match board.get dst with
          | some piece => if piece.color = color then none else some dst
          | none => some dst

end Chess.Movement
