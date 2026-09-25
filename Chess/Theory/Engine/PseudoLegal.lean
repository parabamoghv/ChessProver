import Chess.Theory.Engine.API_PseudoLegal
import Chess.Theory.Engine.Movement

namespace Chess.PseudoLegalPly

/-- The moved piece recorded by a successful pseudo-legal certificate. -/
def pieceOfValidatePseudoLegalPlyOk
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (_h : validatePseudoLegalPly board ply = Except.ok pseudo) : Piece :=
  pseudo.piece

/-- The effect recorded by a successful pseudo-legal certificate. -/
def plyEffectOfValidatePseudoLegalPlyOk
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (_h : validatePseudoLegalPly board ply = Except.ok pseudo) : PlyEffect :=
  pseudo.effect

@[simp] theorem pieceOfValidatePseudoLegalPlyOk_eq
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    pieceOfValidatePseudoLegalPlyOk h = pseudo.piece := rfl

@[simp] theorem plyEffectOfValidatePseudoLegalPlyOk_eq
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    plyEffectOfValidatePseudoLegalPlyOk h = pseudo.effect := rfl

/-- Successful validation means the destination has no piece of the mover's color. -/
theorem targetHasOwnPiece_eq_false_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    PseudoLegal.targetHasOwnPiece board ply pseudo.piece.color = false := by
  have hSource := source_has_piece_of_validatePseudoLegalPly_ok h
  unfold validatePseudoLegalPly at h
  split at h
  · contradiction
  · rename_i piece hPiece
    split at h
    · contradiction
    · rename_i hOwn
      split at h <;> simp_all

/-- Any piece at a successful destination has color different from the mover. -/
theorem target_piece_color_ne_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly} {target : Piece}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hTarget : board.get ply.dst = some target) :
    target.color ≠ pseudo.piece.color := by
  have hOwn := targetHasOwnPiece_eq_false_of_validatePseudoLegalPly_ok h
  simp [PseudoLegal.targetHasOwnPiece, PseudoLegal.hasPieceOfColor,
    hTarget, Piece.hasColor] at hOwn
  exact hOwn

/-- An ordinary validated pawn ply is a single march, double march, or occupied
diagonal capture. -/
theorem ordinary_pawn_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKind : pseudo.piece.kind = .pawn) :
    Movement.isPawnDoubleMarch board pseudo.piece.color ply.src ply.dst = true ∨
      Movement.isPawnSingleMarch board pseudo.piece.color ply.src ply.dst = true ∨
      Movement.isPawnAttackSquare board pseudo.piece.color ply.src ply.dst = true := by
  have h := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hOrdinary] at h
  unfold PseudoLegal.validatePiecePly at h
  simp only [hKind] at h
  by_cases hDouble : Movement.isPawnDoubleMarch board pseudo.piece.color ply.src ply.dst = true
  · exact Or.inl hDouble
  · by_cases hSingle : Movement.isPawnSingleMarch board pseudo.piece.color ply.src ply.dst = true
    · exact Or.inr (Or.inl hSingle)
    · right
      right
      by_contra hAttack
      have hAttackFalse :
          Movement.isPawnAttackSquare board pseudo.piece.color ply.src ply.dst = false := by
        exact Bool.eq_false_of_not_eq_true hAttack
      simp [PseudoLegal.validatePawnPly, hSingle, hDouble, hAttackFalse] at h

/-- An ordinary validated knight ply satisfies the current knight attack test. -/
theorem ordinary_knight_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKind : pseudo.piece.kind = .knight) :
    Movement.isKnightAttackSquare board pseudo.piece.color ply.src ply.dst = true := by
  have h := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hOrdinary] at h
  unfold PseudoLegal.validatePiecePly at h
  simp [hKind, PseudoLegal.validateKnightPly] at h
  split at h <;> simp_all

/-- An ordinary validated bishop ply satisfies the current bishop attack test. -/
theorem ordinary_bishop_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKind : pseudo.piece.kind = .bishop) :
    Movement.isBishopAttackSquare board pseudo.piece.color ply.src ply.dst = true := by
  have h := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hOrdinary] at h
  unfold PseudoLegal.validatePiecePly at h
  simp [hKind, PseudoLegal.validateBishopPly] at h
  split at h <;> simp_all

/-- An ordinary validated rook ply satisfies the current rook attack test. -/
theorem ordinary_rook_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKind : pseudo.piece.kind = .rook) :
    Movement.isRookAttackSquare board pseudo.piece.color ply.src ply.dst = true := by
  have h := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hOrdinary] at h
  unfold PseudoLegal.validatePiecePly at h
  simp [hKind, PseudoLegal.validateRookPly] at h
  split at h <;> simp_all

/-- An ordinary validated queen ply satisfies the current queen attack test. -/
theorem ordinary_queen_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKind : pseudo.piece.kind = .queen) :
    Movement.isQueenAttackSquare board pseudo.piece.color ply.src ply.dst = true := by
  have h := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hOrdinary] at h
  unfold PseudoLegal.validatePiecePly at h
  simp [hKind, PseudoLegal.validateQueenPly] at h
  split at h <;> simp_all

/-- An ordinary validated king ply satisfies the current king attack test. -/
theorem ordinary_king_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKind : pseudo.piece.kind = .king) :
    Movement.isKingAttackSquare board pseudo.piece.color ply.src ply.dst = true := by
  have h := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hOrdinary] at h
  unfold PseudoLegal.validatePiecePly at h
  simp [hKind] at h
  unfold PseudoLegal.validateKingPly at h
  split at h
  · contradiction
  · split at h
    · assumption
    · split at h
      · unfold PseudoLegal.validateCastleShape at h
        split at h
        · contradiction
        · split at h
          · simp at h
          · contradiction
      · contradiction

/-- A promotion certificate comes from a pawn reaching its final rank by a
single march or diagonal capture, with a valid promotion target. -/
theorem promotion_data_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly} {kind : PieceKind}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hPromotion : pseudo.effect = .promotion kind) :
    pseudo.piece.kind = .pawn ∧
      ply.src.rankNat = Movement.pawnPenultimateRank pseudo.piece.color ∧
      ply.dst.rankNat = Movement.pawnFinalRank pseudo.piece.color ∧
      (Movement.isPawnSingleMarch board pseudo.piece.color ply.src ply.dst = true ∨
        Movement.isPawnAttackSquare board pseudo.piece.color ply.src ply.dst = true) ∧
      kind.isPromotionTarget = true := by
  sorry

/-- An en-passant certificate records the attacking pawn, empty destination,
and captured opposing pawn. -/
theorem enPassant_data_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly} {capturedPawn : Square}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hEnPassant : pseudo.effect = .enPassant capturedPawn) :
    pseudo.piece.kind = .pawn ∧
      ply.src.rankNat = Movement.pawnEnPassantRank pseudo.piece.color ∧
      Movement.isPawnAttackSquare board pseudo.piece.color ply.src ply.dst = true ∧
      board.get ply.dst = none ∧
      board.get capturedPawn =
        some ({ color := pseudo.piece.color.other, kind := .pawn } : Piece) := by
  sorry

end Chess.PseudoLegalPly
