import Chess.Theory.Engine.API_Game
import Chess.Theory.Engine.Legal

namespace Chess

namespace Game

section Result

/-- A checkmated game reports checkmate for the opposite color. -/
theorem result?_eq_checkmate_of_isCheckmate_eq_true
    {game : Game} (h : game.current.isCheckmate = true) :
    game.result? = some (.checkmate game.current.turn.other) := by
  have hCheck : game.current.inCheck = true :=
    GameState.inCheck_eq_true_of_isCheckmate_eq_true h
  have hPly : game.current.hasLegalPly = false :=
    GameState.hasLegalPly_eq_false_of_isCheckmate_eq_true h
  have hState :
      game.current.result? =
        some (GameStateResult.checkmate game.current.turn.other) := by
    unfold GameState.result?
    rw [hCheck, hPly]
    simp
  change
    (match game.current.result? with
    | some result => some result.toGameResult
    | none =>
        if game.isThreefoldRepetition then
          some .threefoldRepetition
        else if game.isFiftyMoveRule then
          some .fiftyMoveRule
        else
          none) =
      some (.checkmate game.current.turn.other)
  rw [hState]
  rfl

/-- A stalemated non-checkmate game reports stalemate. -/
theorem result?_eq_stalemate_of_isCheckmate_eq_false_of_isStalemate_eq_true
    {game : Game}
    (_hMate : game.current.isCheckmate = false)
    (hStale : game.current.isStalemate = true) :
    game.result? = some .stalemate := by
  have hCheck : game.current.inCheck = false :=
    GameState.inCheck_eq_false_of_isStalemate_eq_true hStale
  have hPly : game.current.hasLegalPly = false :=
    GameState.hasLegalPly_eq_false_of_isStalemate_eq_true hStale
  have hState :
      game.current.result? = some GameStateResult.stalemate := by
    unfold GameState.result?
    rw [hCheck, hPly]
    simp
  change
    (match game.current.result? with
    | some result => some result.toGameResult
    | none =>
        if game.isThreefoldRepetition then
          some .threefoldRepetition
        else if game.isFiftyMoveRule then
          some .fiftyMoveRule
        else
          none) =
      some .stalemate
  rw [hState]
  rfl

/-- A nonterminal game has no result. -/
theorem result?_eq_none_of_isTerminal_eq_false
    {game : Game} (h : game.isTerminal = false) :
    game.result? = none := by
  unfold isTerminal at h
  match hResult : game.result? with
  | none =>
      rfl
  | some result =>
      simp [hResult] at h

end Result

section PlayMove

/-- If `playPly` succeeds, the input game was not terminal. -/
theorem isTerminal_eq_false_of_playPly_ok
    {game next : Game} {ply : Ply}
    (h : game.playPly ply = Except.ok next) :
    game.isTerminal = false := by
  unfold playPly at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      rfl

/-- If `playPly` succeeds, legal validation succeeded for the current state. -/
theorem exists_validateLegalPly_ok_of_playPly_ok
    {game next : Game} {ply : Ply}
    (h : game.playPly ply = Except.ok next) :
    ∃ legal, validateLegalPly game.current ply = Except.ok legal := by
  unfold playPly at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      simp [hTerminal] at h
      match hLegal : validateLegalPly game.current ply with
      | Except.error error =>
          simp [hLegal] at h
      | Except.ok legal =>
          exact ⟨legal, rfl⟩

/-- If `playPly` succeeds, the next current state comes from a legal certificate. -/
theorem current_eq_legal_next_of_playPly_ok
    {game next : Game} {ply : Ply}
    (h : game.playPly ply = Except.ok next) :
    ∃ legal,
      validateLegalPly game.current ply = Except.ok legal ∧
        next.current = legal.next := by
  unfold playPly at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      simp [hTerminal] at h
      match hLegal : validateLegalPly game.current ply with
      | Except.error error =>
          simp [hLegal] at h
      | Except.ok legal =>
          simp [hLegal] at h
          rw [← h]
          exact ⟨legal, rfl, rfl⟩

/-- If `playPly` succeeds, the new current state is consed onto history. -/
theorem history_eq_current_cons_history_of_playPly_ok
    {game next : Game} {ply : Ply}
    (h : game.playPly ply = Except.ok next) :
    next.history = next.current :: game.history := by
  unfold playPly at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      simp [hTerminal] at h
      match hLegal : validateLegalPly game.current ply with
      | Except.error error =>
          simp [hLegal] at h
      | Except.ok legal =>
          simp [hLegal] at h
          rw [← h]

/-- A terminal game rejects further moves. -/
theorem playPly_error_of_isTerminal_eq_true
    {game : Game} {ply : Ply}
    (h : game.isTerminal = true) :
    game.playPly ply = Except.error .gameAlreadyTerminal := by
  simp [playPly, h]

/-- Legal-validation errors are wrapped by `playPly` when the game is not terminal. -/
theorem playPly_error_of_validateLegalPly_error
    {game : Game} {ply : Ply} {error : LegalPlyError}
    (hTerminal : game.isTerminal = false)
    (hLegal : validateLegalPly game.current ply = Except.error error) :
    game.playPly ply = Except.error (.legalPlyError error) := by
  simp [playPly, hTerminal, hLegal]

end PlayMove

end Game

end Chess
