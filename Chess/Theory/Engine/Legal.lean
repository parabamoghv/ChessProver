import Chess.Engine.Legal

namespace Chess

namespace Legal

section HelperValidatorApi

section CastlingRight

/-- If castling-right validation succeeds, the castling-right predicate was true. -/
theorem castlingRightOk_of_validateCastlingRight_ok
    {game : GameState} {pseudo : PseudoLegalMove} {u : Unit}
    (h : validateCastlingRight game pseudo = Except.ok u) :
    castlingRightOk game pseudo.move pseudo.effect = true := by
  cases u
  unfold validateCastlingRight at h
  match hCastle : castlingRightOk game pseudo.move pseudo.effect with
  | true =>
      rfl
  | false =>
      simp [hCastle] at h

/--
If the castling-right predicate is false, castling-right validation returns the
invalid-castling-right error.
-/
theorem validateCastlingRight_error_of_castlingRightOk_eq_false
    {game : GameState} {pseudo : PseudoLegalMove}
    (h : castlingRightOk game pseudo.move pseudo.effect = false) :
    validateCastlingRight game pseudo = Except.error .invalidCastlingRight := by
  unfold validateCastlingRight
  rw [h]
  rfl

end CastlingRight

section CastlingKingPath

/-- If castling-path validation succeeds, the castling-path predicate was true. -/
theorem castlingKingPathSafe_of_validateCastlingKingPath_ok
    {game : GameState} {pseudo : PseudoLegalMove} {u : Unit}
    (h : validateCastlingKingPath game pseudo = Except.ok u) :
    castlingKingPathSafe game.board game.turn pseudo.move pseudo.effect = true := by
  cases u
  unfold validateCastlingKingPath at h
  match hPath : castlingKingPathSafe game.board game.turn pseudo.move pseudo.effect with
  | true =>
      rfl
  | false =>
      simp [hPath] at h

/--
If the castling-path predicate is false, castling-path validation returns the
king-passes-through-check error.
-/
theorem validateCastlingKingPath_error_of_castlingKingPathSafe_eq_false
    {game : GameState} {pseudo : PseudoLegalMove}
    (h : castlingKingPathSafe game.board game.turn pseudo.move pseudo.effect = false) :
    validateCastlingKingPath game pseudo = Except.error .kingPassesThroughCheck := by
  unfold validateCastlingKingPath
  rw [h]
  rfl

end CastlingKingPath

end HelperValidatorApi

section StatusTheory

section LegalMoveStatus

/-- If `hasLegalMove` is true, the legal-move list is not empty. -/
theorem legalMoves_isEmpty_eq_false_of_hasLegalMove_eq_true
    {game : GameState} (h : hasLegalMove game = true) :
    (legalMoves game).isEmpty = false := by
  unfold hasLegalMove at h
  match hEmpty : (legalMoves game).isEmpty with
  | true =>
      simp only [hEmpty, Bool.not_true] at h
      cases h
  | false =>
      rfl

/-- If `hasLegalMove` is false, the legal-move list is empty. -/
theorem legalMoves_isEmpty_eq_true_of_hasLegalMove_eq_false
    {game : GameState} (h : hasLegalMove game = false) :
    (legalMoves game).isEmpty = true := by
  unfold hasLegalMove at h
  match hEmpty : (legalMoves game).isEmpty with
  | true =>
      rfl
  | false =>
      simp only [hEmpty, Bool.not_false] at h
      cases h

/-- `hasNoLegalMove` is true exactly when `hasLegalMove` is false. -/
theorem hasNoLegalMove_eq_true_of_hasLegalMove_eq_false
    {game : GameState} (h : hasLegalMove game = false) :
    hasNoLegalMove game = true := by
  unfold hasNoLegalMove
  exact legalMoves_isEmpty_eq_true_of_hasLegalMove_eq_false h

end LegalMoveStatus

section Checkmate

/-- Checkmate implies the side to move is in check. -/
theorem inCheck_eq_true_of_isCheckmate_eq_true
    {game : GameState} (h : isCheckmate game = true) :
    inCheck game = true := by
  unfold isCheckmate at h
  match hCheck : inCheck game with
  | true =>
      rfl
  | false =>
      simp only [hCheck, Bool.false_and] at h
      cases h

/-- Checkmate implies the side to move has no legal moves. -/
theorem hasNoLegalMove_eq_true_of_isCheckmate_eq_true
    {game : GameState} (h : isCheckmate game = true) :
    hasNoLegalMove game = true := by
  unfold isCheckmate at h
  match hCheck : inCheck game with
  | true =>
      match hMoves : hasNoLegalMove game with
      | true =>
          rfl
      | false =>
          simp only [hCheck, hMoves, Bool.and_false] at h
          cases h
  | false =>
      simp only [hCheck, Bool.false_and] at h
      cases h

