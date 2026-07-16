import Chess.Theory.Engine.API_PseudoLegal
import Chess.Theory.Engine.Geometry
import Chess.Theory.Engine.ChessBoard
import Chess.Theory.Engine.Movement

namespace Chess

namespace ChessBoard

/-- A square strictly inside a clear path is empty. -/
theorem get_eq_none_of_pathClear_of_betweenOnLine
    {board : ChessBoard} {src dst middle : Square}
    (hPath : board.pathClear src dst = true)
    (hBetween : Square.betweenOnLine src dst middle = true) :
    board.get middle = none := by
  have hAll := List.all_eq_true.mp hPath middle (allSquares_complete middle)
  simp only [hBetween, Bool.not_true, Bool.false_or] at hAll
  unfold isEmpty at hAll
  match hGet : board.get middle with
  | none => rfl
  | some piece => simp [hGet] at hAll

end ChessBoard

namespace PseudoLegalPly

section CertificateData

/-- The moved piece recorded by a successful pseudo-legal validation certificate. -/
def pieceOfValidatePseudoLegalPlyOk
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (_hValidate : validatePseudoLegalPly board ply = Except.ok pseudo) : Piece :=
  pseudo.piece

/-- The interpreted effect recorded by a successful pseudo-legal validation certificate. -/
def plyEffectOfValidatePseudoLegalPlyOk
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (_hValidate : validatePseudoLegalPly board ply = Except.ok pseudo) : PlyEffect :=
  pseudo.effect

@[simp] theorem pieceOfValidatePseudoLegalPlyOk_eq
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo) :
    pieceOfValidatePseudoLegalPlyOk hValidate = pseudo.piece := rfl

@[simp] theorem plyEffectOfValidatePseudoLegalPlyOk_eq
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo) :
    plyEffectOfValidatePseudoLegalPlyOk hValidate = pseudo.effect := rfl

/-- Successful pseudo-legal validation means the target has no piece of the moving color. -/
theorem targetHasOwnPiece_eq_false_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo) :
    PseudoLegal.targetHasOwnPiece board ply pseudo.piece.color = false := by
  have hRecorded :=
    Chess.PseudoLegalPly.source_has_piece_of_validatePseudoLegalPly_ok hValidate
  unfold validatePseudoLegalPly at hValidate
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at hValidate
  | some sourcePiece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply sourcePiece.color with
      | true =>
          simp [hSource, hOwn] at hValidate
      | false =>
          simp [hSource, hOwn] at hValidate
          rw [hSource] at hRecorded
          injection hRecorded with hPiece
          rw [← hPiece]
          exact hOwn

/-- A pseudo-legal target piece, if present, has a color different from the moving piece. -/
theorem target_piece_color_ne_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly} {targetPiece : Piece}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hTarget : board.get ply.dst = some targetPiece) :
    targetPiece.color ≠ pseudo.piece.color := by
  have hOwn := targetHasOwnPiece_eq_false_of_validatePseudoLegalPly_ok hValidate
  unfold PseudoLegal.targetHasOwnPiece PseudoLegal.hasPieceOfColor at hOwn
  rw [hTarget] at hOwn
  simpa only [Piece.hasColor, decide_eq_false_iff_not] using hOwn

end CertificateData

section OrdinaryPieceMovement

