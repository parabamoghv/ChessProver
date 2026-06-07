import Chess.Engine.Game

namespace ChessTest.ScholarsMate

open Chess

/-- Build a board square from zero-based file and rank literals. -/
def sq (file rank : BoardIndex) : Square :=
  { file, rank }

/-- A raw move with no promotion request. -/
def move (src dst : Square) : Move :=
  { src, dst, promotion := none }

/-- White's first move in the Scholar's Mate test: `e2e4`. -/
def e2e4 : Move :=
  move (sq 4 1) (sq 4 3)

/-- Black shuffles the queenside knight out: `b8a6`. -/
def b8a6 : Move :=
  move (sq 1 7) (sq 0 5)

/-- White develops the queen: `d1h5`. -/
def d1h5 : Move :=
  move (sq 3 0) (sq 7 4)

/-- Black shuffles the queenside knight back: `a6b8`. -/
def a6b8 : Move :=
  move (sq 0 5) (sq 1 7)

/-- White develops the bishop: `f1c4`. -/
def f1c4 : Move :=
  move (sq 5 0) (sq 2 3)

/-- White delivers mate with `Qxf7#`: `h5f7`. -/
def h5f7 : Move :=
  move (sq 7 4) (sq 5 6)

/-- Play one move in an expected-success test line. -/
def thenPlay (game? : Except GameError Game) (move : Move) : Except GameError Game :=
  match game? with
  | Except.error error => Except.error error
  | Except.ok game => game.playMove move

/--
The Scholar's Mate line with Black only shuffling the queenside knight.

The move order is:
`1. e4 Na6 2. Qh5 Nb8 3. Bc4 Na6 4. Qxf7#`.
-/
def scholarsMateGame? : Except GameError Game :=
  thenPlay
    (thenPlay
      (thenPlay
        (thenPlay
          (thenPlay
            (thenPlay
              (thenPlay (Except.ok Game.initial) e2e4)
              b8a6)
            d1h5)
          a6b8)
        f1c4)
      b8a6)
    h5f7

/-- The final result of the Scholar's Mate test line. -/
def scholarsMateResult? : Except GameError (Option GameResult) :=
  match scholarsMateGame? with
  | Except.error error => Except.error error
  | Except.ok game => Except.ok game.result?

/-- Whether the Scholar's Mate test line reports checkmate for White. -/
def scholarsMateIsCheckmateWhite : Bool :=
  match scholarsMateResult? with
  | Except.ok (some (.checkmate .white)) => true
  | _ => false

/-- The Scholar's Mate test ends in checkmate for White. -/
theorem scholarsMate_checkmate_white :
    scholarsMateIsCheckmateWhite := by
  native_decide

end ChessTest.ScholarsMate
