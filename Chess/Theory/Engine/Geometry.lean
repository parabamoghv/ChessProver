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

/-- An offset reaches a square exactly when that square has the requested
resulting integer coordinates. -/
theorem offset?_eq_some_iff_coordinates
    (src dst : Square) (fileStep rankStep : Int) :
    src.offset? fileStep rankStep = some dst ↔
      dst.fileInt = src.fileInt + fileStep ∧
      dst.rankInt = src.rankInt + rankStep := by
  constructor
  · exact coordinates_of_offset?_eq_some
  · rintro ⟨hFile, hRank⟩
    rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
    rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
    simp [Square.fileInt, Square.rankInt, BoardIndex.toInt,
      BoardIndex.toNat] at hFile hRank
    have hFileLower : 0 ≤ (srcFile : Int) + fileStep := by omega
    have hFileUpper : (srcFile : Int) + fileStep < 8 := by omega
    have hRankLower : 0 ≤ (srcRank : Int) + rankStep := by omega
    have hRankUpper : (srcRank : Int) + rankStep < 8 := by omega
    have hFileNat : ((srcFile : Int) + fileStep).toNat = dstFile := by omega
    have hRankNat : ((srcRank : Int) + rankStep).toNat = dstRank := by omega
    simp [Square.offset?, Square.ofNat?, BoardIndex.ofNat?, Square.fileInt,
      Square.rankInt, BoardIndex.toInt, BoardIndex.toNat, hFileLower,
      hFileUpper, hRankLower, hRankUpper, hFileNat, hRankNat,
      hDstFile, hDstRank]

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

/-- Every ray direction occurs in the canonical list of all directions. -/
theorem mem_all_rayDirections (direction : Square.RayDirection) :
    direction ∈ Square.RayDirection.all := by
  cases direction <;> simp [Square.RayDirection.all]

/-- Every knight direction occurs in the executable list of knight directions. -/
theorem mem_all_knightDirections (direction : Square.KnightDirection) :
    direction ∈ Square.KnightDirection.all := by
  exact Square.KnightDirection.mem_all direction

/-- A ray direction belongs to the rook list exactly when it is orthogonal. -/
theorem mem_rook_rayDirections_iff (direction : Square.RayDirection) :
    direction ∈ Square.RayDirection.rook ↔
      direction = .right ∨ direction = .left ∨
      direction = .up ∨ direction = .down := by
  cases direction <;> simp [Square.RayDirection.rook]

/-- A ray direction belongs to the bishop list exactly when it is diagonal. -/
theorem mem_bishop_rayDirections_iff (direction : Square.RayDirection) :
    direction ∈ Square.RayDirection.bishop ↔
      direction = .upRight ∨ direction = .upLeft ∨
      direction = .downRight ∨ direction = .downLeft := by
  cases direction <;> simp [Square.RayDirection.bishop]

/--
A successful ray classification has positive distance and its repeated step
reconstructs the signed file and rank deltas.
-/
theorem rayVector?_eq_some_spec
    {src dst : Square} {ray : Square.RayVector}
    (hRay : src.rayVector? dst = some ray) :
    0 < ray.distance ∧
      Square.fileDelta src dst = (ray.distance : Int) * ray.direction.step.1 ∧
      Square.rankDelta src dst = (ray.distance : Int) * ray.direction.step.2 := by
  unfold Square.rayVector? at hRay
  dsimp only at hRay
  split at hRay
  · cases hRay
    have hNonneg : 0 ≤ Square.rankDelta src dst := by omega
    simp_all [Square.RayDirection.step, Int.toNat_of_nonneg hNonneg]
  · split at hRay
    · cases hRay
      have hNonneg : 0 ≤ -Square.rankDelta src dst := by omega
      simp_all [Square.RayDirection.step, Int.toNat_of_nonneg hNonneg]
    · split at hRay
      · cases hRay
        have hNonneg : 0 ≤ Square.fileDelta src dst := by omega
        simp_all [Square.RayDirection.step, Int.toNat_of_nonneg hNonneg]
      · split at hRay
        · cases hRay
          have hNonneg : 0 ≤ -Square.fileDelta src dst := by omega
          simp_all [Square.RayDirection.step, Int.toNat_of_nonneg hNonneg]
        · split at hRay
          · cases hRay
            simp_all [Square.RayDirection.step]
            omega
          · split at hRay
            · cases hRay
              have hNonneg : 0 ≤ Square.rankDelta src dst := by omega
              simp_all [Square.RayDirection.step, Int.toNat_of_nonneg hNonneg]
              omega
            · split at hRay
              · cases hRay
                simp_all [Square.RayDirection.step]
                omega
              · split at hRay
                · cases hRay
                  simp_all [Square.RayDirection.step]
                  omega
                · contradiction

