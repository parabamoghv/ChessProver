import Chess.Theory.Engine.Legal

/-!
  A gamestate `target` is reachable from `source` if there is a sequence of legal plies
  that transforms `source` into `target`. Reachability is a fundamental concept in chess theory, as we care more about the positions that can actually occur in a game than about all possible arrangements of pieces on the board.

  We define reachability through one-step reachability, which is the existence of a single legal ply that transforms `source` into `target`. One step reachability is define through engine execution.
-/

namespace Chess

namespace Reachability

/--
`target` is reachable from `source` in one step if some legal ply applied to
`source` produces `target`.
-/
def OneStepReachable (source target : GameState) : Prop :=
  ∃ ply : Ply, applyLegalPly source ply = Except.ok target

section OneStepReachable

/-- Unpack one-step reachability into the ply witnessing it. -/
theorem exists_applyLegalPly_ok_of_oneStepReachable
    {source target : GameState}
    (h : OneStepReachable source target) :
    ∃ ply : Ply, applyLegalPly source ply = Except.ok target :=
  h

/-- A successful legal ply application gives one-step reachability. -/
theorem oneStepReachable_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (h : applyLegalPly source ply = Except.ok target) :
    OneStepReachable source target :=
  ⟨ply, h⟩

/--
One-step reachability is equivalent to the existence of a legal-ply
certificate whose next state is the target.
-/
theorem oneStepReachable_iff_exists_validateLegalPly_ok
    {source target : GameState} :
    OneStepReachable source target ↔
      ∃ ply : Ply,
        ∃ legal : LegalPly,
          validateLegalPly source ply = Except.ok legal ∧
            legal.next = target := by
  constructor
  · intro h
    rcases h with ⟨ply, hApply⟩
    rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok hApply with
      ⟨legal, hValidate, hNext⟩
    exact ⟨ply, legal, hValidate, hNext⟩
  · intro h
    rcases h with ⟨ply, legal, hValidate, hNext⟩
    refine ⟨ply, ?_⟩
    have hApply := LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hValidate
    rw [hNext] at hApply
    exact hApply

/-- A successful legal-ply certificate gives one-step reachability. -/
theorem oneStepReachable_of_validateLegalPly_ok
    {source target : GameState} {ply : Ply} {legal : LegalPly}
    (hValidate : validateLegalPly source ply = Except.ok legal)
    (hNext : legal.next = target) :
    OneStepReachable source target := by
  apply oneStepReachable_of_applyLegalPly_ok
  rw [← hNext]
  exact LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hValidate

/--
If `target` is one-step reachable from `source`, then some legal-ply
certificate has `target` as its next state.
-/
theorem exists_validateLegalPly_ok_of_oneStepReachable
    {source target : GameState}
    (h : OneStepReachable source target) :
    ∃ ply : Ply,
      ∃ legal : LegalPly,
        validateLegalPly source ply = Except.ok legal ∧
          legal.next = target :=
  oneStepReachable_iff_exists_validateLegalPly_ok.mp h

/-- A legal ply cannot leave the game state unchanged in one step. -/
theorem not_oneStepReachable_self (game : GameState) :
    ¬ OneStepReachable game game := by
  intro h
  rcases h with ⟨ply, hApply⟩
  have hTurn : game.turn = game.turn.other :=
    LegalPly.next_turn_eq_other_of_applyLegalPly_ok hApply
  cases hColor : game.turn <;> simp [hColor] at hTurn

/-- In a one-step reachable transition, the board changes. -/
theorem board_ne_of_oneStepReachable
    {game next : GameState}
    (h : OneStepReachable game next) :
    game.board ≠ next.board := by
  intro hBoard
  rcases h with ⟨ply, hApply⟩
  rcases LegalPly.source_has_piece_of_applyLegalPly_ok hApply with
    ⟨piece, hSource⟩
  have hEmpty : next.board.get ply.src = none :=
    LegalPly.next_board_source_empty_of_applyLegalPly_ok hApply
  have hSameGet : next.board.get ply.src = game.board.get ply.src := by
    rw [← hBoard]
  rw [hSameGet, hSource] at hEmpty
  contradiction

end OneStepReachable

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
theorem hasLegalPly_of_oneStepReachable
    {game next : GameState}
    (h : OneStepReachable game next) :
    game.hasLegalPly := by
  rcases h with ⟨ply, hApply⟩
  apply hasLegalPly_of_exists_applyLegalPly_ok game
  exact ⟨ply, next, hApply⟩

