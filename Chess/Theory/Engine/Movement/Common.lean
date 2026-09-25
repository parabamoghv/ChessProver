import Chess.Engine.Movement.Common
import Chess.Theory.Engine.Geometry
import Chess.Theory.Engine.ChessBoard

namespace Chess.Movement

/-- The geometric reach relation used to describe worker membership. -/
abbrev RayReach := Theory.Engine.Geometry.RayReach

/-- Membership in the ray worker gives a geometric chain of unit offsets. -/
theorem rayReach_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color direction src fuel) :
    RayReach direction src dst := by
  induction fuel generalizing src with
  | zero => simp [rayAttackSquaresAux] at h
  | succ fuel ih =>
      simp only [rayAttackSquaresAux] at h
      split at h
      · contradiction
      · rename_i next hOffset
        split at h
        · rename_i piece hPiece
          split at h
          · contradiction
          · simp only [List.mem_singleton] at h
            subst dst
            exact .single hOffset
        · simp only [List.mem_cons] at h
          rcases h with rfl | hTail
          · exact .single hOffset
          · exact .tail hOffset (ih hTail)

/-- Increasing the worker fuel preserves every previously generated destination. -/
theorem mem_rayAttackSquaresAux_succ
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color direction src fuel) :
    dst ∈ rayAttackSquaresAux board color direction src (fuel + 1) := by
  induction fuel generalizing src with
  | zero => simp [rayAttackSquaresAux] at h
  | succ fuel ih =>
      simp only [rayAttackSquaresAux] at h ⊢
      split at *
      · contradiction
      · rename_i next hOffset
        split at *
        · split at *
          · contradiction
          · simp [*] at h ⊢
        · simp only [List.mem_cons] at h ⊢
          exact h.elim Or.inl (fun hTail => Or.inr (ih hTail))

/-- Increasing the worker fuel preserves membership. -/
theorem mem_rayAttackSquaresAux_mono
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {small large : Nat}
    (hLe : small ≤ large)
    (h : dst ∈ rayAttackSquaresAux board color direction src small) :
    dst ∈ rayAttackSquaresAux board color direction src large := by
  obtain ⟨extra, rfl⟩ := Nat.exists_eq_add_of_le hLe
  clear hLe
  induction extra with
  | zero => simpa
  | succ extra ih =>
      simpa [Nat.add_assoc, Nat.add_comm, Nat.add_left_comm] using
        mem_rayAttackSquaresAux_succ ih

/-- Membership in a public ray gives a geometric reach in its stored direction. -/
theorem rayReach_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    {ray : Square.RayVector}
    (h : dst ∈ rayAttackSquares board color src ray) :
    RayReach ray.direction src dst :=
  rayReach_of_mem_rayAttackSquaresAux h

/-- A listed ray endpoint is never occupied by a piece of the moving color. -/
theorem get_ne_some_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color direction src fuel) :
    ∀ piece : Piece, piece.color = color → board.get dst ≠ some piece := by
  induction fuel generalizing src with
  | zero => simp [rayAttackSquaresAux] at h
  | succ fuel ih =>
      simp only [rayAttackSquaresAux] at h
      split at h
      · contradiction
      · rename_i next hOffset
        split at h
        · rename_i occupant hOccupant
          split at h
          · contradiction
          · simp only [List.mem_singleton] at h
            subst dst
            intro piece hColor hEq
            rw [hOccupant] at hEq
            injection hEq with hPiece
            exact ‹¬ occupant.color = color› (congrArg Piece.color hPiece ▸ hColor)
        · simp only [List.mem_cons] at h
          rcases h with rfl | hTail
          · intro piece _ hEq
            rw [‹board.get dst = none›] at hEq
            contradiction
          · exact ih hTail

/-- A public ray never contains a square occupied by the moving color. -/
theorem get_ne_some_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    {ray : Square.RayVector}
    (h : dst ∈ rayAttackSquares board color src ray) :
    ∀ piece : Piece, piece.color = color → board.get dst ≠ some piece :=
  get_ne_some_of_mem_rayAttackSquaresAux h

/-- Worker membership determines a positive step count and endpoint coordinates. -/
theorem exists_stepCount_coordinates_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color direction src fuel) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * direction.step.1 ∧
      dst.rankInt = src.rankInt + k * direction.step.2 :=
  Theory.Engine.Geometry.RayReach.exists_stepCount_coordinates
    (rayReach_of_mem_rayAttackSquaresAux h)

/-- Public-ray membership determines a positive step count and endpoint coordinates. -/
theorem exists_stepCount_coordinates_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    {ray : Square.RayVector}
    (h : dst ∈ rayAttackSquares board color src ray) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * ray.direction.step.1 ∧
      dst.rankInt = src.rankInt + k * ray.direction.step.2 :=
  exists_stepCount_coordinates_of_mem_rayAttackSquaresAux h

