import Chess.Basic

namespace Chess.Theory.Moves

open Chess

/--
Observationally, a board has a king of `color` when the public `pieceAt` view
can find that king on some square.

This avoids depending on static board-validity infrastructure while `Basic` is
being refactored around move validation.
-/
def HasKing (board : Board) (color : Color) : Prop :=
  ∃ square, board.pieceAt square = some { color := color, kind := PieceKind.king }

/-- A successful `validateMove` implies the source square is occupied. -/
theorem source_occupied_of_validateMove_ok
    {game : GameState} {move : Move} {piece : Piece} :
    validateMove game move = Except.ok piece →
    ∃ source, game.board.pieceAt move.src = some source := by
  intro hValid
  unfold validateMove at hValid
  cases hBounds : move.isValid with
  | false =>
      simp [hBounds] at hValid
  | true =>
      simp [hBounds] at hValid
      cases hSource : game.board.pieceAt move.src with
      | none =>
          simp [hSource] at hValid
      | some source =>
          exact ⟨source, rfl⟩

/-- Removing a different square preserves the piece observed at `square`. -/
theorem pieceAt_removeAt_of_ne
    {board : Board} {square removed : Square} :
    square ≠ removed →
    (board.removeAt removed).pieceAt square = board.pieceAt square := by
  intro hNe
  unfold Board.removeAt Board.pieceAt
  rw [List.find?_filter]
  have hPred :
      (fun item : PieceOn =>
        decide ((item.square != removed) = true ∧ (item.square == square) = true)) =
        (fun item : PieceOn => item.square == square) := by
    funext item
    by_cases hSquare : (item.square == square) = true
    · have hNotRemoved : (item.square != removed) = true := by
        exact bne_iff_ne.mpr (by
          intro hRemoved
          exact hNe ((beq_iff_eq.mp hSquare).symm.trans hRemoved))
      simp [hSquare, hNotRemoved]
    · have hSquareFalse : (item.square == square) = false :=
        Bool.eq_false_iff.mpr hSquare
      simp [hSquareFalse]
  rw [hPred]

/-- Removing a square makes that square empty in the public `pieceAt` view. -/
theorem pieceAt_removeAt_self
    {board : Board} {square : Square} :
    (board.removeAt square).pieceAt square = none := by
  unfold Board.removeAt Board.pieceAt
  rw [List.find?_filter]
  have hPred :
      (fun item : PieceOn =>
        decide ((item.square != square) = true ∧ (item.square == square) = true)) =
        (fun _item : PieceOn => false) := by
    funext item
    by_cases hItem : item.square = square
    · simp [hItem]
    · have hEqFalse : (item.square == square) = false := by
        exact Bool.eq_false_iff.mpr (by
          intro hEq
          exact hItem (beq_iff_eq.mp hEq))
      simp [hEqFalse]
  rw [hPred]
  change
    (match List.find? (fun _item : PieceOn => false) board with
    | some item => some item.piece
    | none => none) = none
  induction board with
  | nil =>
      simp
  | cons item rest ih =>
      simp [ih]

/--
Adding an item at a different square preserves emptiness of the queried square.
-/
theorem pieceAt_cons_none_of_ne
    {item : PieceOn} {rest : Board} {square : Square} :
    item.square ≠ square →
    Board.pieceAt rest square = none →
    Board.pieceAt (item :: rest) square = none := by
  intro hNe hRest
  unfold Board.pieceAt at hRest ⊢
  have hHead : (item.square == square) = false := by
    exact Bool.eq_false_iff.mpr (by
      intro hEq
      exact hNe (beq_iff_eq.mp hEq))
  simp [hHead, hRest]

