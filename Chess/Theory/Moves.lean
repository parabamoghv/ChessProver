import Chess.Theory.Moves_helper

namespace Chess.Theory.Moves

open Chess

section MovedPieceCertificates

/--
A successful Basic-level `applyMove` certificate determines the exact piece
returned by `validateMove`.

The value of this subtype is the piece being moved; the proof component is kept
as an internal bridge back to the validator.
-/
def movedPieceCertificateOfApplyMoveOk
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    { piece : Piece // validateMove game move = Except.ok piece } := by
  unfold applyMove at hApply
  cases hValid : validateMove game move with
  | error err =>
      rw [hValid] at hApply
      contradiction
  | ok piece =>
      exact ⟨piece, rfl⟩

/-- The piece moved by a successful Basic-level `applyMove`. -/
def movedPieceOfApplyMoveOk
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) : Piece :=
  (movedPieceCertificateOfApplyMoveOk hApply).val

/-- The moved piece is exactly the piece returned by Basic move validation. -/
theorem validateMove_movedPieceOfApplyMoveOk
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    validateMove game move = Except.ok (movedPieceOfApplyMoveOk hApply) :=
  (movedPieceCertificateOfApplyMoveOk hApply).property

end MovedPieceCertificates

section BoardTransition

/--
The piece moved by a successful Basic-level `applyMove` was on the source square
in the initial state.
-/
theorem source_piece_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    game.board.pieceAt move.src = some (movedPieceOfApplyMoveOk hApply) :=
  source_piece_of_validateMove_ok (validateMove_movedPieceOfApplyMoveOk hApply)

/-- A successful Basic-level `applyMove` implies the source square was occupied. -/
theorem source_occupied_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    ∃ source, game.board.pieceAt move.src = some source :=
  ⟨movedPieceOfApplyMoveOk hApply, source_piece_of_applyMove_ok hApply⟩

/-- A successful Basic-level `applyMove` flips the side to move. -/
theorem turn_eq_other_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    next.turn = game.turn.other := by
  let movingPiece := movedPieceOfApplyMoveOk hApply
  have hPiece : validateMove game move = Except.ok movingPiece :=
    validateMove_movedPieceOfApplyMoveOk hApply
  unfold applyMove at hApply
  rw [hPiece] at hApply
  injection hApply with hNext
  rw [← hNext]

/-- A successful Basic-level `applyMove` has the expected board transition. -/
theorem board_eq_movePiece_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    next.board = game.board.movePiece move (movedPieceOfApplyMoveOk hApply) := by
  let movingPiece := movedPieceOfApplyMoveOk hApply
  change next.board = game.board.movePiece move movingPiece
  have hPiece : validateMove game move = Except.ok movingPiece :=
    validateMove_movedPieceOfApplyMoveOk hApply
  unfold applyMove at hApply
  rw [hPiece] at hApply
  injection hApply with hNext
  rw [← hNext]

/-- A successful Basic-level `applyMove` leaves the source square empty in the next state. -/
theorem source_empty_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    next.board.pieceAt move.src = none := by
  rw [board_eq_movePiece_of_applyMove_ok hApply]
  exact pieceAt_movePiece_src_none_of_ne
    (src_ne_dst_of_validateMove_ok (validateMove_movedPieceOfApplyMoveOk hApply))

/--
The promoted form of the moved piece is on the target square in the next state
after a successful Basic-level `applyMove`.
-/
theorem target_piece_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    next.board.pieceAt move.dst = some ((movedPieceOfApplyMoveOk hApply).promoteIfNeeded move) := by
  rw [board_eq_movePiece_of_applyMove_ok hApply]
  exact pieceAt_movePiece_dst

/-- A successful Basic-level `applyMove` implies the target square is occupied afterward. -/
theorem target_occupied_of_applyMove_ok
    {game next : GameState} {move : Move}
    (hApply : applyMove game move = Except.ok next) :
    ∃ target, next.board.pieceAt move.dst = some target :=
  ⟨(movedPieceOfApplyMoveOk hApply).promoteIfNeeded move,
    target_piece_of_applyMove_ok hApply⟩

end BoardTransition

section KingMoves


end KingMoves

section RookMoves

/--
If a successful Basic-level move moved a rook, then its file delta or rank delta
is zero.
-/
theorem rook_file_delta_eq_zero_or_rank_delta_eq_zero_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hRook : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.rook }) :
    ((move.dst.file : Int) - (move.src.file : Int) = 0) ∨
      ((move.dst.rank : Int) - (move.src.rank : Int) = 0) := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hRook] at hShape
  exact validateMoveForPiece_rook_file_delta_eq_zero_or_rank_delta_eq_zero hShape