/-- A ray worker never lists its source square. -/
theorem ne_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color direction src fuel) :
    src ≠ dst := by
  rcases exists_stepCount_coordinates_of_mem_rayAttackSquaresAux h with
    ⟨k, hk, hFile, hRank⟩
  have hkInt : (k : Int) ≠ 0 := by exact_mod_cast hk
  intro hSame
  rw [hSame] at hFile hRank
  cases direction <;> simp [Square.RayDirection.step] at hFile hRank <;> omega

/-- A public ray never contains its source square. -/
theorem ne_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    {ray : Square.RayVector}
    (h : dst ∈ rayAttackSquares board color src ray) :
    src ≠ dst :=
  ne_of_mem_rayAttackSquaresAux h

/-- A listed endpoint remains listed when fuel is truncated to its geometric step count. -/
theorem mem_rayAttackSquaresAux_at_stepCount
    {board : ChessBoard} {color : Color} {direction : Square.RayDirection}
    {src dst : Square} {fuel steps : Nat}
    (hSteps : steps ≠ 0)
    (hFile : dst.fileInt = src.fileInt + steps * direction.step.1)
    (hRank : dst.rankInt = src.rankInt + steps * direction.step.2)
    (h : dst ∈ rayAttackSquaresAux board color direction src fuel) :
    dst ∈ rayAttackSquaresAux board color direction src steps := by
  induction fuel generalizing src steps with
  | zero => simp [rayAttackSquaresAux] at h
  | succ fuel ih =>
      simp only [rayAttackSquaresAux] at h
      split at h
      · contradiction
      · rename_i next hOffset
        rcases Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset with
          ⟨hNextFile, hNextRank⟩
        split at h
        · split at h
          · contradiction
          · simp only [List.mem_singleton] at h
            subst dst
            have hOne : steps = 1 := by
              cases direction <;>
                simp [Square.RayDirection.step] at hFile hRank hNextFile hNextRank <;>
                omega
            subst steps
            simp [rayAttackSquaresAux, *]
        · rename_i hEmpty
          simp only [List.mem_cons] at h
          rcases h with rfl | hTail
          · have hOne : steps = 1 := by
              cases direction <;>
                simp [Square.RayDirection.step] at hFile hRank hNextFile hNextRank <;>
                omega
            subst steps
            simp [rayAttackSquaresAux, hOffset, hEmpty]
          · have hStepsGtOne : 1 < steps := by
              by_contra hNot
              have hOne : steps = 1 := by omega
              subst steps
              have hDstNext : dst = next :=
                Theory.Engine.Geometry.eq_of_fileInt_eq_of_rankInt_eq
                  (by omega) (by omega)
              exact (ne_of_mem_rayAttackSquaresAux hTail) hDstNext.symm
            have hTailFile :
                dst.fileInt = next.fileInt + ((steps - 1 : Nat) : Int) * direction.step.1 := by
              grind
            have hTailRank :
                dst.rankInt = next.rankInt + ((steps - 1 : Nat) : Int) * direction.step.2 := by
              grind
            have hTailExact := ih (steps := steps - 1) (by omega) hTailFile hTailRank hTail
            have hStepsEq : steps = (steps - 1) + 1 := by omega
            rw [hStepsEq]
            simp [rayAttackSquaresAux, hOffset, hEmpty, hTailExact]

/-- A destination belongs to a collection of full-board rays exactly when its
geometric ray is among the selected directions and its exact ray lists it. -/
theorem mem_flatMap_fullRays_iff
    {board : ChessBoard} {color : Color} {src dst : Square}
    {directions : List Square.RayDirection} :
    dst ∈ directions.flatMap (fun direction =>
      rayAttackSquares board color src ⟨direction, 7⟩) ↔
    ∃ ray : Square.RayVector,
      src.rayVector? dst = some ray ∧
      ray.direction ∈ directions ∧
      dst ∈ rayAttackSquares board color src ray := by
  constructor
  · intro h
    simp only [List.mem_flatMap] at h
    rcases h with ⟨direction, hDirection, hRay⟩
    rcases exists_stepCount_coordinates_of_mem_rayAttackSquares hRay with
      ⟨steps, hSteps, hFile, hRank⟩
    have hStepsLt := Theory.Engine.Geometry.stepCount_lt_eight_of_coordinates
      hSteps hFile hRank
    let ray : Square.RayVector := ⟨direction, steps⟩
    have hVector : src.rayVector? dst = some ray :=
      Theory.Engine.Geometry.rayVector?_eq_some_of_coordinates hSteps hFile hRank
    have hExact : dst ∈ rayAttackSquares board color src ray :=
      mem_rayAttackSquaresAux_at_stepCount hSteps hFile hRank hRay
    exact ⟨ray, hVector, hDirection, hExact⟩
  · rintro ⟨ray, hVector, hDirection, hRay⟩
    simp only [List.mem_flatMap]
    refine ⟨ray.direction, hDirection, ?_⟩
    rcases Theory.Engine.Geometry.rayVector?_eq_some_spec hVector with
      ⟨hDistancePos, hDeltaFile, hDeltaRank⟩
    have hFile :
        dst.fileInt = src.fileInt + ray.distance * ray.direction.step.1 := by
      unfold Square.fileDelta at hDeltaFile
      omega
    have hRank :
        dst.rankInt = src.rankInt + ray.distance * ray.direction.step.2 := by
      unfold Square.rankDelta at hDeltaRank
      omega
    have hDistanceLt := Theory.Engine.Geometry.stepCount_lt_eight_of_coordinates
      (Nat.ne_of_gt hDistancePos) hFile hRank
    change dst ∈ rayAttackSquaresAux board color ray.direction src 7
    exact mem_rayAttackSquaresAux_mono (by omega) hRay