/-- A successful `validateMove` returns the visible source piece. -/
theorem piece_eq_of_validateMove_ok
    {game : GameState} {move : Move} {piece source : Piece} :
    validateMove game move = Except.ok piece →
    game.board.pieceAt move.src = some source →
    piece = source := by
  intro hValid hSource
  unfold validateMove at hValid
  cases hBounds : move.isValid with
  | false =>
      simp [hBounds] at hValid
  | true =>
  simp [hBounds] at hValid
  rw [hSource] at hValid
  by_cases hTurn : source.color = game.turn
  · simp [hTurn] at hValid
    cases hDst : game.board.pieceAt move.dst with
    | none =>
        rw [hDst] at hValid
        cases hShape : validateMoveForPiece game source move with
        | error err =>
            rw [hShape] at hValid
            contradiction
        | ok u =>
            rw [hShape] at hValid
            injection hValid with hPiece
            exact hPiece.symm
    | some target =>
        rw [hDst] at hValid
        by_cases hOwn : target.color = source.color
        · have hTargetTurn : target.color = game.turn := hOwn.trans hTurn
          simp [hTargetTurn] at hValid
        · by_cases hKing : target.kind = PieceKind.king
          · have hTargetNeTurn : target.color ≠ game.turn := by
              intro hTargetTurn
              exact hOwn (hTargetTurn.trans hTurn.symm)
            simp [hTargetNeTurn, hKing] at hValid
          · cases hShape : validateMoveForPiece game source move with
            | error err =>
                have hTargetNeTurn : target.color ≠ game.turn := by
                  intro hTargetTurn
                  exact hOwn (hTargetTurn.trans hTurn.symm)
                simp [hTargetNeTurn, hKing, hShape] at hValid
                contradiction
            | ok u =>
                have hTargetNeTurn : target.color ≠ game.turn := by
                  intro hTargetTurn
                  exact hOwn (hTargetTurn.trans hTurn.symm)
                simp [hTargetNeTurn, hKing, hShape] at hValid
                injection hValid with hPiece
                exact hPiece.symm
  · simp [hTurn] at hValid

/-- A successful `validateMove` returns a piece that was on the source square. -/
theorem source_piece_of_validateMove_ok
    {game : GameState} {move : Move} {piece : Piece} :
    validateMove game move = Except.ok piece →
    game.board.pieceAt move.src = some piece := by
  intro hValid
  rcases source_occupied_of_validateMove_ok hValid with ⟨source, hSource⟩
  have hPiece := piece_eq_of_validateMove_ok hValid hSource
  calc
    game.board.pieceAt move.src = some source := hSource
    _ = some piece := by rw [hPiece]

/-- A successful `validateMove` means the returned piece passed its piece-specific validator. -/
theorem validateMoveForPiece_ok_of_validateMove_ok
    {game : GameState} {move : Move} {piece : Piece} :
    validateMove game move = Except.ok piece →
    validateMoveForPiece game piece move = Except.ok () := by
  intro hValid
  unfold validateMove at hValid
  cases hBounds : move.isValid with
  | false =>
      simp [hBounds] at hValid
  | true =>
      simp [hBounds] at hValid
      cases hSource : game.board.pieceAt move.src with
      | none =>
          simp [hSource] at hValid
      | some source =>
          by_cases hTurn : source.color = game.turn
          · rw [hSource] at hValid
            simp [hTurn] at hValid
            cases hTarget : game.board.pieceAt move.dst with
            | none =>
                rw [hTarget] at hValid
                cases hShape : validateMoveForPiece game source move with
                | error err =>
                    rw [hShape] at hValid
                    contradiction
                | ok u =>
                    rw [hShape] at hValid
                    injection hValid with hPiece
                    subst hPiece
                    exact hShape
            | some target =>
                rw [hTarget] at hValid
                by_cases hOwn : target.color = source.color
                · have hTargetTurn : target.color = game.turn := hOwn.trans hTurn
                  simp [hTargetTurn] at hValid
                · by_cases hKing : target.kind = PieceKind.king
                  · have hTargetNeTurn : target.color ≠ game.turn := by
                      intro hTargetTurn
                      exact hOwn (hTargetTurn.trans hTurn.symm)
                    simp [hTargetNeTurn, hKing] at hValid
                  · cases hShape : validateMoveForPiece game source move with
                    | error err =>
                        have hTargetNeTurn : target.color ≠ game.turn := by
                          intro hTargetTurn
                          exact hOwn (hTargetTurn.trans hTurn.symm)
                        simp [hTargetNeTurn, hKing, hShape] at hValid
                        contradiction
                    | ok u =>
                        have hTargetNeTurn : target.color ≠ game.turn := by
                          intro hTargetTurn
                          exact hOwn (hTargetTurn.trans hTurn.symm)
                        simp [hTargetNeTurn, hKing, hShape] at hValid
                        injection hValid with hPiece
                        subst hPiece
                        exact hShape
          · simp [hSource, hTurn] at hValid

