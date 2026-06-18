import Chess.Engine.Geometry

/-!
  Engine-level geometry facts for chess theory.
-/

namespace Chess

namespace Theory

namespace Engine

namespace Geometry

/-- If two squares are not adjacent, then one coordinate distance is greater than one. -/
theorem file_or_rank_far_of_not_adjacentSquares
    {a b : Square}
    (h : ¬ Square.adjacent a b) :
    Square.fileDistance a b > 1 ∨ Square.rankDistance a b > 1 := by
  unfold Square.adjacent at h
  by_cases hFile : Square.fileDistance a b <= 1
  · by_cases hRank : Square.rankDistance a b <= 1
    · have hAdjacent :
        (Square.fileDistance a b <= 1 && Square.rankDistance a b <= 1) = true := by
        simp only [hFile, hRank, decide_true, Bool.true_and]
      exact False.elim (h hAdjacent)
    · right
      omega
  · left
    omega

/-- If one coordinate distance is greater than one, then the two squares are not adjacent. -/
theorem not_adjacentSquares_of_file_or_rank_far
    {a b : Square}
    (h : Square.fileDistance a b > 1 ∨ Square.rankDistance a b > 1) :
    ¬ Square.adjacent a b := by
  unfold Square.adjacent
  intro hAdjacent
  simp only [Bool.and_eq_true, decide_eq_true_eq] at hAdjacent
  rcases hAdjacent with ⟨hFile, hRank⟩
  rcases h with hFar | hFar
  · omega
  · omega

/-- Two squares are not adjacent exactly when one coordinate distance is greater than one. -/
theorem not_adjacentSquares_iff_file_or_rank_far
    (a b : Square) :
    ¬ Square.adjacent a b ↔
      Square.fileDistance a b > 1 ∨ Square.rankDistance a b > 1 := by
  constructor
  · exact file_or_rank_far_of_not_adjacentSquares
  · exact not_adjacentSquares_of_file_or_rank_far

end Geometry

end Engine

end Theory

end Chess
