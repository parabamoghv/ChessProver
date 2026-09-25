import Chess.Engine.Geometry
import Chess.Engine.ChessBoard

namespace Chess

/-- The two named sides on which castling can occur. -/
inductive CastleSide where
  | kingside
  | queenside
  deriving Repr, DecidableEq

namespace Movement

/--
Convert a rank measured from `color`'s home side into an absolute board rank.

For White this is the identity; for Black it reverses the rank:
relative rank `0` is Black's absolute rank `7`.
-/
def absoluteRank (color : Color) (relativeRank : BoardIndex) : BoardIndex :=
  match color with
  | .white => relativeRank
  | .black => 7 - relativeRank

/-- The square at `file` and the given rank relative to `color`. -/
def atRelativeRank
    (color : Color) (relativeRank file : BoardIndex) : Square :=
  {
    file
    rank := absoluteRank color relativeRank
  }

abbrev homeRank (color : Color) : BoardIndex :=
  absoluteRank color 0

abbrev homeRankSquare (color : Color) (file : BoardIndex) : Square :=
  atRelativeRank color 0 file

abbrev enPassantRank (color : Color) : BoardIndex :=
  absoluteRank color 4

abbrev enPassantRankSquare (color : Color) (file : BoardIndex) : Square :=
  atRelativeRank color 4 file

abbrev penultimateRank (color : Color) : BoardIndex :=
  absoluteRank color 6

abbrev penultimateRankSquare (color : Color) (file : BoardIndex) : Square :=
  atRelativeRank color 6 file

abbrev finalRank (color : Color) : BoardIndex :=
  absoluteRank color 7

abbrev finalRankSquare (color : Color) (file : BoardIndex) : Square :=
  atRelativeRank color 7 file

def rayAttackSquaresAux
    (board : ChessBoard) (color : Color) (rayDir : Square.RayDirection)
    (current : Square) : Nat → List Square
  | 0 => []
  | fuel + 1 =>
      match current.offset? rayDir.step.1 rayDir.step.2 with
      | none => []
      | some next =>
          match board.get next with
          | some piece => if piece.color = color then [] else [next]
          | none => next :: rayAttackSquaresAux board color rayDir next fuel

def rayAttackSquares
    (board : ChessBoard) (color : Color) (src : Square) (ray : Square.RayVector) : List Square :=
  rayAttackSquaresAux board color ray.direction src ray.distance

end Movement
end Chess