/-- No square lies strictly between the endpoints of an ordinary king step. -/
theorem not_betweenOnLine_of_isKingAttackSquare
    (src dst middle : Square)
    (hAttack : Movement.isKingAttackSquare src dst = true) :
    Square.betweenOnLine src dst middle = false := by
  have hAttackData : Square.adjacent src dst = true ∧ src ≠ dst := by
    simpa only [Movement.isKingAttackSquare, Bool.and_eq_true,
      decide_eq_true_eq] using hAttack
  have hDistances :
      Square.fileDistance src dst ≤ 1 ∧ Square.rankDistance src dst ≤ 1 := by
    simpa only [Square.adjacent, Bool.and_eq_true,
      decide_eq_true_eq] using hAttackData.1
  cases hBetween : Square.betweenOnLine src dst middle with
  | false => rfl
  | true =>
      have hParts := (by
        simpa only [Square.betweenOnLine, Bool.and_eq_true, Bool.or_eq_true,
          decide_eq_true_eq] using hBetween)
      rcases hParts with (hDiagonal | hFile) | hRank
      · rcases hDiagonal with
          ⟨⟨⟨⟨⟨⟨hMiddleSrc, _hMiddleDst⟩, _hSrcDst⟩, hSrcMiddle⟩,
            _hMiddleDstLine⟩, hFileLt⟩, _hFileBackLt⟩
        have hFileZero : Square.fileDistance src middle = 0 := by omega
        have hRankZero : Square.rankDistance src middle = 0 := by
          unfold Square.sameDiagonal at hSrcMiddle
          simp only [decide_eq_true_eq] at hSrcMiddle
          omega
        have hFile :=
          (Theory.Engine.Geometry.fileDistance_eq_zero_iff src middle).mp hFileZero
        have hRank :=
          (Theory.Engine.Geometry.rankDistance_eq_zero_iff src middle).mp hRankZero
        have hSquare : src = middle := by
          cases src
          cases middle
          simp_all
        exact False.elim (hMiddleSrc hSquare.symm)
      · rcases hFile with
          ⟨⟨⟨⟨⟨⟨hMiddleSrc, _hMiddleDst⟩, _hSrcDst⟩, hSrcMiddle⟩,
            _hMiddleDstLine⟩, hRankLt⟩, _hRankBackLt⟩
        have hRankZero : Square.rankDistance src middle = 0 := by omega
        unfold Square.sameFile at hSrcMiddle
        simp only [decide_eq_true_eq] at hSrcMiddle
        have hRank :=
          (Theory.Engine.Geometry.rankDistance_eq_zero_iff src middle).mp hRankZero
        have hSquare : src = middle := by
          cases src
          cases middle
          simp_all
        exact False.elim (hMiddleSrc hSquare.symm)
      · rcases hRank with
          ⟨⟨⟨⟨⟨⟨hMiddleSrc, _hMiddleDst⟩, _hSrcDst⟩, hSrcMiddle⟩,
            _hMiddleDstLine⟩, hFileLt⟩, _hFileBackLt⟩
        have hFileZero : Square.fileDistance src middle = 0 := by omega
        unfold Square.sameRank at hSrcMiddle
        simp only [decide_eq_true_eq] at hSrcMiddle
        have hFile :=
          (Theory.Engine.Geometry.fileDistance_eq_zero_iff src middle).mp hFileZero
        have hSquare : src = middle := by
          cases src
          cases middle
          simp_all
        exact False.elim (hMiddleSrc hSquare.symm)

/-- Every ordinary one-square king path is clear on every board. -/
theorem pathClear_of_isKingAttackSquare
    (board : ChessBoard) {src dst : Square}
    (hAttack : Movement.isKingAttackSquare src dst = true) :
    board.pathClear src dst = true := by
  rw [ChessBoard.pathClear_eq_all, List.all_eq_true]
  intro middle _hMiddle
  rw [not_betweenOnLine_of_isKingAttackSquare src dst middle hAttack]
  rfl