/-- Membership in a collection of one-step rays is characterized by the exact
unit `RayVector` and membership in that exact ray. -/
theorem mem_flatMap_unitRays_iff
    {board : ChessBoard} {color : Color} {src dst : Square}
    {directions : List Square.RayDirection} :
    dst ∈ directions.flatMap (fun direction =>
      rayAttackSquares board color src ⟨direction, 1⟩) ↔
    ∃ ray : Square.RayVector,
      src.rayVector? dst = some ray ∧ ray.direction ∈ directions ∧
      ray.distance = 1 ∧ dst ∈ rayAttackSquares board color src ray := by
  constructor
  · intro h
    simp only [List.mem_flatMap] at h
    rcases h with ⟨direction, hDirection, hRay⟩
    change dst ∈ rayAttackSquaresAux board color direction src 1 at hRay
    simp only [rayAttackSquaresAux] at hRay
    split at hRay
    · contradiction
    · rename_i next hOffset
      split at hRay
      · rename_i piece hPiece
        split at hRay
        · contradiction
        · simp only [List.mem_singleton] at hRay
          subst dst
          rcases Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset with
            ⟨hFile, hRank⟩
          let ray : Square.RayVector := ⟨direction, 1⟩
          have hVector : src.rayVector? next = some ray :=
            Theory.Engine.Geometry.rayVector?_eq_some_of_coordinates
              Nat.one_ne_zero (by simpa) (by simpa)
          refine ⟨ray, hVector, hDirection, rfl, ?_⟩
          simp [ray, rayAttackSquares, rayAttackSquaresAux, *]
      · rename_i hEmpty
        simp only [List.mem_singleton] at hRay
        subst dst
        rcases Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset with
          ⟨hFile, hRank⟩
        let ray : Square.RayVector := ⟨direction, 1⟩
        have hVector : src.rayVector? next = some ray :=
          Theory.Engine.Geometry.rayVector?_eq_some_of_coordinates
            Nat.one_ne_zero (by simpa) (by simpa)
        refine ⟨ray, hVector, hDirection, rfl, ?_⟩
        simp [ray, rayAttackSquares, rayAttackSquaresAux, hOffset, hEmpty]
  · rintro ⟨ray, hVector, hDirection, hDistance, hRay⟩
    simp only [List.mem_flatMap]
    refine ⟨ray.direction, hDirection, ?_⟩
    rcases ray with ⟨direction, distance⟩
    dsimp only at hDistance hRay ⊢
    subst distance
    exact hRay


/-- Every upward ray member shares the source file. -/
theorem sameFile_of_mem_rayAttackSquares_up
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.up, distance⟩) :
    Square.sameFile src dst := by
  have hCoordinates := exists_stepCount_coordinates_of_mem_rayAttackSquares h
  rcases hCoordinates with ⟨k, hk, hFile, hRank⟩
  apply (Theory.Engine.Geometry.sameFile_iff_fileDelta_eq_zero src dst).mpr
  simp [Square.RayDirection.step] at hFile
  unfold Square.fileDelta
  omega

/-- Every downward ray member shares the source file. -/
theorem sameFile_of_mem_rayAttackSquares_down
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.down, distance⟩) :
    Square.sameFile src dst := by
  have hCoordinates := exists_stepCount_coordinates_of_mem_rayAttackSquares h
  rcases hCoordinates with ⟨k, hk, hFile, hRank⟩
  apply (Theory.Engine.Geometry.sameFile_iff_fileDelta_eq_zero src dst).mpr
  simp [Square.RayDirection.step] at hFile
  unfold Square.fileDelta
  omega