/-- A successful `validateMove` cannot target a square that visibly contains a king. -/
theorem validateMove_ne_king_on_dst
    {game : GameState} {move : Move} {piece : Piece} {color : Color} :
    validateMove game move = Except.ok piece →
    game.board.pieceAt move.dst = some { color := color, kind := PieceKind.king } →
    False := by
  intro hValid hKingDst
  unfold validateMove at hValid
  cases hBounds : move.isValid with
  | false =>
      simp [hBounds] at hValid
  | true =>
  simp [hBounds] at hValid
  cases hSrc : game.board.pieceAt move.src with
  | none =>
      simp [hSrc] at hValid
  | some source =>
      by_cases hTurn : source.color = game.turn
      · rw [hSrc] at hValid
        simp [hTurn] at hValid
        rw [hKingDst] at hValid
        by_cases hOwn : color = source.color
        · have hColorTurn : color = game.turn := hOwn.trans hTurn
          simp [hColorTurn] at hValid
        · have hColorNeTurn : color ≠ game.turn := by
            intro hColorTurn
            exact hOwn (hColorTurn.trans hTurn.symm)
          simp [hColorNeTurn] at hValid
      · simp [hSrc, hTurn] at hValid

/-- A king remains a king after `promoteIfNeeded`. -/
theorem promoteIfNeeded_eq_self_of_king
    {piece : Piece} {move : Move} :
    piece.kind = PieceKind.king →
    piece.promoteIfNeeded move = piece := by
  intro hKing
  unfold Piece.promoteIfNeeded
  cases piece with
  | mk color kind =>
      cases kind <;> simp at hKing ⊢

/-- If the moving piece is a king, the moved board visibly contains that king. -/
theorem hasKing_movePiece_of_moving_king
    {board : Board} {move : Move} {piece : Piece} :
    piece.kind = PieceKind.king →
    HasKing (board.movePiece move piece) piece.color := by
  intro hKing
  refine ⟨move.dst, ?_⟩
  unfold Board.movePiece Board.pieceAt
  have hHead :
      (({ piece := piece.promoteIfNeeded move, square := move.dst } : PieceOn).square ==
        move.dst) = true := by
    simp
  simp
  have hPiece : piece = { color := piece.color, kind := PieceKind.king } := by
    cases piece with
    | mk color kind =>
        cases kind <;> simp at hKing ⊢
  rw [promoteIfNeeded_eq_self_of_king hKing]
  exact hPiece

/-- If an observed king is away from source and destination, `movePiece` preserves it. -/
theorem hasKing_movePiece_of_preserved_square
    {board : Board} {move : Move} {piece : Piece} {color : Color} {kingSquare : Square} :
    board.pieceAt kingSquare = some { color := color, kind := PieceKind.king } →
    kingSquare ≠ move.src →
    kingSquare ≠ move.dst →
    HasKing (board.movePiece move piece) color := by
  intro hKing hNeSrc hNeDst
  refine ⟨kingSquare, ?_⟩
  unfold Board.movePiece Board.pieceAt
  have hHead :
      ¬ (({ piece := piece.promoteIfNeeded move, square := move.dst } : PieceOn).square ==
        kingSquare) = true := by
    intro hEq
    exact hNeDst ((beq_iff_eq.mp hEq).symm)
  simp [hHead]
  change (((board.removeAt move.src).removeAt move.dst).pieceAt kingSquare =
    some { color := color, kind := PieceKind.king })
  rw [pieceAt_removeAt_of_ne hNeDst, pieceAt_removeAt_of_ne hNeSrc]
  exact hKing

