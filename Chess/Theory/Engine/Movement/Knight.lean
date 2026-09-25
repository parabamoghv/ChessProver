import Chess.Engine.Movement.Knight
import Chess.Theory.Engine.Movement.Common

namespace Chess.Movement

/-- Knight attack-list membership is exactly the executable knight attack test. -/
theorem mem_knightAttackSquares_iff
    (board : ChessBoard) (color : Color) (src dst : Square) :
    dst ∈ knightAttackSquares board color src ↔
      isKnightAttackSquare board color src dst = true := by
  constructor
  · intro h
    simp only [knightAttackSquares, List.mem_flatMap] at h
    rcases h with ⟨direction, _, hAux⟩
    unfold knightAttackSquaresAux at hAux
    split at hAux
    · contradiction
    · rename_i next hOffset
      have hDirection :=
        (Theory.Engine.Geometry.knightDirection?_eq_some_iff_offset?_eq_some
          src next direction).mpr hOffset
      split at hAux
      · rename_i piece hPiece
        split at hAux
        · contradiction
        · simp only [List.mem_singleton] at hAux
          subst dst
          simp [isKnightAttackSquare, *]
      · rename_i hEmpty
        simp only [List.mem_singleton] at hAux
        subst dst
        simp [isKnightAttackSquare, hDirection, hEmpty]
  · intro h
    simp only [isKnightAttackSquare] at h
    split at h
    · rename_i direction hDirection
      have hOffset :=
        (Theory.Engine.Geometry.knightDirection?_eq_some_iff_offset?_eq_some
          src dst direction).mp hDirection
      simp only [knightAttackSquares, List.mem_flatMap]
      refine ⟨direction, Square.KnightDirection.mem_all direction, ?_⟩
      unfold knightAttackSquaresAux
      rw [hOffset]
      split at h
      · rename_i piece hPiece
        simp only [decide_eq_true_eq] at h
        simp [hPiece, h]
      · simp_all
    · contradiction

/-- Every successful knight attack has a `1 × 2` or `2 × 1` displacement. -/
theorem knight_distances_of_isKnightAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isKnightAttackSquare board color src dst) :
    (Square.fileDistance src dst = 1 ∧ Square.rankDistance src dst = 2) ∨
      (Square.fileDistance src dst = 2 ∧ Square.rankDistance src dst = 1) := by
  simp only [isKnightAttackSquare] at h
  split at h
  · exact Theory.Engine.Geometry.knight_distances_of_knightDirection?_eq_some ‹_›
  · contradiction

/-- A knight attack list never contains its source square. -/
theorem ne_of_mem_knightAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ knightAttackSquares board color src) : src ≠ dst := by
  have hAttack := (mem_knightAttackSquares_iff board color src dst).mp h
  simp only [isKnightAttackSquare] at hAttack
  split at hAttack
  · exact Theory.Engine.Geometry.ne_of_knightDirection?_eq_some ‹_›
  · contradiction

end Chess.Movement
