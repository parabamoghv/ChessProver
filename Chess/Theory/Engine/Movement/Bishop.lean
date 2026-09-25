import Chess.Engine.Movement.Bishop
import Chess.Theory.Engine.Movement.Common

namespace Chess.Movement

/-- Bishop attack-list membership is exactly the executable bishop attack test. -/
theorem mem_bishopAttackSquares_iff
    (board : ChessBoard) (color : Color) (src dst : Square) :
    dst ∈ bishopAttackSquares board color src ↔
      isBishopAttackSquare board color src dst = true := by
  unfold bishopAttackSquares
  rw [mem_flatMap_fullRays_iff]
  constructor
  · rintro ⟨ray, hVector, hDirection, hMember⟩
    simp [isBishopAttackSquare, hVector, hDirection, hMember]
  · intro h
    simp only [isBishopAttackSquare] at h
    split at h
    · rename_i ray hVector
      simp only [Bool.and_eq_true, decide_eq_true_eq] at h
      exact ⟨ray, hVector, h.1, h.2⟩
    · contradiction

/-- Every listed bishop destination satisfies the executable bishop attack test. -/
theorem isBishopAttackSquare_of_mem_bishopAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ bishopAttackSquares board color src) :
    isBishopAttackSquare board color src dst :=
  (mem_bishopAttackSquares_iff board color src dst).mp h

/-- Every executable bishop attack is present in the generated attack list. -/
theorem mem_bishopAttackSquares_of_isBishopAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isBishopAttackSquare board color src dst) :
    dst ∈ bishopAttackSquares board color src :=
  (mem_bishopAttackSquares_iff board color src dst).mpr h

/-- Every executable bishop attack lies on a diagonal through its source. -/
theorem sameDiagonal_of_isBishopAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isBishopAttackSquare board color src dst) :
    Square.sameDiagonal src dst := by
  simp only [isBishopAttackSquare] at h
  split at h
  · rename_i ray hRay
    simp only [Bool.and_eq_true, decide_eq_true_eq] at h
    exact sameDiagonal_of_mem_rayAttackSquares h.1 h.2
  · contradiction

/-- A listed bishop endpoint is not occupied by a piece of the moving color. -/
theorem get_ne_some_of_mem_bishopAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ bishopAttackSquares board color src) :
    ∀ piece : Piece, piece.color = color → board.get dst ≠ some piece := by
  unfold bishopAttackSquares at h
  simp only [List.mem_flatMap] at h
  rcases h with ⟨direction, _, hRay⟩
  exact get_ne_some_of_mem_rayAttackSquares hRay

/-- A bishop attack list never contains its source square. -/
theorem ne_of_mem_bishopAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ bishopAttackSquares board color src) : src ≠ dst := by
  unfold bishopAttackSquares at h
  simp only [List.mem_flatMap] at h
  rcases h with ⟨direction, _, hRay⟩
  exact ne_of_mem_rayAttackSquares hRay

end Chess.Movement
