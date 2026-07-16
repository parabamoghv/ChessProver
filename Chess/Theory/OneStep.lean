import Chess.Theory.Engine.Legal

/-!
  Witness-carrying atomic chess transitions.

  A `OneStep game next` stores a legal ply together with the engine certificate
  that applying it to `game` produces `next`. This file develops the
  chess-level API for inspecting that transition and each possible ply effect.
-/

namespace Chess

namespace Reachability

/--
Data witnessing that `next` is obtained from `game` by one legal ply.
-/
structure OneStep (game next : GameState) where
  /-- The legal ply witnessing the transition. -/
  witnessPly : Ply
  /-- Applying the witness ply to the game produces the next state. -/
  certificate : applyLegalPly game witnessPly = Except.ok next

section OneStep

section Definitions

/-- The source square of the ply played in a one-step transition. -/
def OneStep.src
    {game next : GameState}
    (step : OneStep game next) : Square :=
  step.witnessPly.src

/-- The destination square of the ply played in a one-step transition. -/
def OneStep.dst
    {game next : GameState}
    (step : OneStep game next) : Square :=
  step.witnessPly.dst

/-- The color that plays a one-step transition. -/
def OneStep.color
    {game next : GameState}
    (_step : OneStep game next) : Color :=
  game.turn

/-- The optional promotion requested by a one-step transition. -/
def OneStep.promotion
    {game next : GameState}
    (step : OneStep game next) : Option PieceKind :=
  step.witnessPly.promotion

/-- The legal certificate recovered from a one-step application certificate. -/
def OneStep.legalPly
    {game next : GameState}
    (step : OneStep game next) : LegalPly :=
  LegalPly.ofApplyLegalPlyOk step.certificate

/-- The piece moved by a one-step transition. -/
def OneStep.piece
    {game next : GameState}
    (step : OneStep game next) : Piece :=
  LegalPly.pieceOfApplyLegalPlyOk step.certificate

/-- The kind of piece moved by a one-step transition. -/
def OneStep.pieceKind
    {game next : GameState}
    (step : OneStep game next) : PieceKind :=
  step.piece.kind

/-- The interpreted ply effect used by a one-step transition. -/
def OneStep.plyEffect
    {game next : GameState}
    (step : OneStep game next) : PlyEffect :=
  LegalPly.plyEffectOfApplyLegalPlyOk step.certificate

end Definitions

section DefinitionAPI

@[simp]
theorem OneStep.src_eq_witnessPly_src
    {game next : GameState}
    (step : OneStep game next) :
    step.src = step.witnessPly.src :=
  rfl

@[simp]
theorem OneStep.dst_eq_witnessPly_dst
    {game next : GameState}
    (step : OneStep game next) :
    step.dst = step.witnessPly.dst :=
  rfl

@[simp]
theorem OneStep.color_eq_game_turn
    {game next : GameState}
    (step : OneStep game next) :
    step.color = game.turn :=
  rfl

@[simp]
theorem OneStep.promotion_eq_witnessPly_promotion
    {game next : GameState}
    (step : OneStep game next) :
    step.promotion = step.witnessPly.promotion :=
  rfl

@[simp]
theorem OneStep.pieceKind_eq_piece_kind
    {game next : GameState}
    (step : OneStep game next) :
    step.pieceKind = step.piece.kind :=
  rfl

/-- The selected one-step legal certificate validates the witness ply. -/
theorem OneStep.validateLegalPly_ok
    {game next : GameState}
    (step : OneStep game next) :
    validateLegalPly game step.witnessPly = Except.ok step.legalPly :=
  LegalPly.validateLegalPly_eq_ok_ofApplyLegalPlyOk step.certificate

/-- The selected one-step legal certificate stores the step's next state. -/
theorem OneStep.legalPly_next
    {game next : GameState}
    (step : OneStep game next) :
    step.legalPly.next = next :=
  LegalPly.ofApplyLegalPlyOk_next step.certificate

/-- The piece moved by a one-step transition belongs to the side to move. -/
theorem OneStep.piece_color
    {game next : GameState}
    (step : OneStep game next) :
    step.piece.color = step.color :=
  LegalPly.pieceOfApplyLegalPlyOk_color step.certificate

/-- The color playing a one-step transition is the moved piece's color. -/
theorem OneStep.color_eq_piece_color
    {game next : GameState}
    (step : OneStep game next) :
    step.color = step.piece.color :=
  step.piece_color.symm

/-- The source and destination of a one-step transition are distinct. -/
theorem OneStep.src_ne_dst
    {game next : GameState}
    (step : OneStep game next) :
    step.src ≠ step.dst :=
  LegalPly.src_ne_dst_of_validateLegalPly_ok step.validateLegalPly_ok