/-- A `RayVector` returned by `rayVector?` always has positive distance. -/
theorem RayVector.distance_pos_of_rayVector?_eq_some
    {src dst : Square} {ray : Square.RayVector}
    (hRay : src.rayVector? dst = some ray) :
    0 < ray.distance :=
  (rayVector?_eq_some_spec hRay).1

/-- A successful ray vector reconstructs the signed file delta. -/
theorem fileDelta_eq_of_rayVector?_eq_some
    {src dst : Square} {ray : Square.RayVector}
    (hRay : src.rayVector? dst = some ray) :
    Square.fileDelta src dst = (ray.distance : Int) * ray.direction.step.1 :=
  (rayVector?_eq_some_spec hRay).2.1

/-- A successful ray vector reconstructs the signed rank delta. -/
theorem rankDelta_eq_of_rayVector?_eq_some
    {src dst : Square} {ray : Square.RayVector}
    (hRay : src.rayVector? dst = some ray) :
    Square.rankDelta src dst = (ray.distance : Int) * ray.direction.step.2 :=
  (rayVector?_eq_some_spec hRay).2.2

/-- A square does not determine a positive ray vector to itself. -/
@[simp] theorem rayVector?_self (square : Square) :
    square.rayVector? square = none := by
  simp [Square.rayVector?, Square.fileDelta, Square.rankDelta]

/-- Two squares are equal exactly when both signed coordinate deltas vanish. -/
theorem eq_iff_fileDelta_eq_zero_and_rankDelta_eq_zero (src dst : Square) :
    src = dst ↔
      Square.fileDelta src dst = 0 ∧ Square.rankDelta src dst = 0 := by
  constructor
  · rintro rfl
    simp
  · rintro ⟨hFile, hRank⟩
    rcases src with ⟨srcFile, srcRank⟩
    rcases dst with ⟨dstFile, dstRank⟩
    simp [Square.fileDelta, Square.rankDelta, Square.fileInt, Square.rankInt,
      BoardIndex.toInt, BoardIndex.toNat] at hFile hRank
    congr <;> apply Fin.ext <;> omega

/-- A successful ray classification always connects two distinct squares. -/
theorem ne_of_rayVector?_eq_some
    {src dst : Square} {ray : Square.RayVector}
    (hRay : src.rayVector? dst = some ray) :
    src ≠ dst := by
  intro hEq
  subst dst
  simp at hRay

/-- A successful knight-direction lookup records exactly the signed coordinate
deltas of its returned direction. -/
theorem knightDirection?_eq_some_spec
    {src dst : Square} {direction : Square.KnightDirection}
    (hDirection : src.knightDirection? dst = some direction) :
    Square.fileDelta src dst = direction.step.1 ∧
      Square.rankDelta src dst = direction.step.2 := by
  unfold Square.knightDirection? at hDirection
  dsimp only at hDirection
  split at hDirection
  · rename_i hStep
    cases hDirection
    simpa [Square.KnightDirection.step] using hStep
  · split at hDirection
    · rename_i hStep
      cases hDirection
      simpa [Square.KnightDirection.step] using hStep
    · split at hDirection
      · rename_i hStep
        cases hDirection
        simpa [Square.KnightDirection.step] using hStep
      · split at hDirection
        · rename_i hStep
          cases hDirection
          simpa [Square.KnightDirection.step] using hStep
        · split at hDirection
          · rename_i hStep
            cases hDirection
            simpa [Square.KnightDirection.step] using hStep
          · split at hDirection
            · rename_i hStep
              cases hDirection
              simpa [Square.KnightDirection.step] using hStep
            · split at hDirection
              · rename_i hStep
                cases hDirection
                simpa [Square.KnightDirection.step] using hStep
              · split at hDirection
                · rename_i hStep
                  cases hDirection
                  simpa [Square.KnightDirection.step] using hStep
                · contradiction

