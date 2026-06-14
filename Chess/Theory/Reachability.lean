import Chess.Theory.Engine.Legal

/-!
  A gamestate `target` is reachable from `source` if there is a sequence of legal moves
  that transforms `source` into `target`. Reachability is a fundamental concept in chess theory, as we care more about the positions that can actually occur in a game than about all possible arrangements of pieces on the board.

  We define reachability through one-step reachability, which is the existence of a single legal move that transforms `source` into `target`. One step reachability is define through engine execution.
-/

namespace Chess

namespace Reachability

/--
`target` is reachable from `source` in one step if some legal move applied to
`source` produces `target`.
-/
def OneStepReachable (source target : GameState) : Prop :=
  ∃ move : Move, applyLegalMove source move = Except.ok target

section OneStepReachable

/-- Unpack one-step reachability into the move witnessing it. -/
theorem exists_applyLegalMove_ok_of_oneStepReachable
    {source target : GameState}
    (h : OneStepReachable source target) :
    ∃ move : Move, applyLegalMove source move = Except.ok target :=
  h

/-- A successful legal move application gives one-step reachability. -/
theorem oneStepReachable_of_applyLegalMove_ok
    {source target : GameState} {move : Move}
    (h : applyLegalMove source move = Except.ok target) :
    OneStepReachable source target :=
  ⟨move, h⟩

/--
One-step reachability is equivalent to the existence of a legal-move
certificate whose next state is the target.
-/
theorem oneStepReachable_iff_exists_validateLegalMove_ok
    {source target : GameState} :
    OneStepReachable source target ↔
      ∃ move : Move,
        ∃ legal : LegalMove,
          validateLegalMove source move = Except.ok legal ∧
            legal.next = target := by
  constructor
  · intro h
    rcases h with ⟨move, hApply⟩
    rcases LegalMove.exists_validateLegalMove_ok_of_applyLegalMove_ok hApply with
      ⟨legal, hValidate, hNext⟩
    exact ⟨move, legal, hValidate, hNext⟩
  · intro h
    rcases h with ⟨move, legal, hValidate, hNext⟩
    refine ⟨move, ?_⟩
    have hApply := LegalMove.applyLegalMove_eq_next_of_validateLegalMove_ok hValidate
    rw [hNext] at hApply
    exact hApply

/-- A successful legal-move certificate gives one-step reachability. -/
theorem oneStepReachable_of_validateLegalMove_ok
    {source target : GameState} {move : Move} {legal : LegalMove}
    (hValidate : validateLegalMove source move = Except.ok legal)
    (hNext : legal.next = target) :
    OneStepReachable source target := by
  apply oneStepReachable_of_applyLegalMove_ok
  rw [← hNext]
  exact LegalMove.applyLegalMove_eq_next_of_validateLegalMove_ok hValidate

/--
If `target` is one-step reachable from `source`, then some legal-move
certificate has `target` as its next state.
-/
theorem exists_validateLegalMove_ok_of_oneStepReachable
    {source target : GameState}
    (h : OneStepReachable source target) :
    ∃ move : Move,
      ∃ legal : LegalMove,
        validateLegalMove source move = Except.ok legal ∧
          legal.next = target :=
  oneStepReachable_iff_exists_validateLegalMove_ok.mp h

/-- A legal move cannot leave the game state unchanged in one step. -/
theorem not_oneStepReachable_self (game : GameState) :
    ¬ OneStepReachable game game := by
  intro h
  rcases h with ⟨move, hApply⟩
  have hTurn : game.turn = game.turn.other :=
    LegalMove.next_turn_eq_other_of_applyLegalMove_ok hApply
  cases hColor : game.turn <;> simp [hColor] at hTurn

/-- In a one-step reachable transition, the board changes. -/
theorem board_ne_of_oneStepReachable
    {game next : GameState}
    (h : OneStepReachable game next) :
    game.board ≠ next.board := by
  intro hBoard
  rcases h with ⟨move, hApply⟩
  rcases LegalMove.source_has_piece_of_applyLegalMove_ok hApply with
    ⟨piece, hSource⟩
  have hEmpty : next.board.get move.src = none :=
    LegalMove.next_board_source_empty_of_applyLegalMove_ok hApply
  have hSameGet : next.board.get move.src = game.board.get move.src := by
    rw [← hBoard]
  rw [hSameGet, hSource] at hEmpty
  contradiction

