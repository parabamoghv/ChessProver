import Chess.Engine.Movement.Common
import Chess.Theory.Engine.Geometry
import Chess.Theory.Engine.ChessBoard

namespace Chess.Movement

/-- One or more successive bounded offsets in a fixed direction. -/
inductive RayReach (fileStep rankStep : Int) : Square → Square → Prop
  | single {src dst} : src.offset? fileStep rankStep = some dst → RayReach fileStep rankStep src dst
  | tail {src next dst} :
      src.offset? fileStep rankStep = some next →
      RayReach fileStep rankStep next dst →
      RayReach fileStep rankStep src dst

/-- A ray reach whose traversed squares before the endpoint are empty. -/
inductive ClearRayReach (board : ChessBoard) (fileStep rankStep : Int) :
    Square → Square → Prop
  | single {src dst} :
      src.offset? fileStep rankStep = some dst →
      ClearRayReach board fileStep rankStep src dst
  | tail {src next dst} :
      src.offset? fileStep rankStep = some next →
      board.get next = none →
      ClearRayReach board fileStep rankStep next dst →
      ClearRayReach board fileStep rankStep src dst

/-- Forgetting clearance leaves the underlying geometric ray reach. -/
theorem ClearRayReach.toRayReach
    {board : ChessBoard} {fileStep rankStep : Int} {src dst : Square}
    (h : ClearRayReach board fileStep rankStep src dst) :
    RayReach fileStep rankStep src dst := by
  induction h with
  | single hOffset => exact .single hOffset
  | tail hOffset _ _ ih => exact .tail hOffset ih

/-- Squares with equal integer file and rank coordinates are equal. -/
theorem Square.eq_of_fileInt_eq_of_rankInt_eq
    {a b : Square}
    (hFile : a.fileInt = b.fileInt)
    (hRank : a.rankInt = b.rankInt) :
    a = b := by
  rcases a with ⟨⟨aFile, haFile⟩, ⟨aRank, haRank⟩⟩
  rcases b with ⟨⟨bFile, hbFile⟩, ⟨bRank, hbRank⟩⟩
  simp only [Square.fileInt, Square.rankInt, BoardIndex.toInt,
    BoardIndex.toNat] at hFile hRank
  congr <;> omega

/--
A clear ray has a positive length, reaches the corresponding coordinate multiple,
and every strictly intermediate step coordinate is empty.
-/
theorem ClearRayReach.exists_stepCount_coordinates_and_empty
    {board : ChessBoard} {fileStep rankStep : Int} {src dst : Square}
    (h : ClearRayReach board fileStep rankStep src dst) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * fileStep ∧
      dst.rankInt = src.rankInt + k * rankStep ∧
      ∀ j : Nat, j ≠ 0 → j < k → ∀ middle : Square,
        middle.fileInt = src.fileInt + j * fileStep →
        middle.rankInt = src.rankInt + j * rankStep →
        board.get middle = none := by
  induction h with
  | single hOffset =>
      rcases Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset with
        ⟨hFile, hRank⟩
      refine ⟨1, Nat.one_ne_zero, by simpa, by simpa, ?_⟩
      intro j _ hj
      omega
  | tail hOffset hEmpty _ ih =>
      rename_i raySrc next rayDst
      rcases ih with ⟨k, hk, hDstFile, hDstRank, hIntermediate⟩
      rcases Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset with
        ⟨hNextFile, hNextRank⟩
      refine ⟨k + 1, Nat.succ_ne_zero k, ?_, ?_, ?_⟩
      · calc
          _ = _ + fileStep + k * fileStep := by rw [hDstFile, hNextFile]
          _ = _ := by grind
      · calc
          _ = _ + rankStep + k * rankStep := by rw [hDstRank, hNextRank]
          _ = _ := by grind
      · intro j hj hlt middle hMiddleFile hMiddleRank
        by_cases hjOne : j = 1
        · subst j
          have hMiddle : middle = raySrc :=
            Square.eq_of_fileInt_eq_of_rankInt_eq (by omega) (by omega)
          rw [hMiddle]
          exact hEmpty
        · have hjTwo : 2 ≤ j := by omega
          let previous := j - 1
          apply hIntermediate previous (by omega) (by omega) middle
          · dsimp [previous]
            grind
          · dsimp [previous]
            grind