/--
An ordinary pseudo-legal pawn ply is a double march, a single march, or follows
the pawn attack pattern. Promotion and en passant have distinct effects and
therefore cannot occur in this ordinary branch.
-/
theorem ordinary_pawn_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hPawn : pseudo.piece.kind = .pawn) :
    Movement.pawnDoubleMarch board pseudo.piece.color ply.src ply.dst = true ∨
      Movement.pawnSingleMarch board pseudo.piece.color ply.src ply.dst = true ∨
      Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true := by
  rcases pseudo with ⟨recordedPly, ⟨color, kind⟩, effect⟩
  simp only at hOrdinary hPawn
  subst effect
  subst kind
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  change PseudoLegal.validatePawnPly board ply color = Except.ok .ordinary at hPieceEffect
  unfold PseudoLegal.validatePawnPly at hPieceEffect
  by_cases hSingle : Movement.pawnSingleMarch board color ply.src ply.dst = true
  · exact Or.inr (Or.inl hSingle)
  · rw [if_neg hSingle] at hPieceEffect
    by_cases hDouble : Movement.pawnDoubleMarch board color ply.src ply.dst = true
    · exact Or.inl hDouble
    · rw [if_neg hDouble] at hPieceEffect
      by_cases hCapture :
          (Movement.isPawnAttackSquare color ply.src ply.dst &&
            PseudoLegal.hasOpponentPiece board ply.dst color) = true
      · have hCaptureParts :
            Movement.isPawnAttackSquare color ply.src ply.dst = true ∧
              PseudoLegal.hasOpponentPiece board ply.dst color = true := by
          simpa only [Bool.and_eq_true] using hCapture
        have hAttack : Movement.isPawnAttackSquare color ply.src ply.dst = true :=
          hCaptureParts.1
        exact Or.inr (Or.inr hAttack)
      · rw [if_neg hCapture] at hPieceEffect
        by_cases hEnPassant :
            (Movement.isPawnAttackSquare color ply.src ply.dst &&
              board.isEmpty ply.dst &&
              decide (ply.src.rankNat = Movement.pawnEnPassantRank color)) = true
        · rw [if_pos hEnPassant] at hPieceEffect
          let capturedPawn : Square := { file := ply.dst.file, rank := ply.src.rank }
          match hCaptured : board.get capturedPawn with
          | none =>
              simp [capturedPawn, hCaptured] at hPieceEffect
          | some piece =>
              simp [capturedPawn, hCaptured] at hPieceEffect
              split at hPieceEffect <;> simp_all
        · rw [if_neg hEnPassant] at hPieceEffect
          simp at hPieceEffect

/-- An ordinary pseudo-legal knight ply follows the knight attack pattern. -/
theorem ordinary_knight_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKnight : pseudo.piece.kind = .knight) :
    Movement.isKnightAttackSquare ply.src ply.dst = true := by
  rcases pseudo with ⟨recordedPly, ⟨color, kind⟩, effect⟩
  simp only at hOrdinary hKnight
  subst effect
  subst kind
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  change PseudoLegal.validateKnightPly ply = Except.ok .ordinary at hPieceEffect
  unfold PseudoLegal.validateKnightPly at hPieceEffect
  split at hPieceEffect <;> simp_all

/-- An ordinary pseudo-legal bishop ply follows the unobstructed bishop attack pattern. -/
theorem ordinary_bishop_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hBishop : pseudo.piece.kind = .bishop) :
    Movement.isBishopAttackSquare board ply.src ply.dst = true := by
  rcases pseudo with ⟨recordedPly, ⟨color, kind⟩, effect⟩
  simp only at hOrdinary hBishop
  subst effect
  subst kind
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  change PseudoLegal.validateBishopPly board ply = Except.ok .ordinary at hPieceEffect
  unfold PseudoLegal.validateBishopPly at hPieceEffect
  split at hPieceEffect <;> simp_all

/-- An ordinary pseudo-legal rook ply follows the unobstructed rook attack pattern. -/
theorem ordinary_rook_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hRook : pseudo.piece.kind = .rook) :
    Movement.isRookAttackSquare board ply.src ply.dst = true := by
  rcases pseudo with ⟨recordedPly, ⟨color, kind⟩, effect⟩
  simp only at hOrdinary hRook
  subst effect
  subst kind
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  change PseudoLegal.validateRookPly board ply = Except.ok .ordinary at hPieceEffect
  unfold PseudoLegal.validateRookPly at hPieceEffect
  split at hPieceEffect <;> simp_all

/-- An ordinary pseudo-legal queen ply follows the unobstructed queen attack pattern. -/
theorem ordinary_queen_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hQueen : pseudo.piece.kind = .queen) :
    Movement.isQueenAttackSquare board ply.src ply.dst = true := by
  rcases pseudo with ⟨recordedPly, ⟨color, kind⟩, effect⟩
  simp only at hOrdinary hQueen
  subst effect
  subst kind
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  change PseudoLegal.validateQueenPly board ply = Except.ok .ordinary at hPieceEffect
  unfold PseudoLegal.validateQueenPly at hPieceEffect
  split at hPieceEffect <;> simp_all