end OneStepReachable

section TerminalCases

/-- If a game state has a legal move, then some legal move can be applied. -/
theorem exists_applyLegalMove_ok_of_hasLegalMove
    (game : GameState) (h : game.hasLegalMove) :
    ∃ move : Move,
      ∃ next : GameState,
        applyLegalMove game move = Except.ok next := by
  have hAny :
      (Legal.candidateMoves.any fun move => (Legal.legalMove? game move).isSome) =
        true := by
    simpa only [GameState.hasLegalMove_eq] using h
  rcases List.any_eq_true.mp hAny with ⟨move, _hMove, hSome⟩
  unfold Legal.legalMove? at hSome
  match hValidate : validateLegalMove game move with
  | Except.error error =>
      simp [hValidate] at hSome
  | Except.ok legal =>
      exact ⟨move, legal.next, LegalMove.applyLegalMove_eq_next_of_validateLegalMove_ok hValidate⟩

/-- If some legal move can be applied, then the game state has a legal move. -/
theorem hasLegalMove_of_exists_applyLegalMove_ok
    (game : GameState)
    (h : ∃ move : Move,
      ∃ next : GameState,
        applyLegalMove game move = Except.ok next) :
    game.hasLegalMove := by
  rcases h with ⟨move, next, hApply⟩
  rcases LegalMove.exists_validateLegalMove_ok_of_applyLegalMove_ok hApply with
    ⟨legal, hValidate, _hNext⟩
  have hSome : (Legal.legalMove? game move).isSome = true := by
    unfold Legal.legalMove?
    rw [hValidate]
    rfl
  have hAny :
      (Legal.candidateMoves.any fun candidate => (Legal.legalMove? game candidate).isSome) =
        true := by
    apply List.any_eq_true.mpr
    exact ⟨move, Legal.move_mem_candidateMoves move, hSome⟩
  simpa only [GameState.hasLegalMove_eq] using hAny

/--
A game state has a legal move exactly when some legal move can be applied from
that state.
-/
theorem hasLegalMove_iff_exists_applyLegalMove_ok
    (game : GameState) :
    game.hasLegalMove ↔
      ∃ move : Move,
        ∃ next : GameState,
          applyLegalMove game move = Except.ok next := by
  constructor
  · exact exists_applyLegalMove_ok_of_hasLegalMove game
  · exact hasLegalMove_of_exists_applyLegalMove_ok game

/-- If some next state is one-step reachable, then the source has a legal move. -/
theorem hasLegalMove_of_oneStepReachable
    {game next : GameState}
    (h : OneStepReachable game next) :
    game.hasLegalMove := by
  rcases h with ⟨move, hApply⟩
  apply hasLegalMove_of_exists_applyLegalMove_ok game
  exact ⟨move, next, hApply⟩

/-- If a game state has a legal move, then some next state is one-step reachable. -/
theorem exists_oneStepReachable_of_hasLegalMove
    (game : GameState)
    (h : game.hasLegalMove) :
    ∃ next : GameState, OneStepReachable game next := by
  rcases exists_applyLegalMove_ok_of_hasLegalMove game h with ⟨move, next, hApply⟩
  exact ⟨next, oneStepReachable_of_applyLegalMove_ok hApply⟩

/--
If `next` is one-step reachable from `game`, then the player who just moved is
not in check in the resulting position.

Since `next.turn` is the opponent's turn after the move, we evaluate
`Legal.inCheck` on `next` with the turn set back to `game.turn`.
-/
theorem not_inCheck_moving_turn_of_oneStepReachable
    {game next : GameState}
    (h : OneStepReachable game next) :
    next.board.hasKingInCheck game.turn = false := by
  rcases exists_validateLegalMove_ok_of_oneStepReachable h with
    ⟨move, legal, hValidate, hNext⟩
  have hSafe :=
    LegalMove.not_inCheck_next_with_moving_turn_of_validateLegalMove_ok hValidate
  rw [hNext] at hSafe
  exact hSafe