/-- After a one-step transition, the other color has the turn. -/
theorem OneStep.next_turn
    {game next : GameState}
    (step : OneStep game next) :
    next.turn = step.color.other :=
  LegalPly.next_turn_eq_other_of_applyLegalPly_ok step.certificate

end DefinitionAPI

section BasicTheory

/-- Unpack one-step data into the ply witnessing it. -/
theorem OneStep.exists_applyLegalPly_ok
    {source target : GameState}
    (step : OneStep source target) :
    ∃ ply : Ply, applyLegalPly source ply = Except.ok target :=
  ⟨step.witnessPly, step.certificate⟩

/-- A successful legal ply application gives one-step data. -/
def OneStep.of_applyLegalPly_ok
    {source target : GameState} {ply : Ply}
    (h : applyLegalPly source ply = Except.ok target) :
    OneStep source target :=
  ⟨ply, h⟩

/--
One-step data is equivalent to the existence of a legal-ply certificate whose
next state is the target.
-/
theorem OneStep.nonempty_iff_exists_validateLegalPly_ok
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
def OneStep.of_validateLegalPly_ok
    {source target : GameState} {ply : Ply} {legal : LegalPly}
    (hValidate : validateLegalPly source ply = Except.ok legal)
    (hNext : legal.next = target) :
    OneStep source target := by
  apply OneStep.of_applyLegalPly_ok
  rw [← hNext]
  exact LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hValidate

/--
If `target` is one step from `source`, then some legal-ply certificate has
`target` as its next state.
-/
theorem OneStep.exists_validateLegalPly_ok
    {source target : GameState}
    (step : OneStep source target) :
    ∃ ply : Ply,
      ∃ legal : LegalPly,
        validateLegalPly source ply = Except.ok legal ∧
          legal.next = target :=
  (OneStep.nonempty_iff_exists_validateLegalPly_ok.mp ⟨step⟩)

/-- A legal ply cannot leave the game state unchanged in one step. -/
theorem OneStep.not_self (game : GameState) :
    OneStep game game → False := by
  intro step
  let ply := step.witnessPly
  have hApply : applyLegalPly game ply = Except.ok game :=
    step.certificate
  have hTurn : game.turn = game.turn.other :=
    LegalPly.next_turn_eq_other_of_applyLegalPly_ok hApply
  cases hColor : game.turn <;> simp [hColor] at hTurn

/-- In a one-step reachable transition, the board changes. -/
theorem OneStep.board_ne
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

end BasicTheory

section PieceMoves

section Generic

/-- Before a one-step transition, its source contains the moved piece. -/
theorem OneStep.source_has_piece
    {game next : GameState}
    (step : OneStep game next) :
    game.board.get step.src = some step.piece :=
  LegalPly.source_has_pieceOfApplyLegalPlyOk step.certificate

/-- A piece on a one-step destination before the step has the opposite color. -/
theorem OneStep.target_piece_color_ne
    {game next : GameState}
    (step : OneStep game next) {targetPiece : Piece}
    (hTarget : game.board.get step.dst = some targetPiece) :
    targetPiece.color ≠ step.color := by
  have hColor := LegalPly.target_piece_color_ne_of_applyLegalPly_ok
    step.certificate hTarget
  change targetPiece.color ≠ step.piece.color at hColor
  rw [step.piece_color] at hColor
  exact hColor

/-- A legal one-step transition cannot target a king of either color. -/
theorem OneStep.target_not_king
    {game next : GameState}
    (step : OneStep game next) (color : Color) :
    game.board.get step.dst ≠
      some ({ color := color, kind := .king } : Piece) :=
  LegalPly.target_not_king_of_validateLegalPly_ok
    step.validateLegalPly_ok color

/-- After a one-step transition, its source square is empty. -/
theorem OneStep.next_src_empty
    {game next : GameState}
    (step : OneStep game next) :
    next.board.get step.src = none :=
  LegalPly.next_board_source_empty_of_applyLegalPly_ok step.certificate

/--
After a one-step transition, its destination contains the moved piece. A
promotion replaces the pawn's kind with the requested promotion kind.
-/
theorem OneStep.next_dst
    {game next : GameState}
    (step : OneStep game next) :
    next.board.get step.dst =
      some (match step.plyEffect with
        | .promotion kind => step.piece.withKind kind
        | _ => step.piece) :=
  LegalPly.next_board_dst_of_applyLegalPly_ok step.certificate

end Generic

section Ordinary

/-- An ordinary pawn one-step transition is a double march, single march, or pawn attack. -/
theorem OneStep.ordinary_pawn
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hPawn : step.pieceKind = .pawn) :
    Movement.pawnDoubleMarch game.board step.color step.src step.dst = true ∨
      Movement.pawnSingleMarch game.board step.color step.src step.dst = true ∨
      Movement.isPawnAttackSquare step.color step.src step.dst = true := by
  rw [← step.piece_color]
  exact LegalPly.ordinary_pawn_of_applyLegalPly_ok
    step.certificate hOrdinary hPawn