/-- An ordinary pseudo-legal king ply follows the one-square king attack pattern. -/
theorem ordinary_king_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hOrdinary : pseudo.effect = .ordinary)
    (hKing : pseudo.piece.kind = .king) :
    Movement.isKingAttackSquare ply.src ply.dst = true := by
  rcases pseudo with ⟨recordedPly, ⟨color, kind⟩, effect⟩
  simp only at hOrdinary hKing
  subst effect
  subst kind
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  change PseudoLegal.validateKingPly board ply color = Except.ok .ordinary at hPieceEffect
  unfold PseudoLegal.validateKingPly at hPieceEffect
  by_cases hPromotion : ply.promotion.isSome = true
  · rw [if_pos hPromotion] at hPieceEffect
    simp at hPieceEffect
  · rw [if_neg hPromotion] at hPieceEffect
    by_cases hAttack : Movement.isKingAttackSquare ply.src ply.dst = true
    · exact hAttack
    · rw [if_neg hAttack] at hPieceEffect
      simp only [Bool.and_eq_true, decide_eq_true_eq] at hPieceEffect
      by_cases hCastle :
          ply.src.rankDistance ply.dst = 0 ∧ ply.src.fileDistance ply.dst = 2
      · rw [if_pos hCastle] at hPieceEffect
        unfold PseudoLegal.validateCastleShape at hPieceEffect
        match hSide : Movement.castleSide? ply with
        | none =>
            simp [hSide] at hPieceEffect
        | some side =>
            simp only [hSide] at hPieceEffect
            split at hPieceEffect <;> simp at hPieceEffect
      · rw [if_neg hCastle] at hPieceEffect
        simp at hPieceEffect

end OrdinaryPieceMovement

section Promotion

/-- Successful promotion-request validation identifies the final rank and promotion kind. -/
theorem promotionRequest_data_of_ok
    {color : Color} {ply : Ply} {kind : PieceKind}
    (h : PseudoLegal.validatePromotionRequest color ply =
      Except.ok (.promotion kind)) :
    ply.dst.rankNat = Movement.pawnFinalRank color ∧
      ply.promotion = some kind ∧ kind.isPromotionTarget = true := by
  unfold PseudoLegal.validatePromotionRequest at h
  by_cases hFinal : PseudoLegal.pawnReachesFinalRank color ply = true
  · rw [if_pos hFinal] at h
    unfold PseudoLegal.pawnReachesFinalRank at hFinal
    simp only [decide_eq_true_eq] at hFinal
    match hPromotion : ply.promotion with
    | none => simp [hPromotion] at h
    | some requestedKind =>
        simp only [hPromotion] at h
        by_cases hTarget : requestedKind.isPromotionTarget = true
        · rw [if_pos hTarget] at h
          injection h with hKind
          cases hKind
          exact ⟨hFinal, rfl, hTarget⟩
        · rw [if_neg hTarget] at h
          simp at h
  · rw [if_neg hFinal] at h
    match hPromotion : ply.promotion with
    | none => simp [hPromotion] at h
    | some requestedKind => simp [hPromotion] at h