end TerminalCases

section GeneralReachability

/--
`target` is reachable from `source` in exactly `n` legal moves.
-/
inductive ReachableIn : Nat → GameState → GameState → Prop where
  /-- Every game state is reachable from itself in zero moves. -/
  | zero (game : GameState) : ReachableIn 0 game game
  /-- Append one legal move to an `n`-step reachable game state. -/
  | succ {n : Nat} {source middle target : GameState} :
      ReachableIn n source middle →
      OneStepReachable middle target →
      ReachableIn (n + 1) source target

/--
`target` is reachable from `source` if it is reachable in some finite number of
legal moves.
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
  /-- Append one legal move to a reachable game state. -/
  | step {source middle target : GameState} :
      Reachable' source middle →
      OneStepReachable middle target →
      Reachable' source target

/-- Every game state is reachable from itself in zero moves. -/
theorem reachableIn_zero (game : GameState) :
    ReachableIn 0 game game :=
  ReachableIn.zero game

/-- Append one one-step legal move to an exactly counted reachable chain. -/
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

/-- Append one one-step legal move to a reachable chain. -/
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

/-- A successful legal move application gives finite reachability. -/
theorem reachable_of_applyLegalMove_ok
    {source target : GameState} {move : Move}
    (h : applyLegalMove source move = Except.ok target) :
    Reachable source target :=
  reachable_of_oneStepReachable (oneStepReachable_of_applyLegalMove_ok h)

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
`color` can always move from `source` if every reachable future position with
`color` to move has at least one legal move.
-/
def ColorCanAlwaysMove (source : GameState) (color : Color) : Prop :=
  ∀ target : GameState,
    Reachable source target →
    target.turn = color →
    target.hasLegalMove = true

/-- Both colors can always move from `source`. -/
def BothColorsCanAlwaysMove (source : GameState) : Prop :=
  ColorCanAlwaysMove source .white ∧
    ColorCanAlwaysMove source .black

/--
`color` cannot checkmate from `source` if no reachable future position with the
opponent to move is checkmate.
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

/-- Extract White's always-move property from the two-color version. -/
theorem white_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : BothColorsCanAlwaysMove source) :
    ColorCanAlwaysMove source .white :=
  h.left

/-- Extract Black's always-move property from the two-color version. -/
theorem black_canAlwaysMove_of_bothColorsCanAlwaysMove
    {source : GameState}
    (h : BothColorsCanAlwaysMove source) :
    ColorCanAlwaysMove source .black :=
  h.right

/-- Build the two-color always-move property from the two color-specific facts. -/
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
If `color` can always move, then the opponent can never checkmate `color` from
the same source.
-/
theorem colorCannotCheckmate_other_of_colorCanAlwaysMove
    {source : GameState} {color : Color}
    (h : ColorCanAlwaysMove source color) :
    ColorCannotCheckmate source color.other := by
  intro target hReach hTurn
  have hTurnColor : target.turn = color := by
    simpa only [Color.other_other] using hTurn
  have hMove : target.hasLegalMove = true :=
    h target hReach hTurnColor
  exact GameState.isCheckmate_eq_false_of_hasLegalMove_eq_true hMove

/--
If both colors can always move, then neither color can ever checkmate the other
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

/-- Append one one-step legal move to an initially reachable position. -/
theorem reachableFromInitial_step
    {source target : GameState}
    (hReach : ReachableFromInitial source)
    (hStep : OneStepReachable source target) :
    ReachableFromInitial target :=
  reachable_step hReach hStep

/-- A successful legal move from an initially reachable position is initially reachable. -/
theorem reachableFromInitial_of_applyLegalMove_ok
    {source target : GameState} {move : Move}
    (hReach : ReachableFromInitial source)
    (hMove : applyLegalMove source move = Except.ok target) :
    ReachableFromInitial target :=
  reachableFromInitial_step hReach (oneStepReachable_of_applyLegalMove_ok hMove)

end ReachableFromInitial

end Reachability

end Chess
