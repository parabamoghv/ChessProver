import Chess.Engine.Game
import Chess.Theory.Engine.Legal

namespace Chess

namespace Game

section Result

/-- A checkmated game reports checkmate for the opposite color. -/
theorem result?_eq_checkmate_of_isCheckmate_eq_true
    {game : Game} (h : Legal.isCheckmate game.current = true) :
    game.result? = some (.checkmate game.current.turn.other) := by
  have hCheck : Legal.inCheck game.current = true :=
    Legal.inCheck_eq_true_of_isCheckmate_eq_true h
  have hMove : Legal.hasLegalMove game.current = false :=
    Legal.hasLegalMove_eq_false_of_isCheckmate_eq_true h
  unfold result?
  simp only [hCheck, hMove, Bool.not_false, ↓reduceIte]

/-- A stalemated non-checkmate game reports stalemate. -/
theorem result?_eq_stalemate_of_isCheckmate_eq_false_of_isStalemate_eq_true
    {game : Game}
    (_hMate : Legal.isCheckmate game.current = false)
    (hStale : Legal.isStalemate game.current = true) :
    game.result? = some .stalemate := by
  have hCheck : Legal.inCheck game.current = false :=
    Legal.inCheck_eq_false_of_isStalemate_eq_true hStale
  have hMove : Legal.hasLegalMove game.current = false :=
    Legal.hasLegalMove_eq_false_of_isStalemate_eq_true hStale
  unfold result?
  simp only [hCheck, hMove, Bool.not_false, Bool.false_eq_true, ↓reduceIte]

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

/-- If `playMove` succeeds, the input game was not terminal. -/
theorem isTerminal_eq_false_of_playMove_ok
    {game next : Game} {move : Move}
    (h : game.playMove move = Except.ok next) :
    game.isTerminal = false := by
  unfold playMove at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      rfl

/-- If `playMove` succeeds, legal validation succeeded for the current state. -/
theorem exists_validateLegalMove_ok_of_playMove_ok
    {game next : Game} {move : Move}
    (h : game.playMove move = Except.ok next) :
    ∃ legal, validateLegalMove game.current move = Except.ok legal := by
  unfold playMove at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      simp [hTerminal] at h
      match hLegal : validateLegalMove game.current move with
      | Except.error error =>
          simp [hLegal] at h
      | Except.ok legal =>
          exact ⟨legal, rfl⟩

/-- If `playMove` succeeds, the next current state comes from a legal certificate. -/
theorem current_eq_legal_next_of_playMove_ok
    {game next : Game} {move : Move}
    (h : game.playMove move = Except.ok next) :
    ∃ legal,
      validateLegalMove game.current move = Except.ok legal ∧
        next.current = legal.next := by
  unfold playMove at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      simp [hTerminal] at h
      match hLegal : validateLegalMove game.current move with
      | Except.error error =>
          simp [hLegal] at h
      | Except.ok legal =>
          simp [hLegal] at h
          rw [← h]
          exact ⟨legal, rfl, rfl⟩

/-- If `playMove` succeeds, the new current state is consed onto history. -/
theorem history_eq_current_cons_history_of_playMove_ok
    {game next : Game} {move : Move}
    (h : game.playMove move = Except.ok next) :
    next.history = next.current :: game.history := by
  unfold playMove at h
  match hTerminal : game.isTerminal with
  | true =>
      simp [hTerminal] at h
  | false =>
      simp [hTerminal] at h
      match hLegal : validateLegalMove game.current move with
      | Except.error error =>
          simp [hLegal] at h
      | Except.ok legal =>
          simp [hLegal] at h
          rw [← h]

/-- A terminal game rejects further moves. -/
theorem playMove_error_of_isTerminal_eq_true
    {game : Game} {move : Move}
    (h : game.isTerminal = true) :
    game.playMove move = Except.error .gameAlreadyTerminal := by
  simp [playMove, h]

/-- Legal-validation errors are wrapped by `playMove` when the game is not terminal. -/
theorem playMove_error_of_validateLegalMove_error
    {game : Game} {move : Move} {error : LegalMoveError}
    (hTerminal : game.isTerminal = false)
    (hLegal : validateLegalMove game.current move = Except.error error) :
    game.playMove move = Except.error (.legalMoveError error) := by
  simp [playMove, hTerminal, hLegal]

end PlayMove

end Game

end Chess