/-- A checkmated side has no legal move. -/
theorem hasLegalMove_eq_false_of_isCheckmate_eq_true
    {game : GameState} (h : isCheckmate game = true) :
    hasLegalMove game = false := by
  have hNoMoves : hasNoLegalMove game = true :=
    hasNoLegalMove_eq_true_of_isCheckmate_eq_true h
  unfold hasNoLegalMove at hNoMoves
  unfold hasLegalMove
  rw [hNoMoves]
  rfl

end Checkmate

section Stalemate

/-- Stalemate implies the side to move is not in check. -/
theorem inCheck_eq_false_of_isStalemate_eq_true
    {game : GameState} (h : isStalemate game = true) :
    inCheck game = false := by
  unfold isStalemate at h
  match hCheck : inCheck game with
  | true =>
      simp only [hCheck, Bool.not_true, Bool.false_and] at h
      cases h
  | false =>
      rfl

/-- Stalemate implies the side to move has no legal moves. -/
theorem hasNoLegalMove_eq_true_of_isStalemate_eq_true
    {game : GameState} (h : isStalemate game = true) :
    hasNoLegalMove game = true := by
  unfold isStalemate at h
  match hCheck : inCheck game with
  | true =>
      simp only [hCheck, Bool.not_true, Bool.false_and] at h
      cases h
  | false =>
      match hMoves : hasNoLegalMove game with
      | true =>
          rfl
      | false =>
          simp only [hCheck, Bool.not_false, hMoves, Bool.and_false] at h
          cases h

/-- A stalemated side has no legal move. -/
theorem hasLegalMove_eq_false_of_isStalemate_eq_true
    {game : GameState} (h : isStalemate game = true) :
    hasLegalMove game = false := by
  have hNoMoves : hasNoLegalMove game = true :=
    hasNoLegalMove_eq_true_of_isStalemate_eq_true h
  unfold hasNoLegalMove at hNoMoves
  unfold hasLegalMove
  rw [hNoMoves]
  rfl

end Stalemate

section Separation

/-- A checkmated position is not stalemate. -/
theorem isStalemate_eq_false_of_isCheckmate_eq_true
    {game : GameState} (h : isCheckmate game = true) :
    isStalemate game = false := by
  have hCheck : inCheck game = true :=
    inCheck_eq_true_of_isCheckmate_eq_true h
  unfold isStalemate
  simp only [hCheck, Bool.not_true, Bool.false_and]

/-- A stalemated position is not checkmate. -/
theorem isCheckmate_eq_false_of_isStalemate_eq_true
    {game : GameState} (h : isStalemate game = true) :
    isCheckmate game = false := by
  have hCheck : inCheck game = false :=
    inCheck_eq_false_of_isStalemate_eq_true h
  unfold isCheckmate
  simp only [hCheck, Bool.false_and]

end Separation

end StatusTheory

end Legal

namespace LegalMove

section ValidateLegalMoveSuccess

/--
If legal validation succeeds, then the underlying pseudo-legal validation
succeeds with the pseudo-legal certificate stored in the legal certificate.
-/
theorem pseudoLegal_ok_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    validatePseudoLegalMove game.board move = Except.ok legal.pseudoLegal := by
  unfold validateLegalMove Legal.validatePseudoLegal at h
  match hPseudo : validatePseudoLegalMove game.board move with
  | Except.error error =>
      simp [hPseudo] at h
  | Except.ok pseudo =>
      simp [hPseudo] at h
      match hTurn : Legal.validateTurn game pseudo with
      | Except.error error =>
          simp [hTurn] at h
      | Except.ok _ =>
          simp [hTurn] at h
          match hCastle : Legal.validateCastlingRight game pseudo with
          | Except.error error =>
              simp [hCastle] at h
          | Except.ok _ =>
              simp [hCastle] at h
              match hEp : Legal.validateEnPassantPrivilege game pseudo with
              | Except.error error =>
                  simp [hEp] at h
              | Except.ok _ =>
                  simp [hEp] at h
                  match hPath : Legal.validateCastlingKingPath game pseudo with
                  | Except.error error =>
                      simp [hPath] at h
                  | Except.ok _ =>
                      simp [hPath] at h
                      match hCheck : (Legal.nextState game pseudo).board.hasKingInCheck game.turn with
                      | true =>
                          simp [hCheck] at h
                      | false =>
                          simp [hCheck] at h
                          rw [← h]