/-- Membership in the ray worker gives a geometric chain of offsets. -/
theorem rayReach_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color fileStep rankStep src fuel) :
    RayReach fileStep rankStep src dst := by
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

/-- Ray-list membership records that every traversed pre-endpoint square was empty. -/
theorem clearRayReach_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color fileStep rankStep src fuel) :
    ClearRayReach board fileStep rankStep src dst := by
  induction fuel generalizing src with
  | zero => simp [rayAttackSquaresAux] at h
  | succ fuel ih =>
      simp only [rayAttackSquaresAux] at h
      split at h
      · contradiction
      · rename_i next hOffset
        split at h
        · split at h
          · contradiction
          · simp only [List.mem_singleton] at h
            subst dst
            exact .single hOffset
        · rename_i hEmpty
          simp only [List.mem_cons] at h
          rcases h with rfl | hTail
          · exact .single hOffset
          · exact .tail hOffset hEmpty (ih hTail)

theorem clearRayReach_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src fileStep rankStep) :
    ClearRayReach board fileStep rankStep src dst :=
  clearRayReach_of_mem_rayAttackSquaresAux h

/-- Membership in a public ray gives a geometric chain of offsets. -/
theorem rayReach_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src fileStep rankStep) :
    RayReach fileStep rankStep src dst :=
  rayReach_of_mem_rayAttackSquaresAux h

/-- A listed ray endpoint is never occupied by a piece of the moving color. -/
theorem get_ne_some_of_mem_rayAttackSquaresAux
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square} {fuel : Nat}
    (h : dst ∈ rayAttackSquaresAux board color fileStep rankStep src fuel) :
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
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src fileStep rankStep) :
    ∀ piece : Piece, piece.color = color → board.get dst ≠ some piece :=
  get_ne_some_of_mem_rayAttackSquaresAux h

/-- A successful offset changes both integer coordinates by the requested steps. -/
theorem coordinates_of_offset?_eq_some
    {src dst : Square} {fileStep rankStep : Int}
    (h : src.offset? fileStep rankStep = some dst) :
    dst.fileInt = src.fileInt + fileStep ∧
      dst.rankInt = src.rankInt + rankStep := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp [Square.offset?, Square.ofNat?, BoardIndex.ofNat?, Square.fileInt,
    Square.rankInt, BoardIndex.toInt, BoardIndex.toNat] at h ⊢
  rcases h with ⟨hFileBounds, hRankBounds, hEq⟩
  simp [hFileBounds.2, hRankBounds.2] at hEq
  rcases hEq with ⟨hFile, hRank⟩
  constructor <;> omega

/-- A vertical offset preserves the file. -/
theorem sameFile_of_offset?_zero_file
    {src dst : Square} {rankStep : Int}
    (h : src.offset? 0 rankStep = some dst) :
    Square.sameFile src dst := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp [Square.offset?, Square.ofNat?, BoardIndex.ofNat?, Square.sameFile,
    Square.fileInt, Square.rankInt, BoardIndex.toInt, BoardIndex.toNat] at h ⊢
  rcases h with ⟨_, hRankBounds, hEq⟩
  simp [hSrcFile, hRankBounds.2] at hEq
  exact hEq.1

/-- A horizontal offset preserves the rank. -/
theorem sameRank_of_offset?_zero_rank
    {src dst : Square} {fileStep : Int}
    (h : src.offset? fileStep 0 = some dst) :
    Square.sameRank src dst := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp [Square.offset?, Square.ofNat?, BoardIndex.ofNat?, Square.sameRank,
    Square.fileInt, Square.rankInt, BoardIndex.toInt, BoardIndex.toNat] at h ⊢
  rcases h with ⟨hFileBounds, _, hEq⟩
  simp [hFileBounds.2, hSrcRank] at hEq
  exact hEq.2

/-- Every square reached by a vertical ray shares the source file. -/
theorem RayReach.sameFile_of_fileStep_zero
    {rankStep : Int} {src dst : Square}
    (h : RayReach 0 rankStep src dst) :
    Square.sameFile src dst := by
  induction h with
  | single hOffset => exact sameFile_of_offset?_zero_file hOffset
  | tail hOffset _ ih =>
      exact Square.sameFile_trans (sameFile_of_offset?_zero_file hOffset) ih

