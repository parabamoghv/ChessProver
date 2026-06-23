import Chess.Theory.OneStep

/-!
  Finite legal-ply reachability and strategy data.

  Reachable paths compose witness-carrying `OneStep` transitions. Their
  propositional wrapper supports continuation, checkmate, mating-sequence, and
  initial-position theory without exposing lower engine layers.
-/

namespace Chess

namespace Reachability

section GeneralReachability

/--
Data witnessing that `target` is reachable from `source` in exactly `n` legal
plies.
-/
inductive ReachablePath : GameState → GameState → Type where
  /-- Every game state is reachable from itself in zero plies. -/
  | refl (game : GameState) : ReachablePath game game
  /-- Append one legal ply to an `n`-step reachable game state. -/
  | cons {source middle target : GameState} :
      ReachablePath source middle →
      OneStep middle target →
      ReachablePath source target

/-- The number of legal plies carried by a reachable path. -/
def ReachablePath.length {source target : GameState} (path : ReachablePath source target) : Nat :=
  match path with
  | ReachablePath.refl _ => 0
  | ReachablePath.cons path _ => path.length + 1

/--
`target` is reachable from `source` if there is data witnessing a finite legal
ply path.
-/
def Reachable (source target : GameState) : Prop :=
  Nonempty (ReachablePath source target)

/-- Every game state is reachable from itself in zero plies. -/
theorem reachable_refl (game : GameState) :
    Reachable game game :=
  ⟨ReachablePath.refl game⟩

/-- Append one one-step legal ply to a reachable chain. -/
theorem reachable_step
    {source middle target : GameState}
    (hReach : Reachable source middle)
    (hStep : OneStep middle target) :
    Reachable source target := by
  rcases hReach with ⟨path⟩
  exact ⟨ReachablePath.cons path hStep⟩

/-- One-step reachability gives finite reachability. -/
theorem reachable_of_oneStep
    {source target : GameState}
    (h : OneStep source target) :
    Reachable source target :=
  by
    exact ⟨ReachablePath.cons (ReachablePath.refl source) h⟩

/-- A successful legal ply application gives finite reachability. -/
theorem reachable_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (h : applyLegalPly source ply = Except.ok target) :
    Reachable source target :=
  reachable_of_oneStep (OneStep.of_applyLegalPly_ok h)


/-- Finite reachability is transitive. -/
theorem reachable_trans
    {source middle target : GameState}
    (hLeft : Reachable source middle)
    (hRight : Reachable middle target) :
    Reachable source target := by
  rcases hRight with ⟨path⟩
  induction path with
  | refl =>
      exact hLeft
  | cons path step ih =>
      exact reachable_step ih step

end GeneralReachability

end Reachability

open Reachability

section ContinuationAndMate

/--
`color` can always ply from `source` if every reachable future position with
`color` to ply has at least one legal ply.
-/
def GameState.ColorCanAlwaysMove (source : GameState) (color : Color) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.turn = color →
    target.hasLegalPly = true

/-- Both colors can always ply from `source`. -/
def GameState.BothColorsCanAlwaysMove (source : GameState) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.hasLegalPly = true

/--
`color` cannot checkmate from `source` if no reachable future position with the
opponent to ply is checkmate.
-/
def GameState.ColorCannotCheckmate (source : GameState) (color : Color) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.turn = color.other →
    target.isCheckmate = false

/-- Neither color can checkmate from `source`. -/
def GameState.NeitherColorCanCheckmate (source : GameState) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.isCheckmate = false

/-- Extract White's always-ply property from the two-color version. -/
theorem white_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : source.BothColorsCanAlwaysMove) :
    GameState.ColorCanAlwaysMove source .white := by
  intro target hReach hTurn
  exact h target hReach

/-- Extract Black's always-ply property from the two-color version. -/
theorem black_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : GameState.BothColorsCanAlwaysMove source) :
    GameState.ColorCanAlwaysMove source .black := by
    intro target hReach hTurn
    exact h target hReach

/-- Build the two-color always-ply property from the two color-specific facts. -/
theorem bothColorsCanAlwaysMove_intro
    {source : GameState}
    (hWhite : GameState.ColorCanAlwaysMove source .white)
    (hBlack : GameState.ColorCanAlwaysMove source .black) :
    GameState.BothColorsCanAlwaysMove source := by
  intro target hReach
  cases hTurn : target.turn with
  | white =>
      exact hWhite target hReach hTurn
  | black =>
      exact hBlack target hReach hTurn

/-- Extract White's cannot-checkmate property from the two-color version. -/
theorem white_cannotCheckmate_of_neitherColorCanCheckmate
    {source : GameState}
    (h : GameState.NeitherColorCanCheckmate source) :
    GameState.ColorCannotCheckmate source .white := by
  intro target hReach hTurn
  exact h target hReach

/-- Extract Black's cannot-checkmate property from the two-color version. -/
theorem black_cannotCheckmate_of_neitherColorCanCheckmate
    {source : GameState}
    (h : GameState.NeitherColorCanCheckmate source) :
    GameState.ColorCannotCheckmate source .black := by
  intro target hReach hTurn
  exact h target hReach

/-- Build the two-color cannot-checkmate property from the two color-specific facts. -/
theorem neitherColorCanCheckmate_intro
    {source : GameState}
    (hWhite : GameState.ColorCannotCheckmate source .white)
    (hBlack : GameState.ColorCannotCheckmate source .black) :
    GameState.NeitherColorCanCheckmate source := by
  intro target hReach
  cases hTurn : target.turn with
  | white =>
      simpa only [Color.other_black] using hBlack target hReach hTurn
  | black =>
      simpa only [Color.other_white] using hWhite target hReach hTurn