/-- An ordinary knight one-step transition follows the knight attack pattern. -/
theorem OneStep.ordinary_knight
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hKnight : step.pieceKind = .knight) :
    Movement.isKnightAttackSquare step.src step.dst = true :=
  LegalPly.ordinary_knight_of_applyLegalPly_ok
    step.certificate hOrdinary hKnight

/-- An ordinary bishop one-step transition follows the unobstructed bishop attack pattern. -/
theorem OneStep.ordinary_bishop
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hBishop : step.pieceKind = .bishop) :
    Movement.isBishopAttackSquare game.board step.src step.dst = true :=
  LegalPly.ordinary_bishop_of_applyLegalPly_ok
    step.certificate hOrdinary hBishop

/-- The path of an ordinary bishop one-step transition is clear. -/
theorem OneStep.ordinary_bishop_pathClear
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hBishop : step.pieceKind = .bishop) :
    game.board.pathClear step.src step.dst = true := by
  have hAttack := step.ordinary_bishop hOrdinary hBishop
  have hData :
      (Square.sameDiagonal step.src step.dst = true ∧ step.src ≠ step.dst) ∧
        game.board.pathClear step.src step.dst = true := by
    simpa only [Movement.isBishopAttackSquare, Bool.and_eq_true,
      decide_eq_true_eq] using hAttack
  exact hData.2

/-- An ordinary rook one-step transition follows the unobstructed rook attack pattern. -/
theorem OneStep.ordinary_rook
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hRook : step.pieceKind = .rook) :
    Movement.isRookAttackSquare game.board step.src step.dst = true :=
  LegalPly.ordinary_rook_of_applyLegalPly_ok
    step.certificate hOrdinary hRook

/-- The path of an ordinary rook one-step transition is clear. -/
theorem OneStep.ordinary_rook_pathClear
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hRook : step.pieceKind = .rook) :
    game.board.pathClear step.src step.dst = true := by
  have hAttack := step.ordinary_rook hOrdinary hRook
  have hData :
      ((Square.sameFile step.src step.dst = true ∨
          Square.sameRank step.src step.dst = true) ∧ step.src ≠ step.dst) ∧
        game.board.pathClear step.src step.dst = true := by
    simpa only [Movement.isRookAttackSquare, Bool.and_eq_true, Bool.or_eq_true,
      decide_eq_true_eq] using hAttack
  exact hData.2

/-- An ordinary queen one-step transition follows the unobstructed queen attack pattern. -/
theorem OneStep.ordinary_queen
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hQueen : step.pieceKind = .queen) :
    Movement.isQueenAttackSquare game.board step.src step.dst = true :=
  LegalPly.ordinary_queen_of_applyLegalPly_ok
    step.certificate hOrdinary hQueen

/-- An ordinary king one-step transition follows the one-square king attack pattern. -/
theorem OneStep.ordinary_king
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hKing : step.pieceKind = .king) :
    Movement.isKingAttackSquare step.src step.dst = true :=
  LegalPly.ordinary_king_of_applyLegalPly_ok
    step.certificate hOrdinary hKing

/-- The path of an ordinary king one-step transition is clear. -/
theorem OneStep.ordinary_king_pathClear
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hKing : step.pieceKind = .king) :
    game.board.pathClear step.src step.dst = true :=
  PseudoLegalPly.pathClear_of_isKingAttackSquare game.board
    (step.ordinary_king hOrdinary hKing)

/-- An ordinary step leaves every square outside its source and destination unchanged. -/
theorem OneStep.ordinary_unaffected_square
    {game next : GameState} (step : OneStep game next) {square : Square}
    (hOrdinary : step.plyEffect = .ordinary)
    (hSrc : square ≠ step.src) (hDst : square ≠ step.dst) :
    game.board.get square = next.board.get square :=
  LegalPly.board_get_eq_next_of_applyLegalPly_ok_ordinary
    step.certificate hOrdinary hSrc hDst

end Ordinary

section Promotion

/-- A one-step promotion moves a pawn. -/
theorem OneStep.promotion_pieceKind
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    step.pieceKind = .pawn :=
  (LegalPly.promotion_data_of_applyLegalPly_ok
    step.certificate hPromotion).1

/-- A one-step promotion moves a pawn of the color playing the step. -/
theorem OneStep.promotion_piece
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    step.piece = { color := step.color, kind := .pawn } := by
  cases hPiece : step.piece with
  | mk color pieceKind =>
      have hColor := step.piece_color
      have hKind := step.promotion_pieceKind hPromotion
      change step.piece.kind = .pawn at hKind
      rw [hPiece] at hColor hKind
      cases hColor
      cases hKind
      rfl