/-- The file delta of a successful knight-direction lookup is the returned
direction's file step. -/
theorem fileDelta_eq_of_knightDirection?_eq_some
    {src dst : Square} {direction : Square.KnightDirection}
    (hDirection : src.knightDirection? dst = some direction) :
    Square.fileDelta src dst = direction.step.1 :=
  (knightDirection?_eq_some_spec hDirection).1

/-- The rank delta of a successful knight-direction lookup is the returned
direction's rank step. -/
theorem rankDelta_eq_of_knightDirection?_eq_some
    {src dst : Square} {direction : Square.KnightDirection}
    (hDirection : src.knightDirection? dst = some direction) :
    Square.rankDelta src dst = direction.step.2 :=
  (knightDirection?_eq_some_spec hDirection).2

/-- A successful knight-direction lookup always connects distinct squares. -/
theorem ne_of_knightDirection?_eq_some
    {src dst : Square} {direction : Square.KnightDirection}
    (hDirection : src.knightDirection? dst = some direction) :
    src ≠ dst := by
  intro hEq
  subst dst
  simp at hDirection

/-- Looking up a particular knight direction succeeds exactly when the signed
coordinate deltas equal that direction's executable step. -/
theorem knightDirection?_eq_some_iff (src dst : Square)
    (direction : Square.KnightDirection) :
    src.knightDirection? dst = some direction ↔
      Square.fileDelta src dst = direction.step.1 ∧
        Square.rankDelta src dst = direction.step.2 := by
  constructor
  · exact knightDirection?_eq_some_spec
  · intro hStep
    cases direction <;>
      simp_all [Square.knightDirection?, Square.KnightDirection.step]

/-- Knight classification by signed deltas agrees with taking the corresponding
single bounded offset. -/
theorem knightDirection?_eq_some_iff_offset?_eq_some
    (src dst : Square) (direction : Square.KnightDirection) :
    src.knightDirection? dst = some direction ↔
      src.offset? direction.step.1 direction.step.2 = some dst := by
  rw [knightDirection?_eq_some_iff,
    offset?_eq_some_iff_coordinates]
  unfold Square.fileDelta Square.rankDelta
  constructor <;> rintro ⟨hFile, hRank⟩ <;> constructor <;> omega

/-- A successful knight-direction lookup has the characteristic `1 × 2` or
`2 × 1` absolute displacement. -/
theorem knight_distances_of_knightDirection?_eq_some
    {src dst : Square} {direction : Square.KnightDirection}
    (hDirection : src.knightDirection? dst = some direction) :
    (Square.fileDistance src dst = 1 ∧ Square.rankDistance src dst = 2) ∨
      (Square.fileDistance src dst = 2 ∧ Square.rankDistance src dst = 1) := by
  obtain ⟨hFile, hRank⟩ := knightDirection?_eq_some_spec hDirection
  cases direction <;>
    simp_all [Square.KnightDirection.step, Square.fileDistance,
      Square.rankDistance, Square.fileDelta, Square.rankDelta, Square.absInt]

/-- Same-file alignment is equivalent to a zero signed file delta. -/
theorem sameFile_iff_fileDelta_eq_zero (src dst : Square) :
    Square.sameFile src dst ↔ Square.fileDelta src dst = 0 := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, srcRank⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, dstRank⟩
  simp [Square.sameFile, Square.fileDelta, Square.fileInt, BoardIndex.toInt,
    BoardIndex.toNat]
  constructor <;> omega

/-- Same-rank alignment is equivalent to a zero signed rank delta. -/
theorem sameRank_iff_rankDelta_eq_zero (src dst : Square) :
    Square.sameRank src dst ↔ Square.rankDelta src dst = 0 := by
  rcases src with ⟨srcFile, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨dstFile, ⟨dstRank, hDstRank⟩⟩
  simp [Square.sameRank, Square.rankDelta, Square.rankInt, BoardIndex.toInt,
    BoardIndex.toNat]
  constructor <;> omega