/--
If `color` can always ply, then the opponent can never checkmate `color` from
the same source.
-/
theorem colorCannotCheckmate_other_of_colorCanAlwaysMove
    {source : GameState} {color : Color}
    (h : GameState.ColorCanAlwaysMove source color) :
    GameState.ColorCannotCheckmate source color.other := by
  intro target hReach hTurn
  have hTurnColor : target.turn = color := by
    simpa only [Color.other_other] using hTurn
  have hPly : target.hasLegalPly = true :=
    h target hReach hTurnColor
  exact GameState.isCheckmate_eq_false_of_hasLegalPly_eq_true hPly

/--
If both colors can always ply, then neither color can ever checkmate the other
from the same source.
-/
theorem neitherColorCanCheckmate_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : GameState.BothColorsCanAlwaysMove source) :
    GameState.NeitherColorCanCheckmate source := by
  intro target hReach
  specialize h target hReach
  exact GameState.isCheckmate_eq_false_of_hasLegalPly_eq_true h

end ContinuationAndMate

section MateInPly

mutual

/--
Data for a mating line from `game`.

The side to play must provide a best legal ply, and the resulting state must
carry data showing that the opponent gets mated.
-/
inductive MateSequence : GameState → Type where
  /-- A mating sequence consists of one legal ply followed by a get-mated sequence. -/
  | nextPly {game : GameState}
      (next : GameState)
      (step : OneStep game next)
      (rest : GetsMatedSequence next) :
      MateSequence game

/--
Data that the side to play at `game` gets mated.

Either the current state is already checkmate, or we provide a reply function
for every legal one-step continuation. The legal-ply condition prevents
stalemate from satisfying the reply branch vacuously.
-/
inductive GetsMatedSequence : GameState → Type where
  /-- If the current state is checkmate, the side to play is already mated. -/
  | checkmateNow {game : GameState}
      (hCheckmate : game.isCheckmate = true) :
      GetsMatedSequence game
  /--
  Every legal continuation receives a mating sequence for the opponent.
  -/
  | allReplies {game : GameState}
      (hLegal : game.hasLegalPly = true)
      (reply : ∀ next : GameState, OneStep game next → MateSequence next) :
      GetsMatedSequence game

end

/-- A mating sequence always exposes a legal first ply. -/
theorem exists_oneStep_of_mateSequence
    {game : GameState}
    (sequence : MateSequence game) :
    ∃ next : GameState, Nonempty (OneStep game next) := by
  cases sequence with
  | nextPly next step _ =>
      exact ⟨next, ⟨step⟩⟩

/-- A game with a mating sequence has at least one legal ply. -/
theorem hasLegalPly_of_mateSequence
    {game : GameState}
    (sequence : MateSequence game) :
    game.hasLegalPly := by
  rcases exists_oneStep_of_mateSequence sequence with ⟨next, hStep⟩
  rcases hStep with ⟨step⟩
  exact step.hasLegalPly

/-- A checked-mate state gives get-mated sequence data immediately. -/
def getsMatedSequence_of_checkmate
    {game : GameState}
    (hCheckmate : game.isCheckmate = true) :
    GetsMatedSequence game :=
  GetsMatedSequence.checkmateNow hCheckmate

/-- A legal ply into get-mated data gives mating sequence data. -/
def mateSequence_of_oneStep
    {game next : GameState}
    (step : OneStep game next)
    (rest : GetsMatedSequence next) :
    MateSequence game :=
  MateSequence.nextPly next step rest

end MateInPly

section ReachableFromInitial

/-- `target` is reachable from the standard initial chess position. -/
def GameState.ReachableFromInitial (target : GameState) : Prop :=
  Reachable GameState.initial target

/-- The initial game state is reachable from itself. -/
theorem reachableFromInitial_initial :
    GameState.ReachableFromInitial GameState.initial :=
  reachable_refl GameState.initial

/-- Unfold `ReachableFromInitial` into ordinary finite reachability. -/
theorem reachable_initial_of_reachableFromInitial
    {target : GameState}
    (h : GameState.ReachableFromInitial target) :
    Reachable GameState.initial target :=
  h

/-- Ordinary reachability from the initial state gives `ReachableFromInitial`. -/
theorem reachableFromInitial_of_reachable_initial
    {target : GameState}
    (h : Reachable GameState.initial target) :
    GameState.ReachableFromInitial target :=
  h

/-- `ReachableFromInitial` is exactly reachability from `GameState.initial`. -/
theorem reachableFromInitial_iff_reachable_initial
    {target : GameState} :
    target.ReachableFromInitial ↔ Reachable GameState.initial target := by
  constructor
  · exact reachable_initial_of_reachableFromInitial
  · exact reachableFromInitial_of_reachable_initial

/-- Append one one-step legal ply to an initially reachable position. -/
theorem reachableFromInitial_step
    {source target : GameState}
    (hReach : source.ReachableFromInitial)
    (hStep : OneStep source target) :
    target.ReachableFromInitial :=
  reachable_step hReach hStep

/-- A successful legal ply from an initially reachable position is initially reachable. -/
theorem reachableFromInitial_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (hReach : source.ReachableFromInitial)
    (hPly : applyLegalPly source ply = Except.ok target) :
    target.ReachableFromInitial :=
  reachableFromInitial_step hReach (OneStep.of_applyLegalPly_ok hPly)

end ReachableFromInitial

end Chess