/-- A one-step promotion starts from the moving pawn's penultimate rank. -/
theorem OneStep.promotion_src_rank
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    step.src.rankNat = Movement.pawnPenultimateRank step.color := by
  have hData :=
    LegalPly.promotion_data_of_applyLegalPly_ok step.certificate hPromotion
  rw [← step.piece_color]
  exact hData.2.1

/-- A one-step promotion ends on the moving pawn's final rank. -/
theorem OneStep.promotion_dst_rank
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    step.dst.rankNat = Movement.pawnFinalRank step.color := by
  have hData :=
    LegalPly.promotion_data_of_applyLegalPly_ok step.certificate hPromotion
  rw [← step.piece_color]
  exact hData.2.2.1

/-- A one-step promotion is a one-square pawn march or a pawn capture pattern. -/
theorem OneStep.promotion_movement
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    Movement.pawnSingleMarch game.board step.color step.src step.dst = true ∨
      Movement.isPawnAttackSquare step.color step.src step.dst = true := by
  have hData :=
    LegalPly.promotion_data_of_applyLegalPly_ok step.certificate hPromotion
  rw [← step.piece_color]
  exact hData.2.2.2.1

/-- The kind produced by a one-step promotion is a legal promotion target. -/
theorem OneStep.promotion_kind_isTarget
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    kind.isPromotionTarget = true :=
  (LegalPly.promotion_data_of_applyLegalPly_ok
    step.certificate hPromotion).2.2.2.2

/-- A one-step promotion places the requested piece kind on the destination. -/
theorem OneStep.promotion_next_dst
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    next.board.get step.dst = some { color := step.color, kind := kind } := by
  have hDst := LegalPly.next_board_dst_of_applyLegalPly_ok_promotion
    step.certificate hPromotion
  change next.board.get step.dst = some (step.piece.withKind kind) at hDst
  rw [step.promotion_piece hPromotion] at hDst
  exact hDst

/-- A promotion leaves every square outside its source and destination unchanged. -/
theorem OneStep.promotion_unaffected_square
    {game next : GameState} (step : OneStep game next)
    {kind : PieceKind} {square : Square}
    (hPromotion : step.plyEffect = .promotion kind)
    (hSrc : square ≠ step.src) (hDst : square ≠ step.dst) :
    game.board.get square = next.board.get square :=
  LegalPly.board_get_eq_next_of_applyLegalPly_ok_promotion
    step.certificate hPromotion hSrc hDst

/-- The complete chess-level data carried by a one-step promotion. -/
theorem OneStep.promotion_data
    {game next : GameState} (step : OneStep game next) {kind : PieceKind}
    (hPromotion : step.plyEffect = .promotion kind) :
    step.piece = { color := step.color, kind := .pawn } ∧
      step.src.rankNat = Movement.pawnPenultimateRank step.color ∧
      step.dst.rankNat = Movement.pawnFinalRank step.color ∧
      (Movement.pawnSingleMarch game.board step.color step.src step.dst = true ∨
        Movement.isPawnAttackSquare step.color step.src step.dst = true) ∧
      kind.isPromotionTarget = true ∧
      next.board.get step.dst = some { color := step.color, kind := kind } :=
  ⟨step.promotion_piece hPromotion,
    step.promotion_src_rank hPromotion,
    step.promotion_dst_rank hPromotion,
    step.promotion_movement hPromotion,
    step.promotion_kind_isTarget hPromotion,
    step.promotion_next_dst hPromotion⟩

end Promotion

section EnPassant

/-- A one-step en-passant capture moves a pawn. -/
theorem OneStep.enPassant_pieceKind
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    step.pieceKind = .pawn :=
  (LegalPly.enPassant_data_of_applyLegalPly_ok
    step.certificate hEnPassant).1

/-- A one-step en-passant capture moves a pawn of the step's color. -/
theorem OneStep.enPassant_piece
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    step.piece = { color := step.color, kind := .pawn } := by
  cases hPiece : step.piece with
  | mk color pieceKind =>
      have hColor := step.piece_color
      have hKind := step.enPassant_pieceKind hEnPassant
      change step.piece.kind = .pawn at hKind
      rw [hPiece] at hColor hKind
      cases hColor
      cases hKind
      rfl

/-- A one-step en-passant capture starts from the pawn's en-passant rank. -/
theorem OneStep.enPassant_src_rank
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    step.src.rankNat = Movement.pawnEnPassantRank step.color := by
  have hData :=
    LegalPly.enPassant_data_of_applyLegalPly_ok step.certificate hEnPassant
  rw [← step.piece_color]
  exact hData.2.1