/-- A successful piece-specific movement validation cannot leave the piece in place. -/
theorem src_ne_dst_of_validateMoveForPiece_ok
    {game : GameState} {move : Move} {piece : Piece} :
    validateMoveForPiece game piece move = Except.ok () →
    move.src ≠ move.dst := by
  intro hValid hSame
  cases move with
  | mk src dst promotion =>
      dsimp at hSame hValid
      subst dst
      unfold validateMoveForPiece at hValid
      cases piece with
      | mk color kind =>
          cases kind
          · unfold validateMove_king at hValid
            by_cases hPromo : promotion.isSome
            · simp [hPromo] at hValid
            · cases color
              · by_cases hCastle :
                    src = { file := 4, rank := 0 } ∧
                      (src = { file := 6, rank := 0 } ∨ src = { file := 2, rank := 0 })
                · rcases hCastle with ⟨hHome, hSide⟩
                  subst src
                  simp at hSide
                · simp [hPromo, kingAttacksSquare, absInt, kingHomeSquare, homeRank, hCastle] at hValid
              · by_cases hCastle :
                    src = { file := 4, rank := 7 } ∧
                      (src = { file := 6, rank := 7 } ∨ src = { file := 2, rank := 7 })
                · rcases hCastle with ⟨hHome, hSide⟩
                  subst src
                  simp at hSide
                · simp [hPromo, kingAttacksSquare, absInt, kingHomeSquare, homeRank, hCastle] at hValid
          · unfold validateMove_queen queenAttacksSquare at hValid
            by_cases hPromo : promotion.isSome
            · simp [hPromo] at hValid
            · simp [hPromo, absInt] at hValid
          · unfold validateMove_rook rookAttacksSquare at hValid
            by_cases hPromo : promotion.isSome
            · simp [hPromo] at hValid
            · simp [hPromo, absInt] at hValid
          · unfold validateMove_bishop bishopAttacksSquare at hValid
            by_cases hPromo : promotion.isSome
            · simp [hPromo] at hValid
            · simp [hPromo, absInt] at hValid
          · unfold validateMove_knight knightAttacksSquare at hValid
            by_cases hPromo : promotion.isSome
            · simp [hPromo] at hValid
            · simp [hPromo, absInt] at hValid
          · unfold validateMove_pawn at hValid
            by_cases hColor : color = Color.white
            · subst hColor
              simp [absInt] at hValid
            · cases color <;> simp at hColor
              simp [absInt] at hValid

/-- A successful `validateMove` cannot be a stationary move. -/
theorem src_ne_dst_of_validateMove_ok
    {game : GameState} {move : Move} {piece : Piece} :
    validateMove game move = Except.ok piece →
    move.src ≠ move.dst := by
  intro hValid
  unfold validateMove at hValid
  cases hBounds : move.isValid with
  | false =>
      simp [hBounds] at hValid
  | true =>
      simp [hBounds] at hValid
      cases hSource : game.board.pieceAt move.src with
      | none =>
          simp [hSource] at hValid
      | some source =>
          by_cases hTurn : source.color = game.turn
          · rw [hSource] at hValid
            simp [hTurn] at hValid
            cases hTarget : game.board.pieceAt move.dst with
            | none =>
                rw [hTarget] at hValid
                cases hPiece : validateMoveForPiece game source move with
                | error err =>
                    rw [hPiece] at hValid
                    contradiction
                | ok _ =>
                    exact src_ne_dst_of_validateMoveForPiece_ok hPiece
            | some target =>
                rw [hTarget] at hValid
                by_cases hOwn : target.color = source.color
                · have hTargetTurn : target.color = game.turn := hOwn.trans hTurn
                  simp [hTargetTurn] at hValid
                · by_cases hKing : target.kind = PieceKind.king
                  · have hTargetNeTurn : target.color ≠ game.turn := by
                      intro hTargetTurn
                      exact hOwn (hTargetTurn.trans hTurn.symm)
                    simp [hTargetNeTurn, hKing] at hValid
                  · cases hPiece : validateMoveForPiece game source move with
                    | error err =>
                        have hTargetNeTurn : target.color ≠ game.turn := by
                          intro hTargetTurn
                          exact hOwn (hTargetTurn.trans hTurn.symm)
                        simp [hTargetNeTurn, hKing, hPiece] at hValid
                        contradiction
                    | ok _ =>
                        exact src_ne_dst_of_validateMoveForPiece_ok hPiece
          · simp [hSource, hTurn] at hValid