/-- If a game state has a legal ply, then some next state is one-step reachable. -/
theorem exists_oneStepReachable_of_hasLegalPly
    (game : GameState)
    (h : game.hasLegalPly) :
    ∃ next : GameState, OneStepReachable game next := by
  rcases exists_applyLegalPly_ok_of_hasLegalPly game h with ⟨ply, next, hApply⟩
  exact ⟨next, oneStepReachable_of_applyLegalPly_ok hApply⟩

/--
If `next` is one-step reachable from `game`, then the player who just moved is
not in check in the resulting position.

Since `next.turn` is the opponent's turn after the ply, we evaluate
`Legal.inCheck` on `next` with the turn set back to `game.turn`.
-/
theorem not_inCheck_moving_turn_of_oneStepReachable
    {game next : GameState}
    (h : OneStepReachable game next) :
    next.board.hasKingInCheck game.turn = false := by
  rcases exists_validateLegalPly_ok_of_oneStepReachable h with
    ⟨ply, legal, hValidate, hNext⟩
  have hSafe :=
    LegalPly.not_inCheck_next_with_moving_turn_of_validateLegalPly_ok hValidate
  rw [hNext] at hSafe
  exact hSafe

end TerminalCases

section GeneralReachability

/--
`target` is reachable from `source` in exactly `n` legal plies.
-/
inductive ReachableIn : Nat → GameState → GameState → Prop where
  /-- Every game state is reachable from itself in zero moves. -/
  | zero (game : GameState) : ReachableIn 0 game game
  /-- Append one legal ply to an `n`-step reachable game state. -/
  | succ {n : Nat} {source middle target : GameState} :
      ReachableIn n source middle →
      OneStepReachable middle target →
      ReachableIn (n + 1) source target

/--
`target` is reachable from `source` if it is reachable in some finite number of
legal plies.
-/
def Reachable (source target : GameState) : Prop :=
  ∃ n : Nat, ReachableIn n source target

/--
Constructor-style finite reachability.

This is equivalent to `Reachable`, but is sometimes more convenient for
induction because the constructors do not expose the step count.
-/
inductive Reachable' : GameState → GameState → Prop where
  /-- Every game state is reachable from itself by zero moves. -/
  | refl (game : GameState) : Reachable' game game
  /-- Append one legal ply to a reachable game state. -/
  | step {source middle target : GameState} :
      Reachable' source middle →
      OneStepReachable middle target →
      Reachable' source target

/-- Every game state is reachable from itself in zero moves. -/
theorem reachableIn_zero (game : GameState) :
    ReachableIn 0 game game :=
  ReachableIn.zero game

/-- Append one one-step legal ply to an exactly counted reachable chain. -/
theorem reachableIn_succ
    {n : Nat} {source middle target : GameState}
    (hReach : ReachableIn n source middle)
    (hStep : OneStepReachable middle target) :
    ReachableIn (n + 1) source target :=
  ReachableIn.succ hReach hStep

/-- Every game state is reachable from itself. -/
theorem reachable_refl (game : GameState) :
    Reachable game game :=
  ⟨0, ReachableIn.zero game⟩

/-- Append one one-step legal ply to a reachable chain. -/
theorem reachable_step
    {source middle target : GameState}
    (hReach : Reachable source middle)
    (hStep : OneStepReachable middle target) :
    Reachable source target := by
  rcases hReach with ⟨n, hReach⟩
  exact ⟨n + 1, ReachableIn.succ hReach hStep⟩

/-- One-step reachability gives finite reachability. -/
theorem reachable_of_oneStepReachable
    {source target : GameState}
    (h : OneStepReachable source target) :
    Reachable source target :=
  ⟨1, ReachableIn.succ (ReachableIn.zero source) h⟩

/-- A successful legal ply application gives finite reachability. -/
theorem reachable_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (h : applyLegalPly source ply = Except.ok target) :
    Reachable source target :=
  reachable_of_oneStepReachable (oneStepReachable_of_applyLegalPly_ok h)

/-- Counted reachability gives constructor-style reachability. -/
theorem reachable'_of_reachableIn
    {n : Nat} {source target : GameState}
    (h : ReachableIn n source target) :
    Reachable' source target := by
  induction h with
  | zero game =>
      exact Reachable'.refl game
  | succ hReach hStep ih =>
      exact Reachable'.step ih hStep

/-- Existential counted reachability gives constructor-style reachability. -/
theorem reachable'_of_reachable
    {source target : GameState}
    (h : Reachable source target) :
    Reachable' source target := by
  rcases h with ⟨n, hReach⟩
  exact reachable'_of_reachableIn hReach