/--
A successful pseudo-legal promotion is made by a pawn from its penultimate rank
to its final rank, by either a single march or a pawn capture pattern.
-/
theorem promotion_data_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly} {kind : PieceKind}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hPromotion : pseudo.effect = .promotion kind) :
    pseudo.piece.kind = .pawn ∧
      ply.src.rankNat = Movement.pawnPenultimateRank pseudo.piece.color ∧
      ply.dst.rankNat = Movement.pawnFinalRank pseudo.piece.color ∧
      (Movement.pawnSingleMarch board pseudo.piece.color ply.src ply.dst = true ∨
        Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true) ∧
      kind.isPromotionTarget = true := by
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hPromotion] at hPieceEffect
  unfold PseudoLegal.validatePiecePly at hPieceEffect
  have hPawn : pseudo.piece.kind = .pawn := by
    cases hPieceKind : pseudo.piece.kind
    case king =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateKingPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isKingAttackSquare ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          by_cases hCastle :
              (decide (ply.src.rankDistance ply.dst = 0) &&
                decide (ply.src.fileDistance ply.dst = 2)) = true
          · rw [if_pos hCastle] at hPieceEffect
            unfold PseudoLegal.validateCastleShape at hPieceEffect
            match hSide : Movement.castleSide? ply with
            | none => simp [hSide] at hPieceEffect
            | some side =>
                simp only [hSide] at hPieceEffect
                split at hPieceEffect <;> simp at hPieceEffect
          · rw [if_neg hCastle] at hPieceEffect
            simp at hPieceEffect
    case queen =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateQueenPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isQueenAttackSquare board ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case rook =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateRookPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isRookAttackSquare board ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case bishop =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateBishopPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isBishopAttackSquare board ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case knight =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateKnightPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isKnightAttackSquare ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case pawn => exact rfl
  rw [hPawn] at hPieceEffect
  have hMovementRequest :
      (Movement.pawnSingleMarch board pseudo.piece.color ply.src ply.dst = true ∨
        Movement.pawnDoubleMarch board pseudo.piece.color ply.src ply.dst = true ∨
        Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true) ∧
      PseudoLegal.validatePromotionRequest pseudo.piece.color ply =
        Except.ok (.promotion kind) := by
    unfold PseudoLegal.validatePawnPly at hPieceEffect
    by_cases hSingle :
        Movement.pawnSingleMarch board pseudo.piece.color ply.src ply.dst = true
    · rw [if_pos hSingle] at hPieceEffect
      exact ⟨Or.inl hSingle, hPieceEffect⟩
    · rw [if_neg hSingle] at hPieceEffect
      by_cases hDouble :
          Movement.pawnDoubleMarch board pseudo.piece.color ply.src ply.dst = true
      · rw [if_pos hDouble] at hPieceEffect
        exact ⟨Or.inr (Or.inl hDouble), hPieceEffect⟩
      · rw [if_neg hDouble] at hPieceEffect
        by_cases hCapture :
            (Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst &&
              PseudoLegal.hasOpponentPiece board ply.dst pseudo.piece.color) = true
        · rw [if_pos hCapture] at hPieceEffect
          have hCaptureParts :
              Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true ∧
                PseudoLegal.hasOpponentPiece board ply.dst pseudo.piece.color = true := by
            simpa only [Bool.and_eq_true] using hCapture
          exact ⟨Or.inr (Or.inr hCaptureParts.1), hPieceEffect⟩
        · rw [if_neg hCapture] at hPieceEffect
          by_cases hEnPassant :
              (Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst &&
                board.isEmpty ply.dst &&
                decide (ply.src.rankNat =
                  Movement.pawnEnPassantRank pseudo.piece.color)) = true
          · rw [if_pos hEnPassant] at hPieceEffect
            let capturedPawn : Square := { file := ply.dst.file, rank := ply.src.rank }
            match hCaptured : board.get capturedPawn with
            | none => simp [capturedPawn, hCaptured] at hPieceEffect
            | some piece =>
                simp only [capturedPawn, hCaptured] at hPieceEffect
                by_cases hCapturedPawn :
                    piece = { color := pseudo.piece.color.other, kind := .pawn }
                · rw [if_pos hCapturedPawn] at hPieceEffect
                  by_cases hRequest : ply.promotion.isSome = true
                  · rw [if_pos hRequest] at hPieceEffect
                    simp at hPieceEffect
                  · rw [if_neg hRequest] at hPieceEffect
                    simp at hPieceEffect
                · rw [if_neg hCapturedPawn] at hPieceEffect
                  simp at hPieceEffect
          · rw [if_neg hEnPassant] at hPieceEffect
            simp at hPieceEffect
  rcases promotionRequest_data_of_ok hMovementRequest.2 with
    ⟨hFinal, _hRequest, hTarget⟩
  have hNotDouble :
      Movement.pawnDoubleMarch board pseudo.piece.color ply.src ply.dst ≠ true := by
    intro hDouble
    cases hColor : pseudo.piece.color <;>
      simp [Movement.pawnDoubleMarch, Movement.pawnStartRank,
        Movement.pawnFinalRank, Square.rankDelta, Square.rankInt,
        BoardIndex.toInt, Square.rankNat, BoardIndex.toNat, hColor] at hDouble hFinal <;>
      omega
  have hMovement :
      Movement.pawnSingleMarch board pseudo.piece.color ply.src ply.dst = true ∨
        Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true := by
    rcases hMovementRequest.1 with hSingle | hDouble | hAttack
    · exact Or.inl hSingle
    · exact False.elim (hNotDouble hDouble)
    · exact Or.inr hAttack
  have hPenultimate :
      ply.src.rankNat = Movement.pawnPenultimateRank pseudo.piece.color := by
    rcases hMovement with hSingle | hAttack
    · cases hColor : pseudo.piece.color <;>
        simp [Movement.pawnSingleMarch, Movement.pawnForwardDelta,
          Movement.pawnFinalRank, Movement.pawnPenultimateRank,
          Square.rankDelta, Square.rankInt, BoardIndex.toInt,
          Square.rankNat, BoardIndex.toNat, hColor] at hSingle hFinal ⊢ <;>
        omega
    · cases hColor : pseudo.piece.color <;>
        simp [Movement.isPawnAttackSquare, Movement.pawnForwardDelta,
          Movement.pawnFinalRank, Movement.pawnPenultimateRank,
          Square.rankDelta, Square.rankInt, BoardIndex.toInt,
          Square.rankNat, BoardIndex.toNat, hColor] at hAttack hFinal ⊢ <;>
        omega
  exact ⟨hPawn, hPenultimate, hFinal, hMovement, hTarget⟩

