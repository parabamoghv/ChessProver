import Chess.Theory.Engine.API_Geometry

/-!
  Engine-level geometry facts for chess theory.
-/

namespace Chess

namespace Theory

namespace Engine

namespace Geometry
/-- Two squares have file distance zero exactly when their files agree. -/
theorem fileDistance_eq_zero_iff (a b : Square) :
    Square.fileDistance a b = 0 ↔ a.file = b.file := by
  rcases a with ⟨⟨af, haf⟩, ar⟩
  rcases b with ⟨⟨bf, hbf⟩, br⟩
  simp only [Square.fileDistance, Square.fileDelta, Square.fileInt,
    BoardIndex.toInt, BoardIndex.toNat, Square.absInt]
  split <;> simp_all <;> omega

/-- Two squares have rank distance zero exactly when their ranks agree. -/
theorem rankDistance_eq_zero_iff (a b : Square) :
    Square.rankDistance a b = 0 ↔ a.rank = b.rank := by
  rcases a with ⟨af, ⟨ar, har⟩⟩
  rcases b with ⟨bf, ⟨br, hbr⟩⟩
  simp only [Square.rankDistance, Square.rankDelta, Square.rankInt,
    BoardIndex.toInt, BoardIndex.toNat, Square.absInt]
  split <;> simp_all <;> omega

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

/-- A successful offset changes both integer coordinates by the requested steps. -/
theorem coordinates_of_offset?_eq_some
    {src next : Square} {fileStep rankStep : Int}
    (hOffset : src.offset? fileStep rankStep = some next) :
    next.fileInt = src.fileInt + fileStep ∧
      next.rankInt = src.rankInt + rankStep := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases next with ⟨⟨nextFile, hNextFile⟩, ⟨nextRank, hNextRank⟩⟩
  simp [Square.offset?, Square.ofNat?, BoardIndex.ofNat?, Square.fileInt,
    Square.rankInt, BoardIndex.toInt, BoardIndex.toNat] at hOffset ⊢
  rcases hOffset with ⟨hFileBounds, hRankBounds, hCoordinates⟩
  simp [hFileBounds.2, hRankBounds.2] at hCoordinates
  constructor <;> omega

/-- The file coordinate of a successful offset is the source file plus its file step. -/
theorem fileInt_eq_add_of_offset?_eq_some
    {src next : Square} {fileStep rankStep : Int}
    (hOffset : src.offset? fileStep rankStep = some next) :
    next.fileInt = src.fileInt + fileStep :=
  (coordinates_of_offset?_eq_some hOffset).1

/-- The rank coordinate of a successful offset is the source rank plus its rank step. -/
theorem rankInt_eq_add_of_offset?_eq_some
    {src next : Square} {fileStep rankStep : Int}
    (hOffset : src.offset? fileStep rankStep = some next) :
    next.rankInt = src.rankInt + rankStep :=
  (coordinates_of_offset?_eq_some hOffset).2

/-- A successful offset by a nonzero step reaches a different square. -/
theorem ne_of_offset?_eq_some_of_step_ne_zero
    {src next : Square} {fileStep rankStep : Int}
    (hOffset : src.offset? fileStep rankStep = some next)
    (hDelta : fileStep ≠ 0 ∨ rankStep ≠ 0) :
    src ≠ next := by
  intro hSame
  have hFile := fileInt_eq_add_of_offset?_eq_some hOffset
  have hRank := rankInt_eq_add_of_offset?_eq_some hOffset
  rw [hSame] at hFile hRank
  rcases hDelta with hFileStep | hRankStep
  · apply hFileStep
    omega
  · apply hRankStep
    omega

end Geometry

end Engine

end Theory

end Chess