/-- Every square reached by a horizontal ray shares the source rank. -/
theorem RayReach.sameRank_of_rankStep_zero
    {fileStep : Int} {src dst : Square}
    (h : RayReach fileStep 0 src dst) :
    Square.sameRank src dst := by
  induction h with
  | single hOffset => exact sameRank_of_offset?_zero_rank hOffset
  | tail hOffset _ ih =>
      exact Square.sameRank_trans (sameRank_of_offset?_zero_rank hOffset) ih

/-- A down-right unit ray has equal positive file/rank displacement. -/
theorem RayReach.one_one_displacement
    {src dst : Square} (h : RayReach 1 1 src dst) :
    0 < dst.fileInt - src.fileInt ∧
      dst.fileInt - src.fileInt = dst.rankInt - src.rankInt := by
  induction h with
  | single hOffset =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega
  | tail hOffset _ ih =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega

/-- An up-right unit ray has opposite file/rank displacement. -/
theorem RayReach.one_negOne_displacement
    {src dst : Square} (h : RayReach 1 (-1) src dst) :
    0 < dst.fileInt - src.fileInt ∧
      dst.fileInt - src.fileInt = -(dst.rankInt - src.rankInt) := by
  induction h with
  | single hOffset =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega
  | tail hOffset _ ih =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega

/-- A down-left unit ray has opposite file/rank displacement. -/
theorem RayReach.negOne_one_displacement
    {src dst : Square} (h : RayReach (-1) 1 src dst) :
    dst.fileInt - src.fileInt < 0 ∧
      -(dst.fileInt - src.fileInt) = dst.rankInt - src.rankInt := by
  induction h with
  | single hOffset =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega
  | tail hOffset _ ih =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega

/-- An up-left unit ray has equal negative file/rank displacement. -/
theorem RayReach.negOne_negOne_displacement
    {src dst : Square} (h : RayReach (-1) (-1) src dst) :
    dst.fileInt - src.fileInt < 0 ∧
      dst.fileInt - src.fileInt = dst.rankInt - src.rankInt := by
  induction h with
  | single hOffset =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega
  | tail hOffset _ ih =>
      rcases coordinates_of_offset?_eq_some hOffset with ⟨hFile, hRank⟩
      omega

/-- A unit diagonal ray reaches only squares on the source diagonal. -/
theorem sameDiagonal_of_mem_rayAttackSquares_one_one
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src 1 1) :
    Square.sameDiagonal src dst := by
  have hd := (rayReach_of_mem_rayAttackSquares h).one_one_displacement
  simp only [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
    Square.fileDelta, Square.rankDelta, Square.absInt]
  split <;> split <;> simp_all <;> omega

theorem sameDiagonal_of_mem_rayAttackSquares_one_negOne
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src 1 (-1)) :
    Square.sameDiagonal src dst := by
  have hd := (rayReach_of_mem_rayAttackSquares h).one_negOne_displacement
  simp only [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
    Square.fileDelta, Square.rankDelta, Square.absInt]
  split <;> split <;> simp_all <;> omega

theorem sameDiagonal_of_mem_rayAttackSquares_negOne_one
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src (-1) 1) :
    Square.sameDiagonal src dst := by
  have hd := (rayReach_of_mem_rayAttackSquares h).negOne_one_displacement
  simp only [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
    Square.fileDelta, Square.rankDelta, Square.absInt]
  split <;> split <;> simp_all <;> omega

theorem sameDiagonal_of_mem_rayAttackSquares_negOne_negOne
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src (-1) (-1)) :
    Square.sameDiagonal src dst := by
  have hd := (rayReach_of_mem_rayAttackSquares h).negOne_negOne_displacement
  simp only [Square.sameDiagonal, Square.fileDistance, Square.rankDistance,
    Square.fileDelta, Square.rankDelta, Square.absInt]
  split <;> split <;> simp_all <;> omega

/-- Every member of an upward ray is on the source file. -/
theorem sameFile_of_mem_rayAttackSquares_zero_one
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src 0 1) :
    Square.sameFile src dst :=
  (rayReach_of_mem_rayAttackSquares h).sameFile_of_fileStep_zero