/--
If legal validation succeeds, the pseudo-legal source piece belongs to the side
to move.
-/
theorem turn_eq_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    legal.pseudoLegal.piece.color = game.turn := by
  unfold validateLegalMove Legal.validatePseudoLegal at h
  match hPseudo : validatePseudoLegalMove game.board move with
  | Except.error error =>
      simp [hPseudo] at h
  | Except.ok pseudo =>
      simp [hPseudo] at h
      match hTurn : Legal.validateTurn game pseudo with
      | Except.error error =>
          simp [hTurn] at h
      | Except.ok _ =>
          have hColor : pseudo.piece.color = game.turn :=
            Legal.turn_eq_of_validateTurn_ok hTurn
          simp [hTurn] at h
          match hCastle : Legal.validateCastlingRight game pseudo with
          | Except.error error =>
              simp [hCastle] at h
          | Except.ok _ =>
              simp [hCastle] at h
              match hEp : Legal.validateEnPassantPrivilege game pseudo with
              | Except.error error =>
                  simp [hEp] at h
              | Except.ok _ =>
                  simp [hEp] at h
                  match hPath : Legal.validateCastlingKingPath game pseudo with
                  | Except.error error =>
                      simp [hPath] at h
                  | Except.ok _ =>
                      simp [hPath] at h
                      match hCheck : (Legal.nextState game pseudo).board.hasKingInCheck game.turn with
                      | true =>
                          simp [hCheck] at h
                      | false =>
                          simp [hCheck] at h
                          rw [← h]
                          exact hColor

/-- If legal validation succeeds, then castling-right validation also succeeded. -/
theorem validateCastlingRight_ok_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    Legal.validateCastlingRight game legal.pseudoLegal = Except.ok () := by
  unfold validateLegalMove Legal.validatePseudoLegal at h
  match hPseudo : validatePseudoLegalMove game.board move with
  | Except.error error =>
      simp [hPseudo] at h
  | Except.ok pseudo =>
      simp [hPseudo] at h
      match hTurn : Legal.validateTurn game pseudo with
      | Except.error error =>
          simp [hTurn] at h
      | Except.ok _ =>
          simp [hTurn] at h
          match hCastle : Legal.validateCastlingRight game pseudo with
          | Except.error error =>
              simp [hCastle] at h
          | Except.ok u =>
              cases u
              simp [hCastle] at h
              match hEp : Legal.validateEnPassantPrivilege game pseudo with
              | Except.error error =>
                  simp [hEp] at h
              | Except.ok _ =>
                  simp [hEp] at h
                  match hPath : Legal.validateCastlingKingPath game pseudo with
                  | Except.error error =>
                      simp [hPath] at h
                  | Except.ok _ =>
                      simp [hPath] at h
                      match hCheck : (Legal.nextState game pseudo).board.hasKingInCheck game.turn with
                      | true =>
                          simp [hCheck] at h
                      | false =>
                          simp [hCheck] at h
                          rw [← h]
                          exact hCastle

/-- If legal validation succeeds, then en-passant privilege validation also succeeded. -/
theorem validateEnPassantPrivilege_ok_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    Legal.validateEnPassantPrivilege game legal.pseudoLegal = Except.ok () := by
  unfold validateLegalMove Legal.validatePseudoLegal at h
  match hPseudo : validatePseudoLegalMove game.board move with
  | Except.error error =>
      simp [hPseudo] at h
  | Except.ok pseudo =>
      simp [hPseudo] at h
      match hTurn : Legal.validateTurn game pseudo with
      | Except.error error =>
          simp [hTurn] at h
      | Except.ok _ =>
          simp [hTurn] at h
          match hCastle : Legal.validateCastlingRight game pseudo with
          | Except.error error =>
              simp [hCastle] at h
          | Except.ok _ =>
              simp [hCastle] at h
              match hEp : Legal.validateEnPassantPrivilege game pseudo with
              | Except.error error =>
                  simp [hEp] at h
              | Except.ok u =>
                  cases u
                  simp [hEp] at h
                  match hPath : Legal.validateCastlingKingPath game pseudo with
                  | Except.error error =>
                      simp [hPath] at h
                  | Except.ok _ =>
                      simp [hPath] at h
                      match hCheck : (Legal.nextState game pseudo).board.hasKingInCheck game.turn with
                      | true =>
                          simp [hCheck] at h
                      | false =>
                          simp [hCheck] at h
                          rw [← h]
                          exact hEp