/-- If a successful Basic-level move moved a rook, then its path is clear. -/
theorem rook_pathClear_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hRook : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.rook }) :
    game.board.pathClear move.src move.dst = true := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hRook] at hShape
  exact validateMoveForPiece_rook_pathClear hShape

end RookMoves

section BishopMoves

/--
If a successful Basic-level move moved a bishop, then its absolute file and rank
deltas are equal.
-/
theorem bishop_abs_file_delta_eq_abs_rank_delta_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hBishop : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.bishop }) :
    absInt ((move.dst.file : Int) - (move.src.file : Int)) =
      absInt ((move.dst.rank : Int) - (move.src.rank : Int)) := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hBishop] at hShape
  exact validateMoveForPiece_bishop_abs_file_delta_eq_abs_rank_delta hShape

/-- If a successful Basic-level move moved a bishop, then its path is clear. -/
theorem bishop_pathClear_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hBishop : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.bishop }) :
    game.board.pathClear move.src move.dst = true := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hBishop] at hShape
  exact validateMoveForPiece_bishop_pathClear hShape

end BishopMoves

section KnightMoves

/--
If a successful Basic-level move moved a knight, then its absolute deltas have
the usual L shape.
-/
theorem knight_abs_delta_shape_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hKnight : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.knight }) :
    (absInt ((move.dst.file : Int) - (move.src.file : Int)) = 1 ∧
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) = 2) ∨
      (absInt ((move.dst.file : Int) - (move.src.file : Int)) = 2 ∧
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) = 1) := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hKnight] at hShape
  exact validateMoveForPiece_knight_abs_delta_shape hShape

end KnightMoves

section QueenMoves

/--
If a successful Basic-level move moved a queen, then it has a diagonal, file, or
rank movement shape.
-/
theorem queen_abs_diag_or_file_or_rank_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hQueen : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.queen }) :
    absInt ((move.dst.file : Int) - (move.src.file : Int)) =
        absInt ((move.dst.rank : Int) - (move.src.rank : Int)) ∨
      ((move.dst.file : Int) - (move.src.file : Int) = 0) ∨
      ((move.dst.rank : Int) - (move.src.rank : Int) = 0) := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hQueen] at hShape
  exact validateMoveForPiece_queen_abs_diag_or_file_or_rank hShape

/-- If a successful Basic-level move moved a queen, then its path is clear. -/
theorem queen_pathClear_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next)
    (hQueen : movedPieceOfApplyMoveOk hApply = { color := color, kind := PieceKind.queen }) :
    game.board.pathClear move.src move.dst = true := by
  have hValid := validateMove_movedPieceOfApplyMoveOk hApply
  have hShape := validateMoveForPiece_ok_of_validateMove_ok hValid
  rw [hQueen] at hShape
  exact validateMoveForPiece_queen_pathClear hShape

end QueenMoves

section KingCount

/--
A successful Basic-level move preserves the existence of any observed king.

The intended reason is that `validateMove` rejects king captures, so `applyMove`
cannot remove a visible king of either color from the board.
-/
theorem hasKing_of_applyMove_ok
    {game next : GameState} {move : Move} {color : Color}
    (hApply : applyMove game move = Except.ok next) :
    HasKing game.board color →
    HasKing next.board color := by
  intro hHasKing
  let movingPiece := movedPieceOfApplyMoveOk hApply
  have hValid : validateMove game move = Except.ok movingPiece :=
    validateMove_movedPieceOfApplyMoveOk hApply
  rw [board_eq_movePiece_of_applyMove_ok hApply]
  change HasKing (game.board.movePiece move movingPiece) color
  rcases hHasKing with ⟨kingSquare, hKing⟩
  by_cases hMovingKing : movingPiece = { color := color, kind := PieceKind.king }
  · rw [hMovingKing]
    exact hasKing_movePiece_of_moving_king (board := game.board) (move := move)
      (piece := { color := color, kind := PieceKind.king }) rfl
  · have hNeSrc : kingSquare ≠ move.src := by
      intro hEq
      have hSource :
          game.board.pieceAt move.src = some { color := color, kind := PieceKind.king } := by
        simpa [hEq] using hKing
      have hPiece := piece_eq_of_validateMove_ok hValid hSource
      exact hMovingKing hPiece
    have hNeDst : kingSquare ≠ move.dst := by
      intro hEq
      exact validateMove_ne_king_on_dst hValid (by simpa [hEq] using hKing)
    exact hasKing_movePiece_of_preserved_square hKing hNeSrc hNeDst


end KingCount

end Chess.Theory.Moves
