import Chess.Engine.Movement.Pawn
import Chess.Theory.Engine.Movement.Common

namespace Chess.Movement

/-- Pawn attack-list membership is exactly the executable pawn attack test. -/
theorem mem_pawnAttackSquares_iff
    (board : ChessBoard) (color : Color) (src dst : Square) :
    dst ∈ pawnAttackSquares board color src ↔
      isPawnAttackSquare board color src dst = true := by
  unfold pawnAttackSquares
  rw [mem_flatMap_unitRays_iff]
  constructor
  · rintro ⟨ray, hVector, hDirection, hDistance, hMember⟩
    simp [isPawnAttackSquare, hVector, hDirection, hDistance, hMember]
  · intro h
    simp only [isPawnAttackSquare] at h
    split at h
    · rename_i ray hVector
      simp only [Bool.and_eq_true, decide_eq_true_eq] at h
      exact ⟨ray, hVector, h.1.1, h.1.2, h.2⟩
    · contradiction

/-- A pawn attack list never contains its source square. -/
theorem ne_of_mem_pawnAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ pawnAttackSquares board color src) : src ≠ dst := by
  unfold pawnAttackSquares at h
  simp only [List.mem_flatMap] at h
  rcases h with ⟨direction, _, hRay⟩
  exact ne_of_mem_rayAttackSquares hRay

end Chess.Movement