/-- A one-step en-passant capture follows the moving pawn's attack pattern. -/
theorem OneStep.enPassant_movement
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    Movement.isPawnAttackSquare step.color step.src step.dst = true := by
  have hData :=
    LegalPly.enPassant_data_of_applyLegalPly_ok step.certificate hEnPassant
  rw [← step.piece_color]
  exact hData.2.2.1

/-- An en-passant destination is empty before the step. -/
theorem OneStep.enPassant_dst_empty
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    game.board.get step.dst = none :=
  (LegalPly.enPassant_data_of_applyLegalPly_ok
    step.certificate hEnPassant).2.2.2.1

/-- The captured en-passant square initially contains an opposing pawn. -/
theorem OneStep.enPassant_capturedPawn
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    game.board.get capturedPawn =
      some { color := step.color.other, kind := .pawn } := by
  have hCaptured :=
    (LegalPly.enPassant_data_of_applyLegalPly_ok
      step.certificate hEnPassant).2.2.2.2
  change game.board.get capturedPawn =
    some { color := step.piece.color.other, kind := .pawn } at hCaptured
  rw [step.piece_color] at hCaptured
  exact hCaptured

/-- A one-step en-passant capture removes the captured pawn. -/
theorem OneStep.enPassant_next_capturedPawn_empty
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    next.board.get capturedPawn = none :=
  LegalPly.next_board_capturedPawn_of_applyLegalPly_ok_enPassant
    step.certificate hEnPassant

/--
An en-passant step leaves every square outside its source, destination, and
captured-pawn square unchanged.
-/
theorem OneStep.enPassant_unaffected_square
    {game next : GameState} (step : OneStep game next)
    {capturedPawn square : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn)
    (hSrc : square ≠ step.src) (hDst : square ≠ step.dst)
    (hCaptured : square ≠ capturedPawn) :
    game.board.get square = next.board.get square :=
  LegalPly.board_get_eq_next_of_applyLegalPly_ok_enPassant
    step.certificate hEnPassant hSrc hDst hCaptured

/-- The complete chess-level data carried by a one-step en-passant capture. -/
theorem OneStep.enPassant_data
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    step.piece = { color := step.color, kind := .pawn } ∧
      step.src.rankNat = Movement.pawnEnPassantRank step.color ∧
      Movement.isPawnAttackSquare step.color step.src step.dst = true ∧
      game.board.get step.dst = none ∧
      game.board.get capturedPawn =
        some { color := step.color.other, kind := .pawn } ∧
      next.board.get capturedPawn = none :=
  ⟨step.enPassant_piece hEnPassant,
    step.enPassant_src_rank hEnPassant,
    step.enPassant_movement hEnPassant,
    step.enPassant_dst_empty hEnPassant,
    step.enPassant_capturedPawn hEnPassant,
    step.enPassant_next_capturedPawn_empty hEnPassant⟩

end EnPassant

section Castling

/-- A one-step castling transition moves a king. -/
theorem OneStep.castling_pieceKind
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    step.pieceKind = .king := by
  rcases LegalPly.castle_data_of_applyLegalPly_ok step.certificate hCastling with
    ⟨_side, hKing, _hKingSrc, _hKingDst, _hRookSrc, _hRookDst,
      _hRook, _hPath, _hDst⟩
  exact hKing

/-- A one-step castling transition moves a king of the step's color. -/
theorem OneStep.castling_piece
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    step.piece = { color := step.color, kind := .king } := by
  cases hPiece : step.piece with
  | mk color pieceKind =>
      have hColor := step.piece_color
      have hKind := step.castling_pieceKind hCastling
      change step.piece.kind = .king at hKind
      rw [hPiece] at hColor hKind
      cases hColor
      cases hKind
      rfl

/-- A castling step determines one exact classical side and setup. -/
theorem OneStep.castling_shape
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    ∃ side : CastleSide,
      step.src = Movement.kingHomeSquare step.color ∧
      step.dst = Movement.kingCastleSquare step.color side ∧
      rookSrc = Movement.rookHomeSquare step.color side ∧
      rookDst = Movement.rookCastleSquare step.color side ∧
      game.board.get rookSrc =
        some ({ color := step.color, kind := .rook } : Piece) ∧
      game.board.pathClear step.src rookSrc = true := by
  rcases LegalPly.castle_data_of_applyLegalPly_ok step.certificate hCastling with
    ⟨side, _hKing, hKingSrc, hKingDst, hRookSrc, hRookDst, hRook, hPath, _hDst⟩
  change step.src = Movement.kingHomeSquare step.piece.color at hKingSrc
  change step.dst = Movement.kingCastleSquare step.piece.color side at hKingDst
  change rookSrc = Movement.rookHomeSquare step.piece.color side at hRookSrc
  change rookDst = Movement.rookCastleSquare step.piece.color side at hRookDst
  change game.board.get rookSrc =
    some ({ color := step.piece.color, kind := .rook } : Piece) at hRook
  rw [step.piece_color] at hKingSrc hKingDst hRookSrc hRookDst hRook
  exact ⟨side, hKingSrc, hKingDst, hRookSrc, hRookDst, hRook, hPath⟩

