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

/-- Follow one ray, including its first occupied square and stopping there. -/
def rayAttackSquares
    (board : ChessBoard) (src : Square) (fileStep rankStep : Int) : List Square :=
  let rec go (current : Square) : Nat → List Square
    | 0 => []
    | fuel + 1 =>
        match current.offset? fileStep rankStep with
        | none => []
        | some next =>
            if board.isOccupied next then
              [next]
            else
              next :: go next fuel
  go src 7

/-- Follow one ray, including its first occupied square if opposite color and stopping there. -/
def rayAttackSquares'
    (board : ChessBoard) (color : Color) (src : Square) (fileStep rankStep : Int) : List Square :=
  let rec go (current : Square) : Nat → List Square
    | 0 => []
    | fuel + 1 =>
        match current.offset? fileStep rankStep with
        | none => []
        | some next =>
            match board.get next with
            | some piece =>
                if piece.color = color then
                  []
                else
                  [next]
            | none =>
                next :: go next fuel
            -- if board.isOccupied next then
            --   [next]
            -- else
            --   next :: go next fuel
  go src 7

end Movement
end Chess