/-- Moving a piece to a different square leaves the old source square empty. -/
theorem pieceAt_movePiece_src_none_of_ne
    {board : Board} {move : Move} {piece : Piece} :
    move.src ≠ move.dst →
    (board.movePiece move piece).pieceAt move.src = none := by
  intro hNe
  unfold Board.movePiece
  apply pieceAt_cons_none_of_ne
  · exact hNe.symm
  · rw [pieceAt_removeAt_of_ne hNe]
    exact pieceAt_removeAt_self

/-- Moving a piece places the promoted form of that piece on the destination square. -/
theorem pieceAt_movePiece_dst
    {board : Board} {move : Move} {piece : Piece} :
    (board.movePiece move piece).pieceAt move.dst = some (piece.promoteIfNeeded move) := by
  unfold Board.movePiece Board.pieceAt
  have hHead :
      (({ piece := piece.promoteIfNeeded move, square := move.dst } : PieceOn).square ==
        move.dst) = true := by
    simp
  simp

/-- If `absInt n` is zero, then the integer `n` itself is zero. -/
theorem int_eq_zero_of_absInt_eq_zero {n : Int} :
    absInt n = 0 →
    n = 0 := by
  intro h
  unfold absInt at h
  split at h
  · omega
  · omega

/--
If a rook attacks a square according to the Basic movement predicate, then the
file delta or rank delta is zero.
-/
theorem rookAttacksSquare_file_delta_eq_zero_or_rank_delta_eq_zero
    {board : Board} {src dst : Square} :
    rookAttacksSquare board src dst = true →
    ((dst.file : Int) - (src.file : Int) = 0) ∨
      ((dst.rank : Int) - (src.rank : Int) = 0) := by
  intro hAttack
  unfold rookAttacksSquare at hAttack
  simp only [Bool.and_eq_true, Bool.or_eq_true, beq_iff_eq] at hAttack
  rcases hAttack with ⟨hLine, _hClear⟩
  rcases hLine with hFile | hRank
  · have hFileZeroNat : absInt ((dst.file : Int) - (src.file : Int)) = 0 :=
      hFile.left
    exact Or.inl (int_eq_zero_of_absInt_eq_zero hFileZeroNat)
  · have hRankZeroNat : absInt ((dst.rank : Int) - (src.rank : Int)) = 0 :=
      hRank.left
    exact Or.inr (int_eq_zero_of_absInt_eq_zero hRankZeroNat)

/-- If a rook attacks a square, then the path between source and target is clear. -/
theorem rookAttacksSquare_pathClear
    {board : Board} {src dst : Square} :
    rookAttacksSquare board src dst = true →
    board.pathClear src dst = true := by
  intro hAttack
  unfold rookAttacksSquare at hAttack
  simp only [Bool.and_eq_true] at hAttack
  exact hAttack.right

/--
A successful rook-specific movement validation forces the file delta or rank
delta to be zero.
-/
theorem validateMove_rook_file_delta_eq_zero_or_rank_delta_eq_zero
    {game : GameState} {move : Move} {color : Color} :
    validateMove_rook game color move = Except.ok () →
    ((move.dst.file : Int) - (move.src.file : Int) = 0) ∨
      ((move.dst.rank : Int) - (move.src.rank : Int) = 0) := by
  intro hRook
  unfold validateMove_rook at hRook
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hRook
  · simp [hPromo] at hRook
    by_cases hAttack : rookAttacksSquare game.board move.src move.dst = true
    · exact rookAttacksSquare_file_delta_eq_zero_or_rank_delta_eq_zero hAttack
    · simp [hAttack] at hRook

