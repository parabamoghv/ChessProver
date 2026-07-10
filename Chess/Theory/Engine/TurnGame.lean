import Chess.Theory.GameTheory.Game
import Chess.Theory.Reachability

/-!
  Bridge from the abstract `GameTheory.TurnGame` interface to the existing
  chess reachability theory.

  The realization below uses witness-carrying moves: a move from a state is a
  target state together with the existing chess `Reachability.OneStep`
  certificate for reaching that target.  With this choice, the abstract
  one-step relation is equivalent to the chess one-step relation almost by
  construction.
-/

open GameTheory

namespace Chess
namespace GameState

/--
The existing chess `GameState` transition system as an abstract turn-based
game.

The result type is the position-local `GameStateResult`, so abstract game
results are exactly checkmate/stalemate outcomes determined by legal move
availability at a single state.
-/
def asTurnGame : TurnGame where
  Player := Color
  State := GameState
  Move state := Σ next : GameState, Reachability.OneStep state next
  Result := GameStateResult
  turn state := some state.turn
  result state := state.result?
  next _ move := move.1

/--
Convert an abstract one-step transition in `asTurnGame` to the existing chess
one-step witness.
-/
def oneStepOfTurnGameOneStep
    {source target : GameState}
    (step : asTurnGame.OneStep source target) :
    Reachability.OneStep source target := by
  rcases step with ⟨⟨middle, chessStep⟩, hNext⟩
  change middle = target at hNext
  cases hNext
  exact chessStep

/--
Convert an existing chess one-step witness to an abstract one-step transition
in `asTurnGame`.
-/
def turnGameOneStepOfOneStep
    {source target : GameState}
    (step : Reachability.OneStep source target) :
    asTurnGame.OneStep source target :=
  { move := ⟨target, step⟩
    next_eq := rfl }

/--
The abstract one-step transitions of `asTurnGame` are equivalent to the
existing chess one-step witnesses.
-/
def turnGameOneStepEquiv
    (source target : GameState) :
    asTurnGame.OneStep source target ≃ Reachability.OneStep source target where
  toFun := oneStepOfTurnGameOneStep
  invFun := turnGameOneStepOfOneStep
  left_inv := by
    intro step
    rcases step with ⟨⟨middle, chessStep⟩, hNext⟩
    change middle = target at hNext
    cases hNext
    rfl
  right_inv := by
    intro step
    rfl

/--
Convert an abstract reachable path in `asTurnGame` to the existing chess
reachable path.
-/
def reachablePathOfTurnGameReachablePath
    {source target : GameState} :
    asTurnGame.ReachablePath source target →
      Reachability.ReachablePath source target
  | TurnGame.ReachablePath.refl _ =>
      Reachability.ReachablePath.refl _
  | TurnGame.ReachablePath.cons path step =>
      Reachability.ReachablePath.cons
        (reachablePathOfTurnGameReachablePath path)
        (oneStepOfTurnGameOneStep step)

/--
Convert an existing chess reachable path to an abstract reachable path in
`asTurnGame`.
-/
def turnGameReachablePathOfReachablePath
    {source target : GameState} :
    Reachability.ReachablePath source target →
      asTurnGame.ReachablePath source target
  | Reachability.ReachablePath.refl _ =>
      TurnGame.ReachablePath.refl _
  | Reachability.ReachablePath.cons path step =>
      TurnGame.ReachablePath.cons
        (turnGameReachablePathOfReachablePath path)
        (turnGameOneStepOfOneStep step)

/--
Reachability in the abstract `asTurnGame` realization is equivalent to the
existing chess reachability predicate.
-/
theorem turnGameReachable_iff_reachable
    {source target : GameState} :
    asTurnGame.Reachable source target ↔
      Reachability.Reachable source target := by
  constructor
  · intro h
    rcases h with ⟨path⟩
    exact ⟨reachablePathOfTurnGameReachablePath path⟩
  · intro h
    rcases h with ⟨path⟩
    exact ⟨turnGameReachablePathOfReachablePath path⟩

end GameState
end Chess