/-- Constructor-style reachability gives existential counted reachability. -/
theorem reachable_of_reachable'
    {source target : GameState}
    (h : Reachable' source target) :
    Reachable source target := by
  induction h with
  | refl =>
      exact reachable_refl _
  | step hReach hStep ih =>
      exact reachable_step ih hStep

/-- `Reachable` and the constructor-style closure `Reachable'` are equivalent. -/
theorem reachable_iff_reachable'
    {source target : GameState} :
    Reachable source target ↔ Reachable' source target := by
  constructor
  · exact reachable'_of_reachable
  · exact reachable_of_reachable'

/-- Constructor-style finite reachability is transitive. -/
theorem reachable'_trans
    {source middle target : GameState}
    (hLeft : Reachable' source middle)
    (hRight : Reachable' middle target) :
    Reachable' source target := by
  induction hRight with
  | refl =>
      exact hLeft
  | step hReach hStep ih =>
      exact Reachable'.step ih hStep

/-- Finite reachability is transitive. -/
theorem reachable_trans
    {source middle target : GameState}
    (hLeft : Reachable source middle)
    (hRight : Reachable middle target) :
    Reachable source target :=
  reachable_of_reachable'
    (reachable'_trans (reachable'_of_reachable hLeft) (reachable'_of_reachable hRight))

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
  ColorCanAlwaysMove source .white ∧
    ColorCanAlwaysMove source .black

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
  ColorCannotCheckmate source .white ∧
    ColorCannotCheckmate source .black

/-- Extract White's always-ply property from the two-color version. -/
theorem white_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : BothColorsCanAlwaysMove source) :
    ColorCanAlwaysMove source .white :=
  h.left

/-- Extract Black's always-ply property from the two-color version. -/
theorem black_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : BothColorsCanAlwaysMove source) :
    ColorCanAlwaysMove source .black :=
  h.right

/-- Build the two-color always-ply property from the two color-specific facts. -/
theorem bothColorsCanAlwaysMove_intro
    {source : GameState}
    (hWhite : ColorCanAlwaysMove source .white)
    (hBlack : ColorCanAlwaysMove source .black) :
    BothColorsCanAlwaysMove source :=
  ⟨hWhite, hBlack⟩

/-- Extract White's cannot-checkmate property from the two-color version. -/
theorem white_cannotCheckmate_of_neitherColorCanCheckmate
    {source : GameState}
    (h : NeitherColorCanCheckmate source) :
    ColorCannotCheckmate source .white :=
  h.left

/-- Extract Black's cannot-checkmate property from the two-color version. -/
theorem black_cannotCheckmate_of_neitherColorCanCheckmate
    {source : GameState}
    (h : NeitherColorCanCheckmate source) :
    ColorCannotCheckmate source .black :=
  h.right

/-- Build the two-color cannot-checkmate property from the two color-specific facts. -/
theorem neitherColorCanCheckmate_intro
    {source : GameState}
    (hWhite : ColorCannotCheckmate source .white)
    (hBlack : ColorCannotCheckmate source .black) :
    NeitherColorCanCheckmate source :=
  ⟨hWhite, hBlack⟩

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
  constructor
  · exact colorCannotCheckmate_other_of_colorCanAlwaysMove h.right
  · exact colorCannotCheckmate_other_of_colorCanAlwaysMove h.left

end ContinuationAndMate

section MateInPly

mutual

/--
The side to play has a forced mate in `n` plies.

At positive depth, this means there is a legal one-step continuation after
which the opponent is forced to get mated in the remaining number of plies.
There is no mate in zero plies for the side to play: zero plies means no ply is
available to deliver mate.
-/
def HasMateInPly : Nat → GameState → Prop
  | 0, _game =>
      False
  | n + 1, game =>
      ∃ next : GameState,
        OneStepReachable game next ∧
          GetsMatedInPly n next

/--
The side to play is forced to get mated in `n` plies.

At depth zero, this is exactly checkmate in the current state. At positive
depth, the side to play must have at least one legal ply, and every legal
one-step continuation must give the opponent a forced mate in the remaining
number of plies. The legal-ply condition prevents stalemate from satisfying the
universal statement vacuously.
-/
def GetsMatedInPly : Nat → GameState → Prop
  | 0, game =>
      game.isCheckmate = true
  | n + 1, game =>
      game.hasLegalPly = true ∧
        ∀ next : GameState,
          OneStepReachable game next →
            HasMateInPly n next

end

/-- No side has mate in zero plies. -/
@[simp] theorem hasMateInPly_zero_iff
    (game : GameState) :
    HasMateInPly 0 game ↔ False :=
  Iff.rfl

/-- A side has mate in `n + 1` plies exactly when it has a mating continuation. -/
@[simp] theorem hasMateInPly_succ_iff
    (n : Nat) (game : GameState) :
    HasMateInPly (n + 1) game ↔
      ∃ next : GameState,
        OneStepReachable game next ∧
          GetsMatedInPly n next :=
  Iff.rfl

/-- Getting mated in zero plies is exactly being checkmated now. -/
@[simp] theorem getsMatedInPly_zero_iff
    (game : GameState) :
    GetsMatedInPly 0 game ↔ game.isCheckmate = true :=
  Iff.rfl

/--
At positive depth, getting mated means every legal continuation allows the
opponent to force mate in the remaining plies.
-/
@[simp] theorem getsMatedInPly_succ_iff
    (n : Nat) (game : GameState) :
    GetsMatedInPly (n + 1) game ↔
      game.hasLegalPly = true ∧
        ∀ next : GameState,
          OneStepReachable game next →
            HasMateInPly n next :=
  Iff.rfl

/-- A side with mate in positive plies has some legal next state. -/
theorem exists_oneStepReachable_of_hasMateInPly_succ
    {n : Nat} {game : GameState}
    (h : HasMateInPly (n + 1) game) :
    ∃ next : GameState, OneStepReachable game next := by
  rcases (hasMateInPly_succ_iff n game).mp h with ⟨next, hStep, _hMate⟩
  exact ⟨next, hStep⟩

/-- A side with mate in positive plies has at least one legal ply. -/
theorem hasLegalPly_of_hasMateInPly_succ
    {n : Nat} {game : GameState}
    (h : HasMateInPly (n + 1) game) :
    game.hasLegalPly := by
  rcases exists_oneStepReachable_of_hasMateInPly_succ h with ⟨next, hStep⟩
  exact hasLegalPly_of_oneStepReachable hStep

/-- A side forced to get mated in positive plies has at least one legal ply. -/
theorem hasLegalPly_of_getsMatedInPly_succ
    {n : Nat} {game : GameState}
    (h : GetsMatedInPly (n + 1) game) :
    game.hasLegalPly :=
  by
    have hLegal : game.hasLegalPly = true :=
      ((getsMatedInPly_succ_iff n game).mp h).left
    simpa only [Bool.coe_iff_coe] using hLegal

/-- Immediate mate is the existence of a legal ply to a checkmated state. -/
theorem hasMateInPly_one_iff
    (game : GameState) :
    HasMateInPly 1 game ↔
      ∃ next : GameState,
        OneStepReachable game next ∧
          next.isCheckmate = true := by
  exact hasMateInPly_succ_iff 0 game

/--
No side is forced to get mated in exactly one ply under the color-blind
definition: the side to play would need a legal continuation, but every such
continuation would have to give the opponent mate in zero plies.
-/
theorem not_getsMatedInPly_one
    (game : GameState) :
    ¬ GetsMatedInPly 1 game := by
  intro h
  have hUnfold := (getsMatedInPly_succ_iff 0 game).mp h
  have hLegal : game.hasLegalPly := by
    simpa only [Bool.coe_iff_coe] using hUnfold.left
  rcases exists_oneStepReachable_of_hasLegalPly game hLegal with ⟨next, hStep⟩
  have hMateZero : HasMateInPly 0 next :=
    hUnfold.right next hStep
  exact hMateZero

/-- Build a positive-depth mate from a mating continuation. -/
theorem hasMateInPly_succ_intro
    {n : Nat} {game next : GameState}
    (hStep : OneStepReachable game next)
    (hMate : GetsMatedInPly n next) :
    HasMateInPly (n + 1) game :=
  (hasMateInPly_succ_iff n game).mpr ⟨next, hStep, hMate⟩

/--
Build a positive-depth forced-mated state from legal-ply existence and a proof
that every legal continuation gives the opponent a mate.
-/
theorem getsMatedInPly_succ_intro
    {n : Nat} {game : GameState}
    (hLegal : game.hasLegalPly = true)
    (hAll :
      ∀ next : GameState,
        OneStepReachable game next →
          HasMateInPly n next) :
    GetsMatedInPly (n + 1) game :=
  (getsMatedInPly_succ_iff n game).mpr ⟨hLegal, hAll⟩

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
    (hStep : OneStepReachable source target) :
    ReachableFromInitial target :=
  reachable_step hReach hStep

/-- A successful legal ply from an initially reachable position is initially reachable. -/
theorem reachableFromInitial_of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (hReach : ReachableFromInitial source)
    (hPly : applyLegalPly source ply = Except.ok target) :
    ReachableFromInitial target :=
  reachableFromInitial_step hReach (oneStepReachable_of_applyLegalPly_ok hPly)

end ReachableFromInitial

end Reachability

end Chess
