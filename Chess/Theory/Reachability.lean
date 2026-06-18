import Chess.Theory.Engine.Legal

/-!
  A gamestate `target` is reachable from `source` if there is a sequence of legal plies
  that transforms `source` into `target`. Reachability is a fundamental concept in chess theory, as we care more about the positions that can actually occur in a game than about all possible arrangements of pieces on the board.

  We define reachability through one-step reachability, which is the existence of a single legal ply that transforms `source` into `target`. One step reachability is define through engine execution.
-/

namespace Chess

namespace Reachability

/--
Data witnessing that `target` is obtained from `source` by one legal ply.
-/
structure OneStep (source target : GameState) where
  /-- The legal ply witnessing the transition. -/
  witnessPly : Ply
  /-- Applying the witness ply to the source produces the target. -/
  certificate : applyLegalPly source witnessPly = Except.ok target

section OneStep

/-- Unpack one-step data into the ply witnessing it. -/
theorem exists_applyLegalPly_ok_of_oneStep
    {source target : GameState}
    (step : OneStep source target) :
    ∃ ply : Ply, applyLegalPly source ply = Except.ok target :=
  ⟨step.witnessPly, step.certificate⟩

/-- A successful legal ply application gives one-step data. -/
def oneStep_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (h : applyLegalPly source ply = Except.ok target) :
    OneStep source target :=
  ⟨ply, h⟩

/--
One-step data is equivalent to the existence of a legal-ply certificate whose
next state is the target.
-/
theorem oneStep_iff_exists_validateLegalPly_ok
    {source target : GameState} :
    Nonempty (OneStep source target) ↔
      ∃ ply : Ply,
        ∃ legal : LegalPly,
          validateLegalPly source ply = Except.ok legal ∧
            legal.next = target := by
  constructor
  · intro h
    rcases h with ⟨step⟩
    let ply := step.witnessPly
    have hApply : applyLegalPly source ply = Except.ok target :=
      step.certificate
    rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok hApply with
      ⟨legal, hValidate, hNext⟩
    exact ⟨ply, legal, hValidate, hNext⟩
  · intro h
    rcases h with ⟨ply, legal, hValidate, hNext⟩
    refine ⟨⟨ply, ?_⟩⟩
    have hApply := LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hValidate
    rw [hNext] at hApply
    exact hApply

/-- A successful legal-ply certificate gives one-step data. -/
def oneStep_of_validateLegalPly_ok
    {source target : GameState} {ply : Ply} {legal : LegalPly}
    (hValidate : validateLegalPly source ply = Except.ok legal)
    (hNext : legal.next = target) :
    OneStep source target := by
  apply oneStep_of_applyLegalPly_ok
  rw [← hNext]
  exact LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hValidate

/--
If `target` is one step from `source`, then some legal-ply certificate has
`target` as its next state.
-/
theorem exists_validateLegalPly_ok_of_oneStep
    {source target : GameState}
    (step : OneStep source target) :
    ∃ ply : Ply,
      ∃ legal : LegalPly,
        validateLegalPly source ply = Except.ok legal ∧
          legal.next = target :=
  (oneStep_iff_exists_validateLegalPly_ok.mp ⟨step⟩)

/-- A legal ply cannot leave the game state unchanged in one step. -/
theorem not_oneStep_self (game : GameState) :
    OneStep game game → False := by
  intro step
  let ply := step.witnessPly
  have hApply : applyLegalPly game ply = Except.ok game :=
    step.certificate
  have hTurn : game.turn = game.turn.other :=
    LegalPly.next_turn_eq_other_of_applyLegalPly_ok hApply
  cases hColor : game.turn <;> simp [hColor] at hTurn

/-- In a one-step reachable transition, the board changes. -/
theorem board_ne_of_oneStep
    {game next : GameState}
    (step : OneStep game next) :
    game.board ≠ next.board := by
  intro hBoard
  let ply := step.witnessPly
  have hApply : applyLegalPly game ply = Except.ok next :=
    step.certificate
  rcases LegalPly.source_has_piece_of_applyLegalPly_ok hApply with
    ⟨piece, hSource⟩
  have hEmpty : next.board.get ply.src = none :=
    LegalPly.next_board_source_empty_of_applyLegalPly_ok hApply
  have hSameGet : next.board.get ply.src = game.board.get ply.src := by
    rw [← hBoard]
  rw [hSameGet, hSource] at hEmpty
  contradiction

end OneStep

section TerminalCases

