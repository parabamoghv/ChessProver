import Chess.Engine.Movement.Common

namespace Chess.Movement

def knightHomeSquare (color : Color) (side : CastleSide) : Square :=
  match side with
  | .kingside => homeRankSquare color 6
  | .queenside => homeRankSquare color 1

def isKnightAttackSquare (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  match Square.knightDirection? src dst with
  | some _ =>
    match board.get dst with
    | some piece => piece.color ≠ color
    | none => true
  | none => false

def knightAttackSquaresAux
    (board : ChessBoard) (color : Color) (knightDir : Square.KnightDirection)
    (current : Square) : List Square :=
  match current.offset? knightDir.step.1 knightDir.step.2 with
  | none => []
  | some next =>
      match board.get next with
      | some piece => if piece.color = color then [] else [next]
      | none => [next]

def knightAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  Square.KnightDirection.all.flatMap fun knightDir =>
    knightAttackSquaresAux board color knightDir src

end Chess.Movement