/--
A successful piece-specific validation for a rook forces the file delta or rank
delta to be zero.
-/
theorem validateMoveForPiece_rook_file_delta_eq_zero_or_rank_delta_eq_zero
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.rook } move = Except.ok () →
    ((move.dst.file : Int) - (move.src.file : Int) = 0) ∨
      ((move.dst.rank : Int) - (move.src.rank : Int) = 0) := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hRook : validateMove_rook game color move with
  | error err =>
      rw [hRook] at hPiece
      contradiction
  | ok u =>
      exact validateMove_rook_file_delta_eq_zero_or_rank_delta_eq_zero hRook

/-- A successful rook-specific movement validation means the path is clear. -/
theorem validateMove_rook_pathClear
    {game : GameState} {move : Move} {color : Color} :
    validateMove_rook game color move = Except.ok () →
    game.board.pathClear move.src move.dst = true := by
  intro hRook
  unfold validateMove_rook at hRook
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hRook
  · simp [hPromo] at hRook
    by_cases hAttack : rookAttacksSquare game.board move.src move.dst = true
    · exact rookAttacksSquare_pathClear hAttack
    · simp [hAttack] at hRook

/-- A successful piece-specific validation for a rook means the path is clear. -/
theorem validateMoveForPiece_rook_pathClear
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.rook } move = Except.ok () →
    game.board.pathClear move.src move.dst = true := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hRook : validateMove_rook game color move with
  | error err =>
      rw [hRook] at hPiece
      contradiction
  | ok u =>
      exact validateMove_rook_pathClear hRook

/--
If a bishop attacks a square according to the Basic movement predicate, then the
absolute file and rank deltas are equal.
-/
theorem bishopAttacksSquare_abs_file_delta_eq_abs_rank_delta
    {board : Board} {src dst : Square} :
    bishopAttacksSquare board src dst = true →
    absInt ((dst.file : Int) - (src.file : Int)) =
      absInt ((dst.rank : Int) - (src.rank : Int)) := by
  intro hAttack
  unfold bishopAttacksSquare at hAttack
  simp only [Bool.and_eq_true, beq_iff_eq] at hAttack
  exact hAttack.left.left

/-- If a bishop attacks a square, then the path between source and target is clear. -/
theorem bishopAttacksSquare_pathClear
    {board : Board} {src dst : Square} :
    bishopAttacksSquare board src dst = true →
    board.pathClear src dst = true := by
  intro hAttack
  unfold bishopAttacksSquare at hAttack
  simp only [Bool.and_eq_true, beq_iff_eq] at hAttack
  exact hAttack.right

/--
A successful bishop-specific movement validation forces equal absolute file and
rank deltas.
-/
theorem validateMove_bishop_abs_file_delta_eq_abs_rank_delta
    {game : GameState} {move : Move} {color : Color} :
    validateMove_bishop game color move = Except.ok () →
    absInt ((move.dst.file : Int) - (move.src.file : Int)) =
      absInt ((move.dst.rank : Int) - (move.src.rank : Int)) := by
  intro hBishop
  unfold validateMove_bishop at hBishop
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hBishop
  · simp [hPromo] at hBishop
    by_cases hAttack : bishopAttacksSquare game.board move.src move.dst = true
    · exact bishopAttacksSquare_abs_file_delta_eq_abs_rank_delta hAttack
    · simp [hAttack] at hBishop

/--
A successful piece-specific validation for a bishop forces equal absolute file
and rank deltas.
-/
theorem validateMoveForPiece_bishop_abs_file_delta_eq_abs_rank_delta
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.bishop } move = Except.ok () →
    absInt ((move.dst.file : Int) - (move.src.file : Int)) =
      absInt ((move.dst.rank : Int) - (move.src.rank : Int)) := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hBishop : validateMove_bishop game color move with
  | error err =>
      rw [hBishop] at hPiece
      contradiction
  | ok u =>
      exact validateMove_bishop_abs_file_delta_eq_abs_rank_delta hBishop