/-- Every rightward ray member shares the source rank. -/
theorem sameRank_of_mem_rayAttackSquares_right
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.right, distance⟩) :
    Square.sameRank src dst := by
  have hCoordinates := exists_stepCount_coordinates_of_mem_rayAttackSquares h
  rcases hCoordinates with ⟨k, hk, hFile, hRank⟩
  apply (Theory.Engine.Geometry.sameRank_iff_rankDelta_eq_zero src dst).mpr
  simp [Square.RayDirection.step] at hRank
  unfold Square.rankDelta
  omega

/-- Every leftward ray member shares the source rank. -/
theorem sameRank_of_mem_rayAttackSquares_left
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.left, distance⟩) :
    Square.sameRank src dst := by
  have hCoordinates := exists_stepCount_coordinates_of_mem_rayAttackSquares h
  rcases hCoordinates with ⟨k, hk, hFile, hRank⟩
  apply (Theory.Engine.Geometry.sameRank_iff_rankDelta_eq_zero src dst).mpr
  simp [Square.RayDirection.step] at hRank
  unfold Square.rankDelta
  omega

/-- Every member of a diagonal-direction ray lies on the source diagonal. -/
theorem sameDiagonal_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    {ray : Square.RayVector}
    (hDirection : ray.direction ∈ Square.RayDirection.bishop)
    (h : dst ∈ rayAttackSquares board color src ray) :
    Square.sameDiagonal src dst := by
  rcases ray with ⟨direction, distance⟩
  rcases exists_stepCount_coordinates_of_mem_rayAttackSquares h with
    ⟨k, hk, hFile, hRank⟩
  dsimp only at hDirection hFile hRank
  rw [Theory.Engine.Geometry.mem_bishop_rayDirections_iff] at hDirection
  have hkNatPos : 0 < k := Nat.pos_of_ne_zero hk
  rcases hDirection with hDir | hDir | hDir | hDir <;> subst direction
  · simp [Square.RayDirection.step] at hFile hRank
    have hDf : Square.fileDelta src dst = k := by
      unfold Square.fileDelta
      omega
    have hDr : Square.rankDelta src dst = k := by
      unfold Square.rankDelta
      omega
    simp [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
      hDf, hDr]
  · simp [Square.RayDirection.step] at hFile hRank
    have hDf : Square.fileDelta src dst = -(k : Int) := by
      unfold Square.fileDelta
      omega
    have hDr : Square.rankDelta src dst = k := by
      unfold Square.rankDelta
      omega
    simp [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
      Square.absInt, hDf, hDr, hkNatPos,
      show ¬(k : Int) < 0 by omega]
  · simp [Square.RayDirection.step] at hFile hRank
    have hDf : Square.fileDelta src dst = k := by
      unfold Square.fileDelta
      omega
    have hDr : Square.rankDelta src dst = -(k : Int) := by
      unfold Square.rankDelta
      omega
    simp [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
      Square.absInt, hDf, hDr, hkNatPos,
      show ¬(k : Int) < 0 by omega]
  · simp [Square.RayDirection.step] at hFile hRank
    have hDf : Square.fileDelta src dst = -(k : Int) := by
      unfold Square.fileDelta
      omega
    have hDr : Square.rankDelta src dst = -(k : Int) := by
      unfold Square.rankDelta
      omega
    simp [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
      hDf, hDr]

/-- Every up-right ray member lies on the source diagonal. -/
theorem sameDiagonal_of_mem_rayAttackSquares_upRight
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.upRight, distance⟩) :
    Square.sameDiagonal src dst :=
  sameDiagonal_of_mem_rayAttackSquares (by simp [Square.RayDirection.bishop]) h

/-- Every up-left ray member lies on the source diagonal. -/
theorem sameDiagonal_of_mem_rayAttackSquares_upLeft
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.upLeft, distance⟩) :
    Square.sameDiagonal src dst :=
  sameDiagonal_of_mem_rayAttackSquares (by simp [Square.RayDirection.bishop]) h

/-- Every down-right ray member lies on the source diagonal. -/
theorem sameDiagonal_of_mem_rayAttackSquares_downRight
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.downRight, distance⟩) :
    Square.sameDiagonal src dst :=
  sameDiagonal_of_mem_rayAttackSquares (by simp [Square.RayDirection.bishop]) h

/-- Every down-left ray member lies on the source diagonal. -/
theorem sameDiagonal_of_mem_rayAttackSquares_downLeft
    {board : ChessBoard} {color : Color} {src dst : Square} {distance : Nat}
    (h : dst ∈ rayAttackSquares board color src ⟨.downLeft, distance⟩) :
    Square.sameDiagonal src dst :=
  sameDiagonal_of_mem_rayAttackSquares (by simp [Square.RayDirection.bishop]) h

end Chess.Movement