/-- The king destination of a castling step is empty before the step. -/
theorem OneStep.castling_dst_empty
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    game.board.get step.dst = none := by
  rcases LegalPly.castle_data_of_applyLegalPly_ok step.certificate hCastling with
    ⟨_side, _hKing, _hKingSrc, _hKingDst, _hRookSrc, _hRookDst,
      _hRook, _hPath, hDst⟩
  exact hDst

/-- A castling step empties the rook's original square. -/
theorem OneStep.castling_next_rookSrc_empty
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    next.board.get rookSrc = none :=
  LegalPly.next_board_rookSrc_empty_of_applyLegalPly_ok_castle
    step.certificate hCastling

/-- A castling step places the moving rook on its destination. -/
theorem OneStep.castling_next_rookDst
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    next.board.get rookDst = some { color := step.color, kind := .rook } := by
  have hRook := LegalPly.next_board_rookDst_of_applyLegalPly_ok_castle
    step.certificate hCastling
  change next.board.get rookDst =
    some ({ color := step.piece.color, kind := .rook } : Piece) at hRook
  rw [step.piece_color] at hRook
  exact hRook

/--
A castling step leaves every square outside the king and rook source and
destination squares unchanged.
-/
theorem OneStep.castling_unaffected_square
    {game next : GameState} (step : OneStep game next)
    {rookSrc rookDst square : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst)
    (hKingSrc : square ≠ step.src) (hKingDst : square ≠ step.dst)
    (hRookSrc : square ≠ rookSrc) (hRookDst : square ≠ rookDst) :
    game.board.get square = next.board.get square :=
  LegalPly.board_get_eq_next_of_applyLegalPly_ok_castle
    step.certificate hCastling hKingSrc hKingDst hRookSrc hRookDst

/-- The complete chess-level data carried by a one-step castling transition. -/
theorem OneStep.castling_data
    {game next : GameState} (step : OneStep game next) {rookSrc rookDst : Square}
    (hCastling : step.plyEffect = .castle rookSrc rookDst) :
    ∃ side : CastleSide,
      step.piece = { color := step.color, kind := .king } ∧
      step.src = Movement.kingHomeSquare step.color ∧
      step.dst = Movement.kingCastleSquare step.color side ∧
      rookSrc = Movement.rookHomeSquare step.color side ∧
      rookDst = Movement.rookCastleSquare step.color side ∧
      game.board.pathClear step.src rookSrc = true ∧
      game.board.get step.dst = none ∧
      game.board.get rookSrc = some { color := step.color, kind := .rook } ∧
      next.board.get rookSrc = none ∧
      next.board.get rookDst = some { color := step.color, kind := .rook } := by
  rcases step.castling_shape hCastling with
    ⟨side, hKingSrc, hKingDst, hRookSrc, hRookDst, hRook, hPath⟩
  exact ⟨side, step.castling_piece hCastling, hKingSrc, hKingDst, hRookSrc,
    hRookDst, hPath, step.castling_dst_empty hCastling, hRook,
    step.castling_next_rookSrc_empty hCastling,
    step.castling_next_rookDst hCastling⟩

end Castling

section KingPreservation

