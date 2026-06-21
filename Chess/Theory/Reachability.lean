import Chess.Theory.Engine.Legal

/-!
  A gamestate `target` is reachable from `source` if there is a sequence of legal plies
  that transforms `source` into `target`. Reachability is a fundamental concept in chess theory, as we care more about the positions that can actually occur in a game than about all possible arrangements of pieces on the board.

  We define reachability from witness-carrying one-step transitions. Each step
  stores a legal ply whose engine execution transforms `source` into `target`.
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
      Movement.pawnAttacksSquare step.color step.src step.dst = true := by
  rw [← step.piece_color]
  exact LegalPly.ordinary_pawn_of_applyLegalPly_ok
    step.certificate hOrdinary hPawn

/-- An ordinary knight one-step transition follows the knight attack pattern. -/
theorem OneStep.ordinary_knight
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hKnight : step.pieceKind = .knight) :
    Movement.knightAttacksSquare step.src step.dst = true :=
  LegalPly.ordinary_knight_of_applyLegalPly_ok
    step.certificate hOrdinary hKnight

/-- An ordinary bishop one-step transition follows the unobstructed bishop attack pattern. -/
theorem OneStep.ordinary_bishop
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hBishop : step.pieceKind = .bishop) :
    Movement.bishopAttacksSquare game.board step.src step.dst = true :=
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
    simpa only [Movement.bishopAttacksSquare, Bool.and_eq_true,
      decide_eq_true_eq] using hAttack
  exact hData.2

/-- An ordinary rook one-step transition follows the unobstructed rook attack pattern. -/
theorem OneStep.ordinary_rook
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hRook : step.pieceKind = .rook) :
    Movement.rookAttacksSquare game.board step.src step.dst = true :=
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
    simpa only [Movement.rookAttacksSquare, Bool.and_eq_true, Bool.or_eq_true,
      decide_eq_true_eq] using hAttack
  exact hData.2

/-- An ordinary queen one-step transition follows the unobstructed queen attack pattern. -/
theorem OneStep.ordinary_queen
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hQueen : step.pieceKind = .queen) :
    Movement.queenAttacksSquare game.board step.src step.dst = true :=
  LegalPly.ordinary_queen_of_applyLegalPly_ok
    step.certificate hOrdinary hQueen

/-- An ordinary king one-step transition follows the one-square king attack pattern. -/
theorem OneStep.ordinary_king
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hKing : step.pieceKind = .king) :
    Movement.kingAttacksSquare step.src step.dst = true :=
  LegalPly.ordinary_king_of_applyLegalPly_ok
    step.certificate hOrdinary hKing

/-- The path of an ordinary king one-step transition is clear. -/
theorem OneStep.ordinary_king_pathClear
    {game next : GameState}
    (step : OneStep game next)
    (hOrdinary : step.plyEffect = .ordinary)
    (hKing : step.pieceKind = .king) :
    game.board.pathClear step.src step.dst = true :=
  PseudoLegalPly.pathClear_of_kingAttacksSquare game.board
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
      Movement.pawnAttacksSquare step.color step.src step.dst = true := by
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
        Movement.pawnAttacksSquare step.color step.src step.dst = true) ∧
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

/-- A one-step en-passant capture moves a pawn of the color playing the step. -/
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

/-- A one-step en-passant capture starts from the moving pawn's en-passant rank. -/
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
    Movement.pawnAttacksSquare step.color step.src step.dst = true := by
  have hData :=
    LegalPly.enPassant_data_of_applyLegalPly_ok step.certificate hEnPassant
  rw [← step.piece_color]
  exact hData.2.2.1

/-- The destination of a one-step en-passant capture is initially empty. -/
theorem OneStep.enPassant_dst_empty
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    game.board.get step.dst = none :=
  (LegalPly.enPassant_data_of_applyLegalPly_ok
    step.certificate hEnPassant).2.2.2.1

/-- The captured square of a one-step en-passant capture contains an opposing pawn. -/
theorem OneStep.enPassant_capturedPawn
    {game next : GameState} (step : OneStep game next) {capturedPawn : Square}
    (hEnPassant : step.plyEffect = .enPassant capturedPawn) :
    game.board.get capturedPawn =
      some ({ color := step.color.other, kind := .pawn } : Piece) := by
  have hData :=
    LegalPly.enPassant_data_of_applyLegalPly_ok step.certificate hEnPassant
  rw [← step.piece_color]
  exact hData.2.2.2.2

/-- A one-step en-passant capture empties the captured pawn square. -/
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
      Movement.pawnAttacksSquare step.color step.src step.dst = true ∧
      game.board.get step.dst = none ∧
      game.board.get capturedPawn =
        some ({ color := step.color.other, kind := .pawn } : Piece) ∧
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

/-- A one-step castling transition moves the king of the color playing the step. -/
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
  reachableFromInitial_step hReach (OneStep.of_applyLegalPly_ok hPly)

end ReachableFromInitial

end Reachability

end Chess