/-- A successful bishop-specific movement validation means the path is clear. -/
theorem validateMove_bishop_pathClear
    {game : GameState} {move : Move} {color : Color} :
    validateMove_bishop game color move = Except.ok () →
    game.board.pathClear move.src move.dst = true := by
  intro hBishop
  unfold validateMove_bishop at hBishop
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hBishop
  · simp [hPromo] at hBishop
    by_cases hAttack : bishopAttacksSquare game.board move.src move.dst = true
    · exact bishopAttacksSquare_pathClear hAttack
    · simp [hAttack] at hBishop

/-- A successful piece-specific validation for a bishop means the path is clear. -/
theorem validateMoveForPiece_bishop_pathClear
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.bishop } move = Except.ok () →
    game.board.pathClear move.src move.dst = true := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hBishop : validateMove_bishop game color move with
  | error err =>
      rw [hBishop] at hPiece
      contradiction
  | ok u =>
      exact validateMove_bishop_pathClear hBishop

/--
If a knight attacks a square according to the Basic movement predicate, then its
absolute deltas are `(1, 2)` or `(2, 1)`.
-/
theorem knightAttacksSquare_abs_delta_shape
    {src dst : Square} :
    knightAttacksSquare src dst = true →
    (absInt ((dst.file : Int) - (src.file : Int)) = 1 ∧
        absInt ((dst.rank : Int) - (src.rank : Int)) = 2) ∨
      (absInt ((dst.file : Int) - (src.file : Int)) = 2 ∧
        absInt ((dst.rank : Int) - (src.rank : Int)) = 1) := by
  intro hAttack
  unfold knightAttacksSquare at hAttack
  simp only [Bool.or_eq_true, Bool.and_eq_true, beq_iff_eq] at hAttack
  exact hAttack

/--
A successful knight-specific movement validation forces the usual L-shaped
absolute deltas.
-/
theorem validateMove_knight_abs_delta_shape
    {game : GameState} {move : Move} {color : Color} :
    validateMove_knight game color move = Except.ok () →
    (absInt ((move.dst.file : Int) - (move.src.file : Int)) = 1 ∧
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) = 2) ∨
      (absInt ((move.dst.file : Int) - (move.src.file : Int)) = 2 ∧
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) = 1) := by
  intro hKnight
  unfold validateMove_knight at hKnight
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hKnight
  · simp [hPromo] at hKnight
    by_cases hAttack : knightAttacksSquare move.src move.dst = true
    · exact knightAttacksSquare_abs_delta_shape hAttack
    · simp [hAttack] at hKnight

/--
A successful piece-specific validation for a knight forces the usual L-shaped
absolute deltas.
-/
theorem validateMoveForPiece_knight_abs_delta_shape
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.knight } move = Except.ok () →
    (absInt ((move.dst.file : Int) - (move.src.file : Int)) = 1 ∧
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) = 2) ∨
      (absInt ((move.dst.file : Int) - (move.src.file : Int)) = 2 ∧
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) = 1) := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hKnight : validateMove_knight game color move with
  | error err =>
      rw [hKnight] at hPiece
      contradiction
  | ok u =>
      exact validateMove_knight_abs_delta_shape hKnight