/--
Every king on the resulting board either moved to the ply destination or was
already present on an unchanged square of the source board.
-/
theorem OneStep.next_king_origin
    {game next : GameState} (step : OneStep game next)
    {square : Square} {color : Color}
    (hNext : next.board.get square =
      some ({ color := color, kind := .king } : Piece)) :
    (square = step.dst ∧
      step.piece = { color := color, kind := .king }) ∨
      (square ≠ step.src ∧ square ≠ step.dst ∧
        game.board.get square =
          some ({ color := color, kind := .king } : Piece)) := by
  cases hEffect : step.plyEffect with
  | ordinary =>
      by_cases hDst : square = step.dst
      · subst square
        left
        refine ⟨rfl, ?_⟩
        have hDstPiece := step.next_dst
        simp only [hEffect] at hDstPiece
        rw [hDstPiece] at hNext
        exact Option.some.inj hNext
      · by_cases hSrc : square = step.src
        · subst square
          rw [step.next_src_empty] at hNext
          contradiction
        · right
          refine ⟨hSrc, hDst, ?_⟩
          rw [step.ordinary_unaffected_square hEffect hSrc hDst]
          exact hNext
  | promotion kind =>
      by_cases hDst : square = step.dst
      · subst square
        have hPromoted := step.promotion_next_dst hEffect
        rw [hPromoted] at hNext
        have hPiece := Option.some.inj hNext
        have hKind := congrArg Piece.kind hPiece
        change kind = .king at hKind
        have hTarget := step.promotion_kind_isTarget hEffect
        rw [hKind] at hTarget
        simp at hTarget
      · by_cases hSrc : square = step.src
        · subst square
          rw [step.next_src_empty] at hNext
          contradiction
        · right
          refine ⟨hSrc, hDst, ?_⟩
          rw [step.promotion_unaffected_square hEffect hSrc hDst]
          exact hNext
  | enPassant capturedPawn =>
      by_cases hDst : square = step.dst
      · subst square
        left
        refine ⟨rfl, ?_⟩
        have hDstPiece := step.next_dst
        simp only [hEffect] at hDstPiece
        rw [hDstPiece] at hNext
        exact Option.some.inj hNext
      · by_cases hSrc : square = step.src
        · subst square
          rw [step.next_src_empty] at hNext
          contradiction
        · by_cases hCaptured : square = capturedPawn
          · subst square
            rw [step.enPassant_next_capturedPawn_empty hEffect] at hNext
            contradiction
          · right
            refine ⟨hSrc, hDst, ?_⟩
            rw [step.enPassant_unaffected_square hEffect hSrc hDst hCaptured]
            exact hNext
  | castle rookSrc rookDst =>
      by_cases hDst : square = step.dst
      · subst square
        left
        refine ⟨rfl, ?_⟩
        have hDstPiece := step.next_dst
        simp only [hEffect] at hDstPiece
        rw [hDstPiece] at hNext
        exact Option.some.inj hNext
      · by_cases hSrc : square = step.src
        · subst square
          rw [step.next_src_empty] at hNext
          contradiction
        · by_cases hRookSrc : square = rookSrc
          · subst square
            rw [step.castling_next_rookSrc_empty hEffect] at hNext
            contradiction
          · by_cases hRookDst : square = rookDst
            · subst square
              have hRook := step.castling_next_rookDst hEffect
              rw [hRook] at hNext
              have hPiece := Option.some.inj hNext
              cases hPiece
            · right
              refine ⟨hSrc, hDst, ?_⟩
              rw [step.castling_unaffected_square
                hEffect hSrc hDst hRookSrc hRookDst]
              exact hNext

/--
A king outside a one-step transition's source and destination remains on its
square. Legal validation prevents en-passant and castling's secondary updates
from removing a king.
-/
theorem OneStep.preserves_king_off_endpoints
    {game next : GameState} (step : OneStep game next)
    {square : Square} {color : Color}
    (hKing : game.board.get square =
      some ({ color := color, kind := .king } : Piece))
    (hSrc : square ≠ step.src) (hDst : square ≠ step.dst) :
    next.board.get square =
      some ({ color := color, kind := .king } : Piece) := by
  cases hEffect : step.plyEffect with
  | ordinary =>
      rw [← step.ordinary_unaffected_square hEffect hSrc hDst]
      exact hKing
  | promotion kind =>
      rw [← step.promotion_unaffected_square hEffect hSrc hDst]
      exact hKing
  | enPassant capturedPawn =>
      have hCaptured : square ≠ capturedPawn := by
        intro hEq
        have hPawn := step.enPassant_capturedPawn hEffect
        rw [← hEq, hKing] at hPawn
        injection hPawn with hPiece
        cases hPiece
      rw [← step.enPassant_unaffected_square hEffect hSrc hDst hCaptured]
      exact hKing
  | castle rookSrc rookDst =>
      have hRookSrc : square ≠ rookSrc := by
        intro hEq
        rcases step.castling_shape hEffect with
          ⟨_side, _hKingSrc, _hKingDst, _hRookSrc, _hRookDst, hRook, _hPath⟩
        rw [← hEq, hKing] at hRook
        injection hRook with hPiece
        cases hPiece
      have hRookDst : square ≠ rookDst := by
        intro hEq
        have hNotKing :=
          LegalPly.castle_rookDst_not_king_of_validateLegalPly_ok
            step.validateLegalPly_ok hEffect color
        rw [← hEq, hKing] at hNotKing
        exact hNotKing rfl
      rw [← step.castling_unaffected_square hEffect hSrc hDst hRookSrc hRookDst]
      exact hKing