/-- If a game state has a legal ply, then some legal ply can be applied. -/
theorem exists_applyLegalPly_ok_of_hasLegalPly
    (game : GameState) (h : game.hasLegalPly) :
    ∃ ply : Ply,
      ∃ next : GameState,
        applyLegalPly game ply = Except.ok next := by
  have hAny :
      (Legal.candidatePlies.any fun ply => (Legal.legalPly? game ply).isSome) =
        true := by
    simpa only [GameState.hasLegalPly_eq] using h
  rcases List.any_eq_true.mp hAny with ⟨ply, _hPly, hSome⟩
  unfold Legal.legalPly? at hSome
  match hValidate : validateLegalPly game ply with
  | Except.error error =>
      simp [hValidate] at hSome
  | Except.ok legal =>
      exact ⟨ply, legal.next, LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hValidate⟩

/-- If some legal ply can be applied, then the game state has a legal ply. -/
theorem hasLegalPly_of_exists_applyLegalPly_ok
    (game : GameState)
    (h : ∃ ply : Ply,
      ∃ next : GameState,
        applyLegalPly game ply = Except.ok next) :
    game.hasLegalPly := by
  rcases h with ⟨ply, next, hApply⟩
  rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok hApply with
    ⟨legal, hValidate, _hNext⟩
  have hSome : (Legal.legalPly? game ply).isSome = true := by
    unfold Legal.legalPly?
    rw [hValidate]
    rfl
  have hAny :
      (Legal.candidatePlies.any fun candidate => (Legal.legalPly? game candidate).isSome) =
        true := by
    apply List.any_eq_true.mpr
    exact ⟨ply, Legal.move_mem_candidatePlies ply, hSome⟩
  simpa only [GameState.hasLegalPly_eq] using hAny

/--
A game state has a legal ply exactly when some legal ply can be applied from
that state.
-/
theorem hasLegalPly_iff_exists_applyLegalPly_ok
    (game : GameState) :
    game.hasLegalPly ↔
      ∃ ply : Ply,
        ∃ next : GameState,
          applyLegalPly game ply = Except.ok next := by
  constructor
  · exact exists_applyLegalPly_ok_of_hasLegalPly game
  · exact hasLegalPly_of_exists_applyLegalPly_ok game

/-- If some next state is one-step reachable, then the source has a legal ply. -/
theorem hasLegalPly_of_oneStep
    {game next : GameState}
    (step : OneStep game next) :
    game.hasLegalPly := by
  let ply := step.witnessPly
  have hApply : applyLegalPly game ply = Except.ok next :=
    step.certificate
  apply hasLegalPly_of_exists_applyLegalPly_ok game
  exact ⟨ply, next, hApply⟩

/-- If a game state has a legal ply, then some next state is one-step reachable. -/
theorem exists_oneStep_of_hasLegalPly
    (game : GameState)
    (h : game.hasLegalPly) :
    ∃ next : GameState, Nonempty (OneStep game next) := by
  rcases exists_applyLegalPly_ok_of_hasLegalPly game h with ⟨ply, next, hApply⟩
  exact ⟨next, ⟨oneStep_of_applyLegalPly_ok hApply⟩⟩

/--
If `next` is one-step reachable from `game`, then the player who just moved is
not in check in the resulting position.

Since `next.turn` is the opponent's turn after the ply, we evaluate
`Legal.inCheck` on `next` with the turn set back to `game.turn`.
-/
theorem not_inCheck_moving_turn_of_oneStep
    {game next : GameState}
    (h : OneStep game next) :
    next.board.hasKingInCheck game.turn = false := by
  rcases exists_validateLegalPly_ok_of_oneStep h with
    ⟨ply, legal, hValidate, hNext⟩
  have hSafe :=
    LegalPly.not_inCheck_next_with_moving_turn_of_validateLegalPly_ok hValidate
  rw [hNext] at hSafe
  exact hSafe

end TerminalCases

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

/-- Every game state is reachable from itself in zero moves. -/
theorem reachable_refl (game : GameState) :
    Reachable game game :=
  ⟨ReachablePath.refl game⟩

/-- Append one one-step legal ply to an exactly counted reachable chain. -/
theorem reachable_cons
    {source middle target : GameState}
    (hReach : Reachable source middle)
    (hStep : OneStep middle target) :
    Reachable source target :=
  by
    rcases hReach with ⟨path⟩
    exact ⟨ReachablePath.cons path hStep⟩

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
  reachable_of_oneStep (oneStep_of_applyLegalPly_ok h)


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

section ContinuationAndMate

