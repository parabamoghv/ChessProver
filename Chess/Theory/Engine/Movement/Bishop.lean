import Chess.Engine.Movement.Bishop
import Chess.Theory.Engine.Movement.Common
namespace Chess.Movement

/-- Bishop-list membership comes from one of the four diagonal rays. -/
theorem exists_of_mem_bishopAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ bishopAttackSquares board color src) :
    ∃ step, step ∈ [(1, 1), (1, -1), (-1, 1), (-1, -1)] ∧
      dst ∈ rayAttackSquares board color src step.1 step.2 := by
  simpa only [bishopAttackSquares, List.mem_flatMap] using h

/-- A listed bishop destination has a clear source-to-destination path. -/
theorem pathClear_of_mem_bishopAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ bishopAttackSquares board color src) :
    board.pathClear src dst := by
  sorry

/-- Every listed bishop destination satisfies the Boolean bishop predicate. -/
theorem isBishopAttackSquare_of_mem_bishopAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ bishopAttackSquares board color src) :
    isBishopAttackSquare board src dst := by
  rcases exists_of_mem_bishopAttackSquares h with ⟨step, hStep, hRay⟩
  simp at hStep
  rcases hStep with rfl | rfl | rfl | rfl
  · have hDiagonal := sameDiagonal_of_mem_rayAttackSquares_one_one hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isBishopAttackSquare, hDiagonal, hNe,
      pathClear_of_mem_bishopAttackSquares h]
  · have hDiagonal := sameDiagonal_of_mem_rayAttackSquares_one_negOne hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isBishopAttackSquare, hDiagonal, hNe,
      pathClear_of_mem_bishopAttackSquares h]
  · have hDiagonal := sameDiagonal_of_mem_rayAttackSquares_negOne_one hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isBishopAttackSquare, hDiagonal, hNe,
      pathClear_of_mem_bishopAttackSquares h]
  · have hDiagonal := sameDiagonal_of_mem_rayAttackSquares_negOne_negOne hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isBishopAttackSquare, hDiagonal, hNe,
      pathClear_of_mem_bishopAttackSquares h]

/-- A bishop list cannot contain a friendly occupied endpoint. -/
theorem not_mem_bishopAttackSquares_of_get_eq_sameColor
    {board : ChessBoard} {color : Color} {src dst : Square} {piece : Piece}
    (hPiece : board.get dst = some piece) (hColor : piece.color = color) :
    dst ∉ bishopAttackSquares board color src := by
  intro hMem
  rcases exists_of_mem_bishopAttackSquares hMem with ⟨_, _, hRay⟩
  exact get_ne_some_of_mem_rayAttackSquares hRay piece hColor hPiece

/-- Every Boolean-valid bishop target with a non-friendly endpoint is generated. -/
theorem mem_bishopAttackSquares_of_isBishopAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hBishop : isBishopAttackSquare board src dst)
    (hEndpoint : ∀ piece, board.get dst = some piece → piece.color ≠ color) :
    dst ∈ bishopAttackSquares board color src := by
  sorry

/-- A Boolean-valid bishop target with an empty endpoint is generated. -/
theorem mem_bishopAttackSquares_of_isBishopAttackSquare_of_empty
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hBishop : isBishopAttackSquare board src dst)
    (hEmpty : board.get dst = none) :
    dst ∈ bishopAttackSquares board color src := by
  apply mem_bishopAttackSquares_of_isBishopAttackSquare hBishop
  intro piece hPiece
  rw [hEmpty] at hPiece
  contradiction

/-- A Boolean-valid bishop target occupied by an opponent is generated. -/
theorem mem_bishopAttackSquares_of_isBishopAttackSquare_of_opponent
    {board : ChessBoard} {color : Color} {src dst : Square} {piece : Piece}
    (hBishop : isBishopAttackSquare board src dst)
    (hPiece : board.get dst = some piece)
    (hOpponent : piece.color ≠ color) :
    dst ∈ bishopAttackSquares board color src := by
  apply mem_bishopAttackSquares_of_isBishopAttackSquare hBishop
  intro endpoint hEndpoint
  rw [hPiece] at hEndpoint
  cases Option.some.inj hEndpoint
  exact hOpponent

end Chess.Movement
