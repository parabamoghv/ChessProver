import Chess.Engine.ChessBoard
import Chess.Engine.Ply

namespace Chess

/-- The two named sides on which castling can occur. -/
inductive CastleSide where
  | kingside
  | queenside
  deriving Repr, DecidableEq

namespace Movement

/-- The home-rank index for pieces of the given color. -/
def homeRank : Color → BoardIndex
  | .white => 0
  | .black => 7

/-- A square on the home rank of the given color. -/
def homeRankSquare (color : Color) (file : BoardIndex) : Square :=
  { file, rank := homeRank color }

/-- Fuel-bounded worker for `rayAttackSquares`. -/
def rayAttackSquaresAux
    (board : ChessBoard) (color : Color) (fileStep rankStep : Int)
    (current : Square) : Nat → List Square
  | 0 => []
  | fuel + 1 =>
      match current.offset? fileStep rankStep with
      | none => []
      | some next =>
          match board.get next with
          | some piece => if piece.color = color then [] else [next]
          | none => next :: rayAttackSquaresAux board color fileStep rankStep next fuel

/-- Follow one ray, including its first enemy-occupied square and stopping at any piece. -/
def rayAttackSquares
    (board : ChessBoard) (color : Color) (src : Square) (fileStep rankStep : Int) : List Square :=
  rayAttackSquaresAux board color fileStep rankStep src 7

end Movement
end Chess