/-- If legal validation succeeds, then castling king-path validation also succeeded. -/
theorem validateCastlingKingPath_ok_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    Legal.validateCastlingKingPath game legal.pseudoLegal = Except.ok () := by
  unfold validateLegalMove Legal.validatePseudoLegal at h
  match hPseudo : validatePseudoLegalMove game.board move with
  | Except.error error =>
      simp [hPseudo] at h
  | Except.ok pseudo =>
      simp [hPseudo] at h
      match hTurn : Legal.validateTurn game pseudo with
      | Except.error error =>
          simp [hTurn] at h
      | Except.ok _ =>
          simp [hTurn] at h
          match hCastle : Legal.validateCastlingRight game pseudo with
          | Except.error error =>
              simp [hCastle] at h
          | Except.ok _ =>
              simp [hCastle] at h
              match hEp : Legal.validateEnPassantPrivilege game pseudo with
              | Except.error error =>
                  simp [hEp] at h
              | Except.ok _ =>
                  simp [hEp] at h
                  match hPath : Legal.validateCastlingKingPath game pseudo with
                  | Except.error error =>
                      simp [hPath] at h
                  | Except.ok u =>
                      cases u
                      simp [hPath] at h
                      match hCheck : (Legal.nextState game pseudo).board.hasKingInCheck game.turn with
                      | true =>
                          simp [hCheck] at h
                      | false =>
                          simp [hCheck] at h
                          rw [← h]
                          exact hPath

/-- If legal validation succeeds, the moving side's king is safe on the next board. -/
theorem not_hasKingInCheck_next_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    legal.next.board.hasKingInCheck game.turn = false := by
  unfold validateLegalMove Legal.validatePseudoLegal at h
  match hPseudo : validatePseudoLegalMove game.board move with
  | Except.error error =>
      simp [hPseudo] at h
  | Except.ok pseudo =>
      simp [hPseudo] at h
      match hTurn : Legal.validateTurn game pseudo with
      | Except.error error =>
          simp [hTurn] at h
      | Except.ok _ =>
          simp [hTurn] at h
          match hCastle : Legal.validateCastlingRight game pseudo with
          | Except.error error =>
              simp [hCastle] at h
          | Except.ok _ =>
              simp [hCastle] at h
              match hEp : Legal.validateEnPassantPrivilege game pseudo with
              | Except.error error =>
                  simp [hEp] at h
              | Except.ok _ =>
                  simp [hEp] at h
                  match hPath : Legal.validateCastlingKingPath game pseudo with
                  | Except.error error =>
                      simp [hPath] at h
                  | Except.ok _ =>
                      simp [hPath] at h
                      match hCheck : (Legal.nextState game pseudo).board.hasKingInCheck game.turn with
                      | true =>
                          simp [hCheck] at h
                      | false =>
                          simp [hCheck] at h
                          rw [← h]
                          exact hCheck

/-- `applyLegalMove` returns the next state stored in the legal certificate. -/
theorem applyLegalMove_eq_next_of_validateLegalMove_ok
    {game : GameState} {move : Move} {legal : LegalMove}
    (h : validateLegalMove game move = Except.ok legal) :
    applyLegalMove game move = Except.ok legal.next := by
  unfold applyLegalMove
  rw [h]

end ValidateLegalMoveSuccess

section ValidateLegalMoveErrors

/--
If pseudo-legal validation fails, legal validation fails immediately with the
same error wrapped as a legal-move error.
-/
theorem validateLegalMove_error_of_pseudoLegal_error
    {game : GameState} {move : Move} {error : PseudoLegalMoveError}
    (h : validatePseudoLegalMove game.board move = Except.error error) :
    validateLegalMove game move = Except.error (.pseudoLegalError error) := by
  unfold validateLegalMove Legal.validatePseudoLegal
  simp [h]

/--
If pseudo-legal validation succeeds but the source piece has the wrong color,
legal validation fails immediately with `wrongTurn`.
-/
theorem validateLegalMove_error_of_wrong_turn
    {game : GameState} {move : Move} {pseudo : PseudoLegalMove}
    (hPseudo : validatePseudoLegalMove game.board move = Except.ok pseudo)
    (hTurn : pseudo.piece.color ≠ game.turn) :
    validateLegalMove game move = Except.error .wrongTurn := by
  unfold validateLegalMove Legal.validatePseudoLegal Legal.validateTurn
  simp [hPseudo, hTurn]

end ValidateLegalMoveErrors

section ApplyLegalMove

/--
If applying a legal move succeeds, then legal validation succeeded with some
certificate whose next state is the applied result.
-/
theorem exists_validateLegalMove_ok_of_applyLegalMove_ok
    {game next : GameState} {move : Move}
    (h : applyLegalMove game move = Except.ok next) :
    ∃ legal, validateLegalMove game move = Except.ok legal ∧ legal.next = next := by
  unfold applyLegalMove at h
  match hLegal : validateLegalMove game move with
  | Except.error error =>
      simp [hLegal] at h
  | Except.ok legal =>
      simp [hLegal] at h
      exact ⟨legal, rfl, h⟩

end ApplyLegalMove

end LegalMove

end Chess