/-- One or more successive bounded offsets in a fixed ray direction. -/
inductive RayReach (direction : Square.RayDirection) : Square → Square → Prop
  | single {src dst} :
      src.offset? direction.step.1 direction.step.2 = some dst →
      RayReach direction src dst
  | tail {src next dst} :
      src.offset? direction.step.1 direction.step.2 = some next →
      RayReach direction next dst →
      RayReach direction src dst

/-- Squares with equal integer file and rank coordinates are equal. -/
theorem eq_of_fileInt_eq_of_rankInt_eq
    {a b : Square}
    (hFile : a.fileInt = b.fileInt)
    (hRank : a.rankInt = b.rankInt) :
    a = b := by
  rcases a with ⟨⟨aFile, haFile⟩, ⟨aRank, haRank⟩⟩
  rcases b with ⟨⟨bFile, hbFile⟩, ⟨bRank, hbRank⟩⟩
  simp only [Square.fileInt, Square.rankInt, BoardIndex.toInt,
    BoardIndex.toNat] at hFile hRank
  congr <;> omega

/-- A ray reach consists of a positive number of its direction's unit steps. -/
theorem RayReach.exists_stepCount_coordinates
    {direction : Square.RayDirection} {src dst : Square}
    (h : RayReach direction src dst) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * direction.step.1 ∧
      dst.rankInt = src.rankInt + k * direction.step.2 := by
  induction h with
  | single hOffset =>
      refine ⟨1, Nat.one_ne_zero, ?_⟩
      simpa using coordinates_of_offset?_eq_some hOffset
  | tail hOffset _ ih =>
      rcases ih with ⟨k, hk, hFile, hRank⟩
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hNextFile, hNextRank⟩
      refine ⟨k + 1, Nat.succ_ne_zero k, ?_⟩
      constructor
      · calc
          _ = _ + direction.step.1 + k * direction.step.1 := by
            rw [hFile, hNextFile]
          _ = _ := by grind
      · calc
          _ = _ + direction.step.2 + k * direction.step.2 := by
            rw [hRank, hNextRank]
          _ = _ := by grind

/-- An on-board endpoint reached by repeated unit ray steps is fewer than eight
steps from its source. -/
theorem stepCount_lt_eight_of_coordinates
    {direction : Square.RayDirection} {src dst : Square} {k : Nat}
    (_hk : k ≠ 0)
    (hFile : dst.fileInt = src.fileInt + k * direction.step.1)
    (hRank : dst.rankInt = src.rankInt + k * direction.step.2) :
    k < 8 := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  cases direction <;>
    simp [Square.RayDirection.step, Square.fileInt, Square.rankInt,
      BoardIndex.toInt, BoardIndex.toNat] at hFile hRank <;> omega

/-- Positive repeated steps in a ray direction are classified by `rayVector?`
as exactly that direction and step count. -/
theorem rayVector?_eq_some_of_coordinates
    {direction : Square.RayDirection} {src dst : Square} {steps : Nat}
    (hSteps : steps ≠ 0)
    (hFile : dst.fileInt = src.fileInt + steps * direction.step.1)
    (hRank : dst.rankInt = src.rankInt + steps * direction.step.2) :
    src.rayVector? dst = some ⟨direction, steps⟩ := by
  have hStepsPos : 0 < steps := Nat.pos_of_ne_zero hSteps
  have hStepsIntPos : (0 : Int) < steps := by exact_mod_cast hStepsPos
  have hStepsIntNotNeg : ¬(steps : Int) < 0 := by omega
  have hNegStepsNeSteps : -(steps : Int) ≠ steps := by omega
  have hStepsNeNegSteps : (steps : Int) ≠ -steps := by omega
  have hDeltaFile :
      Square.fileDelta src dst = (steps : Int) * direction.step.1 := by
    unfold Square.fileDelta
    omega
  have hDeltaRank :
      Square.rankDelta src dst = (steps : Int) * direction.step.2 := by
    unfold Square.rankDelta
    omega
  cases direction <;> simp [Square.RayDirection.step] at hDeltaFile hDeltaRank
  all_goals
    unfold Square.rayVector?
    dsimp only
    rw [hDeltaFile, hDeltaRank]
    simp [hSteps, hStepsPos, hStepsIntNotNeg,
      hNegStepsNeSteps, hStepsNeNegSteps]

end Geometry

end Engine

end Theory

end Chess