/--
If a queen attacks a square according to the Basic movement predicate, then it
has either equal absolute deltas, a zero file delta, or a zero rank delta.
-/
theorem queenAttacksSquare_abs_diag_or_file_or_rank
    {board : Board} {src dst : Square} :
    queenAttacksSquare board src dst = true →
    absInt ((dst.file : Int) - (src.file : Int)) =
        absInt ((dst.rank : Int) - (src.rank : Int)) ∨
      ((dst.file : Int) - (src.file : Int) = 0) ∨
      ((dst.rank : Int) - (src.rank : Int) = 0) := by
  intro hAttack
  unfold queenAttacksSquare at hAttack
  simp only [Bool.and_eq_true, Bool.or_eq_true, beq_iff_eq] at hAttack
  rcases hAttack with ⟨hLine, _hClear⟩
  rcases hLine with hLine | hRank
  · rcases hLine with hDiag | hFile
    · exact Or.inl hDiag.left
    · have hFileZeroNat : absInt ((dst.file : Int) - (src.file : Int)) = 0 :=
        hFile.left
      exact Or.inr (Or.inl (int_eq_zero_of_absInt_eq_zero hFileZeroNat))
  · have hRankZeroNat : absInt ((dst.rank : Int) - (src.rank : Int)) = 0 :=
      hRank.left
    exact Or.inr (Or.inr (int_eq_zero_of_absInt_eq_zero hRankZeroNat))

/-- If a queen attacks a square, then the path between source and target is clear. -/
theorem queenAttacksSquare_pathClear
    {board : Board} {src dst : Square} :
    queenAttacksSquare board src dst = true →
    board.pathClear src dst = true := by
  intro hAttack
  unfold queenAttacksSquare at hAttack
  simp only [Bool.and_eq_true] at hAttack
  exact hAttack.right

/--
A successful queen-specific movement validation forces a diagonal, file, or rank
movement shape.
-/
theorem validateMove_queen_abs_diag_or_file_or_rank
    {game : GameState} {move : Move} {color : Color} :
    validateMove_queen game color move = Except.ok () →
    absInt ((move.dst.file : Int) - (move.src.file : Int)) =
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) ∨
      ((move.dst.file : Int) - (move.src.file : Int) = 0) ∨
      ((move.dst.rank : Int) - (move.src.rank : Int) = 0) := by
  intro hQueen
  unfold validateMove_queen at hQueen
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hQueen
  · simp [hPromo] at hQueen
    by_cases hAttack : queenAttacksSquare game.board move.src move.dst = true
    · exact queenAttacksSquare_abs_diag_or_file_or_rank hAttack
    · simp [hAttack] at hQueen

/--
A successful piece-specific validation for a queen forces a diagonal, file, or
rank movement shape.
-/
theorem validateMoveForPiece_queen_abs_diag_or_file_or_rank
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.queen } move = Except.ok () →
    absInt ((move.dst.file : Int) - (move.src.file : Int)) =
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) ∨
      ((move.dst.file : Int) - (move.src.file : Int) = 0) ∨
      ((move.dst.rank : Int) - (move.src.rank : Int) = 0) := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hQueen : validateMove_queen game color move with
  | error err =>
      rw [hQueen] at hPiece
      contradiction
  | ok u =>
      exact validateMove_queen_abs_diag_or_file_or_rank hQueen

/-- A successful queen-specific movement validation means the path is clear. -/
theorem validateMove_queen_pathClear
    {game : GameState} {move : Move} {color : Color} :
    validateMove_queen game color move = Except.ok () →
    game.board.pathClear move.src move.dst = true := by
  intro hQueen
  unfold validateMove_queen at hQueen
  by_cases hPromo : move.promotion.isSome
  · simp [hPromo] at hQueen
  · simp [hPromo] at hQueen
    by_cases hAttack : queenAttacksSquare game.board move.src move.dst = true
    · exact queenAttacksSquare_pathClear hAttack
    · simp [hAttack] at hQueen

/-- A successful piece-specific validation for a queen means the path is clear. -/
theorem validateMoveForPiece_queen_pathClear
    {game : GameState} {move : Move} {color : Color} :
    validateMoveForPiece game { color := color, kind := PieceKind.queen } move = Except.ok () →
    game.board.pathClear move.src move.dst = true := by
  intro hPiece
  unfold validateMoveForPiece at hPiece
  simp at hPiece
  cases hQueen : validateMove_queen game color move with
  | error err =>
      rw [hQueen] at hPiece
      contradiction
  | ok u =>
      exact validateMove_queen_pathClear hQueen

end Chess.Theory.Moves
