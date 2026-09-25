import Chess.Engine.Movement.King
import Chess.Theory.Engine.Movement.Common

namespace Chess.Movement

/-- King attack-list membership is exactly the executable ordinary king attack test. -/
theorem mem_kingAttackSquares_iff
    (board : ChessBoard) (color : Color) (src dst : Square) :
    dst ∈ kingAttackSquares board color src ↔
      isKingAttackSquare board color src dst = true := by
  unfold kingAttackSquares
  rw [mem_flatMap_unitRays_iff]
  constructor
  · rintro ⟨ray, hVector, hDirection, hDistance, hMember⟩
    simp [isKingAttackSquare, hVector, hDirection, hDistance, hMember]
  · intro h
    simp only [isKingAttackSquare] at h
    split at h
    · rename_i ray hVector
      simp only [Bool.and_eq_true, decide_eq_true_eq] at h
      exact ⟨ray, hVector, h.1.1, h.1.2, h.2⟩
    · contradiction

/-- A king attack list never contains its source square. -/
theorem ne_of_mem_kingAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ kingAttackSquares board color src) : src ≠ dst := by
  unfold kingAttackSquares at h
  simp only [List.mem_flatMap] at h
  rcases h with ⟨direction, _, hRay⟩
  exact ne_of_mem_rayAttackSquares hRay

/-- Equal source and destination files do not determine a castling side. -/
@[simp] theorem castleSide?_same_file (src dst : Square)
    (h : src.fileNat = dst.fileNat) : castleSide? src dst = none := by
  simp [castleSide?, h]

end Chess.Movement