/--
`color` can always ply from `source` if every reachable future position with
`color` to ply has at least one legal ply.
-/
def ColorCanAlwaysMove (source : GameState) (color : Color) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.turn = color →
    target.hasLegalPly = true

/-- Both colors can always ply from `source`. -/
def BothColorsCanAlwaysMove (source : GameState) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.hasLegalPly = true

/--
`color` cannot checkmate from `source` if no reachable future position with the
opponent to ply is checkmate.
-/
def ColorCannotCheckmate (source : GameState) (color : Color) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.turn = color.other →
    target.isCheckmate = false

/-- Neither color can checkmate from `source`. -/
def NeitherColorCanCheckmate (source : GameState) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.isCheckmate = false

/-- Extract White's always-ply property from the two-color version. -/
theorem white_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : BothColorsCanAlwaysMove source) :
    ColorCanAlwaysMove source .white := by
  intro target hReach hTurn
  exact h target hReach

/-- Extract Black's always-ply property from the two-color version. -/
theorem black_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : BothColorsCanAlwaysMove source) :
    ColorCanAlwaysMove source .black := by
    intro target hReach hTurn
    exact h target hReach

/-- Build the two-color always-ply property from the two color-specific facts. -/
theorem bothColorsCanAlwaysMove_intro
    {source : GameState}
    (hWhite : ColorCanAlwaysMove source .white)
    (hBlack : ColorCanAlwaysMove source .black) :
    BothColorsCanAlwaysMove source := by
  intro target hReach
  cases hTurn : target.turn with
  | white =>
      exact hWhite target hReach hTurn
  | black =>
      exact hBlack target hReach hTurn

/-- Extract White's cannot-checkmate property from the two-color version. -/
theorem white_cannotCheckmate_of_neitherColorCanCheckmate
    {source : GameState}
    (h : NeitherColorCanCheckmate source) :
    ColorCannotCheckmate source .white := by
  intro target hReach hTurn
  exact h target hReach

/-- Extract Black's cannot-checkmate property from the two-color version. -/
theorem black_cannotCheckmate_of_neitherColorCanCheckmate
    {source : GameState}
    (h : NeitherColorCanCheckmate source) :
    ColorCannotCheckmate source .black := by
  intro target hReach hTurn
  exact h target hReach

/-- Build the two-color cannot-checkmate property from the two color-specific facts. -/
theorem neitherColorCanCheckmate_intro
    {source : GameState}
    (hWhite : ColorCannotCheckmate source .white)
    (hBlack : ColorCannotCheckmate source .black) :
    NeitherColorCanCheckmate source := by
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
    (h : ColorCanAlwaysMove source color) :
    ColorCannotCheckmate source color.other := by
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
    (h : BothColorsCanAlwaysMove source) :
    NeitherColorCanCheckmate source := by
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
  exact hasLegalPly_of_oneStep step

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
def ReachableFromInitial (target : GameState) : Prop :=
  Reachable GameState.initial target

/-- The initial game state is reachable from itself. -/
theorem reachableFromInitial_initial :
    ReachableFromInitial GameState.initial :=
  reachable_refl GameState.initial

/-- Unfold `ReachableFromInitial` into ordinary finite reachability. -/
theorem reachable_initial_of_reachableFromInitial
    {target : GameState}
    (h : ReachableFromInitial target) :
    Reachable GameState.initial target :=
  h

/-- Ordinary reachability from the initial state gives `ReachableFromInitial`. -/
theorem reachableFromInitial_of_reachable_initial
    {target : GameState}
    (h : Reachable GameState.initial target) :
    ReachableFromInitial target :=
  h

/-- `ReachableFromInitial` is exactly reachability from `GameState.initial`. -/
theorem reachableFromInitial_iff_reachable_initial
    {target : GameState} :
    ReachableFromInitial target ↔ Reachable GameState.initial target := by
  constructor
  · exact reachable_initial_of_reachableFromInitial
  · exact reachableFromInitial_of_reachable_initial

/-- Append one one-step legal ply to an initially reachable position. -/
theorem reachableFromInitial_step
    {source target : GameState}
    (hReach : ReachableFromInitial source)
    (hStep : OneStep source target) :
    ReachableFromInitial target :=
  reachable_step hReach hStep

/-- A successful legal ply from an initially reachable position is initially reachable. -/
theorem reachableFromInitial_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (hReach : ReachableFromInitial source)
    (hPly : applyLegalPly source ply = Except.ok target) :
    ReachableFromInitial target :=
  reachableFromInitial_step hReach (oneStep_of_applyLegalPly_ok hPly)

end ReachableFromInitial

end Reachability

end Chess