end Promotion

section EnPassant

/-- Promotion-request validation can never produce an en-passant effect. -/
theorem validatePromotionRequest_ne_enPassant
    (color : Color) (ply : Ply) (capturedPawn : Square) :
    PseudoLegal.validatePromotionRequest color ply ≠
      Except.ok (.enPassant capturedPawn) := by
  unfold PseudoLegal.validatePromotionRequest
  by_cases hFinal : PseudoLegal.pawnReachesFinalRank color ply = true
  · rw [if_pos hFinal]
    match ply.promotion with
    | none => simp
    | some kind =>
        change
          (if kind.isPromotionTarget then Except.ok (PlyEffect.promotion kind)
          else Except.error PseudoLegalPlyError.invalidPromotionPiece) ≠
            Except.ok (PlyEffect.enPassant capturedPawn)
        by_cases hTarget : kind.isPromotionTarget = true
        · rw [if_pos hTarget]
          simp
        · rw [if_neg hTarget]
          simp
  · rw [if_neg hFinal]
    match ply.promotion with
    | none => simp
    | some kind => simp

/--
A successful pseudo-legal en-passant effect records the complete board-local
pawn shape required for that capture.
-/
theorem enPassant_data_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly} {capturedPawn : Square}
    (hValidate : validatePseudoLegalPly board ply = Except.ok pseudo)
    (hEnPassant : pseudo.effect = .enPassant capturedPawn) :
    pseudo.piece.kind = .pawn ∧
      ply.src.rankNat = Movement.pawnEnPassantRank pseudo.piece.color ∧
      Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true ∧
      board.get ply.dst = none ∧
      board.get capturedPawn =
        some ({ color := pseudo.piece.color.other, kind := .pawn } : Piece) := by
  have hPieceEffect := effect_eq_of_validatePseudoLegalPly_ok hValidate
  rw [hEnPassant] at hPieceEffect
  unfold PseudoLegal.validatePiecePly at hPieceEffect
  have hPawn : pseudo.piece.kind = .pawn := by
    cases hPieceKind : pseudo.piece.kind
    case king =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateKingPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isKingAttackSquare ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          by_cases hCastle :
              (decide (ply.src.rankDistance ply.dst = 0) &&
                decide (ply.src.fileDistance ply.dst = 2)) = true
          · rw [if_pos hCastle] at hPieceEffect
            unfold PseudoLegal.validateCastleShape at hPieceEffect
            match hSide : Movement.castleSide? ply with
            | none => simp [hSide] at hPieceEffect
            | some side =>
                simp only [hSide] at hPieceEffect
                split at hPieceEffect <;> simp at hPieceEffect
          · rw [if_neg hCastle] at hPieceEffect
            simp at hPieceEffect
    case queen =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateQueenPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isQueenAttackSquare board ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case rook =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateRookPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isRookAttackSquare board ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case bishop =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateBishopPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isBishopAttackSquare board ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case knight =>
      rw [hPieceKind] at hPieceEffect
      unfold PseudoLegal.validateKnightPly at hPieceEffect
      by_cases hRequest : ply.promotion.isSome = true
      · rw [if_pos hRequest] at hPieceEffect
        simp at hPieceEffect
      · rw [if_neg hRequest] at hPieceEffect
        by_cases hAttack : Movement.isKnightAttackSquare ply.src ply.dst = true
        · rw [if_pos hAttack] at hPieceEffect
          simp at hPieceEffect
        · rw [if_neg hAttack] at hPieceEffect
          simp at hPieceEffect
    case pawn => exact rfl
  rw [hPawn] at hPieceEffect
  unfold PseudoLegal.validatePawnPly at hPieceEffect
  by_cases hSingle :
      Movement.pawnSingleMarch board pseudo.piece.color ply.src ply.dst = true
  · rw [if_pos hSingle] at hPieceEffect
    exact False.elim
      (validatePromotionRequest_ne_enPassant pseudo.piece.color ply capturedPawn hPieceEffect)
  · rw [if_neg hSingle] at hPieceEffect
    by_cases hDouble :
        Movement.pawnDoubleMarch board pseudo.piece.color ply.src ply.dst = true
    · rw [if_pos hDouble] at hPieceEffect
      exact False.elim
        (validatePromotionRequest_ne_enPassant pseudo.piece.color ply capturedPawn hPieceEffect)
    · rw [if_neg hDouble] at hPieceEffect
      by_cases hCapture :
          (Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst &&
            PseudoLegal.hasOpponentPiece board ply.dst pseudo.piece.color) = true
      · rw [if_pos hCapture] at hPieceEffect
        exact False.elim
          (validatePromotionRequest_ne_enPassant pseudo.piece.color ply capturedPawn hPieceEffect)
      · rw [if_neg hCapture] at hPieceEffect
        by_cases hShape :
            (Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst &&
              board.isEmpty ply.dst &&
              decide (ply.src.rankNat =
                Movement.pawnEnPassantRank pseudo.piece.color)) = true
        · rw [if_pos hShape] at hPieceEffect
          have hShapeData :
              Movement.isPawnAttackSquare pseudo.piece.color ply.src ply.dst = true ∧
                board.isEmpty ply.dst = true ∧
                ply.src.rankNat = Movement.pawnEnPassantRank pseudo.piece.color := by
            have hParts := (by
              simpa only [Bool.and_eq_true, decide_eq_true_eq] using hShape)
            exact ⟨hParts.1.1, hParts.1.2, hParts.2⟩
          let inferredCapturedPawn : Square :=
            { file := ply.dst.file, rank := ply.src.rank }
          match hCaptured : board.get inferredCapturedPawn with
          | none => simp [inferredCapturedPawn, hCaptured] at hPieceEffect
          | some piece =>
              by_cases hPiece :
                  piece = { color := pseudo.piece.color.other, kind := .pawn }
              · simp only [inferredCapturedPawn, hCaptured, hPiece, ↓reduceIte] at hPieceEffect
                by_cases hRequest : ply.promotion.isSome = true
                · rw [if_pos hRequest] at hPieceEffect
                  simp at hPieceEffect
                · rw [if_neg hRequest] at hPieceEffect
                  injection hPieceEffect with hCapturedEq
                  cases hCapturedEq
                  have hDstEmpty : board.get ply.dst = none := by
                    have hEmpty := hShapeData.2.1
                    unfold ChessBoard.isEmpty at hEmpty
                    match hDst : board.get ply.dst with
                    | none => rfl
                    | some dstPiece => simp [hDst] at hEmpty
                  exact ⟨hPawn, hShapeData.2.2, hShapeData.1, hDstEmpty,
                    by simpa only [hPiece] using hCaptured⟩
              · simp [inferredCapturedPawn, hCaptured, hPiece] at hPieceEffect
        · rw [if_neg hShape] at hPieceEffect
          simp at hPieceEffect

end EnPassant

end PseudoLegalPly

end Chess