/--
The two uniquely identified kings after a legal step cannot be adjacent.
Otherwise the next side-to-move king would attack the king that just moved,
contradicting legal king safety.
-/
theorem OneStep.next_kingSquares_not_adjacent
    {game next : GameState} (step : OneStep game next)
    {turnKingSquare opponentKingSquare : Square}
    (hTurnKing : next.board.get turnKingSquare =
      some ({ color := next.turn, kind := .king } : Piece))
    (hOpponentKing : next.board.get opponentKingSquare =
      some ({ color := next.turn.other, kind := .king } : Piece))
    (hNoOtherKings :
      ∀ square : Square,
        square ≠ turnKingSquare → square ≠ opponentKingSquare →
        next.board.get square ≠
            some ({ color := next.turn, kind := .king } : Piece) ∧
          next.board.get square ≠
            some ({ color := next.turn.other, kind := .king } : Piece)) :
    ¬ Square.adjacent turnKingSquare opponentKingSquare := by
  intro hAdjacent
  have hSquaresNe : turnKingSquare ≠ opponentKingSquare := by
    intro hEq
    have hBoth := hTurnKing
    rw [hEq, hOpponentKing] at hBoth
    injection hBoth with hPiece
    have hColor := congrArg Piece.color hPiece
    cases hNextTurn : next.turn <;> simp [hNextTurn] at hColor
  have hKingAttack :
      Movement.isKingAttackSquare turnKingSquare opponentKingSquare = true := by
    change Square.adjacent turnKingSquare opponentKingSquare = true at hAdjacent
    simp [Movement.isKingAttackSquare, hAdjacent, hSquaresNe]
  have hAttacked :
      Movement.isSquareAttackedBy next.board next.turn opponentKingSquare = true := by
    unfold Movement.isSquareAttackedBy
    apply List.any_eq_true.mpr
    refine ⟨turnKingSquare, allSquares_complete turnKingSquare, ?_⟩
    rw [hTurnKing]
    simp [Movement.isPieceAttackSquare_king, hKingAttack]
  have hUniqueOpponent :
      ∀ {square : Square},
        next.board.get square =
          some ({ color := next.turn.other, kind := .king } : Piece) →
        square = opponentKingSquare := by
    intro square hKing
    by_cases hOpponent : square = opponentKingSquare
    · exact hOpponent
    · have hTurn : square ≠ turnKingSquare := by
        intro hEq
        have hBoth := hKing
        rw [hEq, hTurnKing] at hBoth
        injection hBoth with hPiece
        have hColor := congrArg Piece.color hPiece
        cases hNextTurn : next.turn <;> simp [hNextTurn] at hColor
      exact False.elim ((hNoOtherKings square hTurn hOpponent).2 hKing)
  have hCheck : next.board.hasKingInCheck next.turn.other = true := by
    unfold ChessBoard.hasKingInCheck
    apply List.all_eq_true.mpr
    intro square _hSquare
    match hGet : next.board.get square with
    | none => rfl
    | some { color := pieceColor, kind := pieceKind } =>
        cases pieceKind with
        | king =>
            by_cases hColor : pieceColor = next.turn.other
            · subst pieceColor
              have hSquare := hUniqueOpponent hGet
              subst square
              simp [hAttacked]
            · simp only [Color.other_other]
              have hBne : (pieceColor != next.turn.other) = true :=
                by
                  cases hPieceColor : pieceColor <;>
                    cases hNextTurn : next.turn
                  all_goals simp [hPieceColor, hNextTurn] at hColor
                  all_goals rfl
              simp only [hBne, Bool.true_or]
        | queen => rfl
        | rook => rfl
        | bishop => rfl
        | knight => rfl
        | pawn => rfl
  have hSafe :=
    LegalPly.not_hasKingInCheck_next_of_validateLegalPly_ok
      step.validateLegalPly_ok
  rw [step.legalPly_next] at hSafe
  have hMovingColor : game.turn = next.turn.other := by
    rw [step.next_turn, step.color_eq_game_turn, Color.other_other]
  rw [hMovingColor, hCheck] at hSafe
  contradiction

end KingPreservation

end PieceMoves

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
    exact ⟨ply, Legal.ply_mem_candidatePlies ply, hSome⟩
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
theorem OneStep.hasLegalPly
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
  exact ⟨next, ⟨OneStep.of_applyLegalPly_ok hApply⟩⟩

/--
If `next` is one-step reachable from `game`, then the player who just moved is
not in check in the resulting position.

Since `next.turn` is the opponent's turn after the ply, we evaluate
`Legal.inCheck` on `next` with the turn set back to `game.turn`.
-/
theorem OneStep.moving_color_not_inCheck
    {game next : GameState}
    (h : OneStep game next) :
    next.board.hasKingInCheck game.turn = false := by
  rcases h.exists_validateLegalPly_ok with
    ⟨ply, legal, hValidate, hNext⟩
  have hSafe :=
    LegalPly.not_inCheck_next_with_moving_turn_of_validateLegalPly_ok hValidate
  rw [hNext] at hSafe
  exact hSafe

end TerminalCases

end Reachability

end Chess
