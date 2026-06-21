import Chess.Engine.Game
import Chess.Theory.Reachability

namespace ChessTest.ScholarsMate

open Chess

/-- Build a board square from zero-based file and rank literals. -/
def sq (file rank : BoardIndex) : Square :=
  { file, rank }

/-- A raw ply with no promotion request. -/
def ply (src dst : Square) : Ply :=
  { src, dst, promotion := none }

/-- White's first ply in the Scholar's Mate test: `e2e4`. -/
def e2e4 : Ply :=
  ply (sq 4 1) (sq 4 3)

/-- Black shuffles the queenside knight out: `b8a6`. -/
def b8a6 : Ply :=
  ply (sq 1 7) (sq 0 5)

/-- White develops the queen: `d1h5`. -/
def d1h5 : Ply :=
  ply (sq 3 0) (sq 7 4)

/-- Black shuffles the queenside knight back: `a6b8`. -/
def a6b8 : Ply :=
  ply (sq 0 5) (sq 1 7)

/-- White develops the bishop: `f1c4`. -/
def f1c4 : Ply :=
  ply (sq 5 0) (sq 2 3)

/-- White delivers mate with `Qxf7#`: `h5f7`. -/
def h5f7 : Ply :=
  ply (sq 7 4) (sq 5 6)

/-- Play one ply in an expected-success test line. -/
def thenPlay (game? : Except GameError Game) (ply : Ply) : Except GameError Game :=
  match game? with
  | Except.error error => Except.error error
  | Except.ok game => game.playPly ply

/-- Forget the error branch of an `Except`, keeping successful values as `some`. -/
def exceptOk? {ε α : Type} (result : Except ε α) : Option α :=
  match result with
  | Except.ok value => some value
  | Except.error _error => none

/-- If the successful projection of an `Except` is `some value`, then the `Except` was `ok value`. -/
theorem except_eq_ok_of_exceptOk?_eq_some
    {ε α : Type} {result : Except ε α} {value : α}
    (h : exceptOk? result = some value) :
    result = Except.ok value := by
  cases result with
  | ok actual =>
      simp only [exceptOk?] at h
      rw [Option.some.inj h]
  | error error =>
      simp only [exceptOk?] at h
      cases h

/--
The Scholar's Mate line with Black only shuffling the queenside knight.

The ply order is:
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

/--
The Scholar's Mate test line immediately before White plays `Qxf7#`.

The ply order is:
`1. e4 Na6 2. Qh5 Nb8 3. Bc4 Na6`.
-/
def scholarsMatePenultimateGame? : Except GameError Game :=
  thenPlay
    (thenPlay
      (thenPlay
        (thenPlay
          (thenPlay
            (thenPlay (Except.ok Game.initial) e2e4)
            b8a6)
          d1h5)
        a6b8)
      f1c4)
    b8a6

/--
The game state immediately before White's mating ply `h5f7`.

The fallback branch should never be used; it only keeps the test position as a
plain `GameState` rather than an `Except`.
-/
def scholarsMatePenultimate : GameState :=
  match scholarsMatePenultimateGame? with
  | Except.ok game => game.current
  | Except.error _error => GameState.initial

/--
The final game state after White's mating ply `h5f7`.

The fallback branch should never be used; it only keeps the final position as a
plain `GameState` for theorem statements.
-/
def scholarsMateFinal : GameState :=
  match scholarsMateGame? with
  | Except.ok game => game.current
  | Except.error _error => GameState.initial

/-- From the penultimate Scholar's Mate state, `h5f7` is a legal ply to the final state. -/
theorem scholarsMate_apply_h5f7_some :
    exceptOk? (applyLegalPly scholarsMatePenultimate h5f7) =
      some scholarsMateFinal := by
  native_decide

/-- From the penultimate Scholar's Mate state, `h5f7` is a legal ply to the final state. -/
theorem scholarsMate_apply_h5f7_ok :
    applyLegalPly scholarsMatePenultimate h5f7 = Except.ok scholarsMateFinal :=
  except_eq_ok_of_exceptOk?_eq_some scholarsMate_apply_h5f7_some

/-- The final Scholar's Mate state is checkmate. -/
theorem scholarsMate_final_isCheckmate :
    scholarsMateFinal.isCheckmate = true := by
  native_decide

/-- The penultimate Scholar's Mate state has concrete mating-sequence data. -/
def scholarsMate_penultimate_mateSequence :
    Reachability.MateSequence scholarsMatePenultimate :=
  Reachability.mateSequence_of_oneStep
    (Reachability.OneStep.of_applyLegalPly_ok scholarsMate_apply_h5f7_ok)
    (Reachability.getsMatedSequence_of_checkmate scholarsMate_final_isCheckmate)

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