/-- Every member of a downward ray is on the source file. -/
theorem sameFile_of_mem_rayAttackSquares_zero_negOne
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src 0 (-1)) :
    Square.sameFile src dst :=
  (rayReach_of_mem_rayAttackSquares h).sameFile_of_fileStep_zero

/-- Every member of a rightward ray is on the source rank. -/
theorem sameRank_of_mem_rayAttackSquares_one_zero
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src 1 0) :
    Square.sameRank src dst :=
  (rayReach_of_mem_rayAttackSquares h).sameRank_of_rankStep_zero

/-- Every member of a leftward ray is on the source rank. -/
theorem sameRank_of_mem_rayAttackSquares_negOne_zero
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rayAttackSquares board color src (-1) 0) :
    Square.sameRank src dst :=
  (rayReach_of_mem_rayAttackSquares h).sameRank_of_rankStep_zero

/-- A ray reach consists of a positive number of equal coordinate steps. -/
theorem RayReach.exists_stepCount_coordinates
    {fileStep rankStep : Int} {src dst : Square}
    (h : RayReach fileStep rankStep src dst) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * fileStep ∧
      dst.rankInt = src.rankInt + k * rankStep := by
  induction h with
  | single hOffset =>
      refine ⟨1, Nat.one_ne_zero, ?_⟩
      simpa using Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset
  | tail hOffset _ ih =>
      rcases ih with ⟨k, hk, hFile, hRank⟩
      rcases Theory.Engine.Geometry.coordinates_of_offset?_eq_some hOffset with
        ⟨hNextFile, hNextRank⟩
      refine ⟨k + 1, Nat.succ_ne_zero k, ?_⟩
      constructor
      · calc
          _ = _ + fileStep + k * fileStep := by rw [hFile, hNextFile]
          _ = _ := by grind
      · calc
          _ = _ + rankStep + k * rankStep := by rw [hRank, hNextRank]
          _ = _ := by grind

/-- Membership in the ray worker determines a positive step count and its coordinates. -/
theorem exists_stepCount_coordinates_of_mem_rayAttackSquaresAux {n : Nat}
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (hMem : dst ∈ rayAttackSquaresAux board color fileStep rankStep src n) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * fileStep ∧
      dst.rankInt = src.rankInt + k * rankStep :=
  (rayReach_of_mem_rayAttackSquaresAux hMem).exists_stepCount_coordinates

/-- A nonzero-step ray worker never lists its source square. -/
theorem ne_of_mem_rayAttackSquaresAux {n : Nat}
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (hMem : dst ∈ rayAttackSquaresAux board color fileStep rankStep src n)
    (hDelta : fileStep ≠ 0 ∨ rankStep ≠ 0) :
    src ≠ dst := by
  rcases exists_stepCount_coordinates_of_mem_rayAttackSquaresAux hMem with
    ⟨k, hk, hFile, hRank⟩
  have hkInt : (k : Int) ≠ 0 := by exact_mod_cast hk
  intro hSame
  rcases hDelta with hFileStep | hRankStep
  · have hProduct : (k : Int) * fileStep ≠ 0 := Int.mul_ne_zero hkInt hFileStep
    apply hProduct
    rw [hSame] at hFile
    omega
  · have hProduct : (k : Int) * rankStep ≠ 0 := Int.mul_ne_zero hkInt hRankStep
    apply hProduct
    rw [hSame] at hRank
    omega

/-- Membership in a public ray determines a positive step count and its coordinates. -/
theorem exists_stepCount_coordinates_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (hMem : dst ∈ rayAttackSquares board color src fileStep rankStep) :
    ∃ k : Nat, k ≠ 0 ∧
      dst.fileInt = src.fileInt + k * fileStep ∧
      dst.rankInt = src.rankInt + k * rankStep :=
  exists_stepCount_coordinates_of_mem_rayAttackSquaresAux hMem

/-- A public ray with a nonzero step never contains its source square. -/
theorem ne_of_mem_rayAttackSquares
    {board : ChessBoard} {color : Color} {fileStep rankStep : Int}
    {src dst : Square}
    (hMem : dst ∈ rayAttackSquares board color src fileStep rankStep)
    (hDelta : fileStep ≠ 0 ∨ rankStep ≠ 0) :
    src ≠ dst :=
  ne_of_mem_rayAttackSquaresAux hMem hDelta


end Chess.Movement
