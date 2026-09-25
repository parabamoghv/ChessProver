import Chess.Engine.Movement.Rook
import Chess.Theory.Engine.Movement.Common

namespace Chess.Movement

/-- Rook attack-list membership is exactly the executable rook attack test. -/
theorem mem_rookAttackSquares_iff
    (board : ChessBoard) (color : Color) (src dst : Square) :
    dst ∈ rookAttackSquares board color src ↔
      isRookAttackSquare board color src dst = true := by
  unfold rookAttackSquares
  rw [mem_flatMap_fullRays_iff]
  constructor
  · rintro ⟨ray, hVector, hDirection, hMember⟩
    simp [isRookAttackSquare, hVector, hDirection, hMember]
  · intro h
    simp only [isRookAttackSquare] at h
    split at h
    · rename_i ray hVector
      simp only [Bool.and_eq_true, decide_eq_true_eq] at h
      exact ⟨ray, hVector, h.1, h.2⟩
    · contradiction

/-- Every listed rook destination satisfies the executable rook attack test. -/
theorem isRookAttackSquare_of_mem_rookAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rookAttackSquares board color src) :
    isRookAttackSquare board color src dst :=
  (mem_rookAttackSquares_iff board color src dst).mp h

/-- Every executable rook attack is present in the generated attack list. -/
theorem mem_rookAttackSquares_of_isRookAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isRookAttackSquare board color src dst) :
    dst ∈ rookAttackSquares board color src :=
  (mem_rookAttackSquares_iff board color src dst).mpr h

/-- A rook attack destination shares either the source file or source rank. -/
theorem sameFile_or_sameRank_of_isRookAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isRookAttackSquare board color src dst) :
    Square.sameFile src dst ∨ Square.sameRank src dst := by
  simp only [isRookAttackSquare] at h
  split at h
  · rename_i ray hRay
    simp only [Bool.and_eq_true, decide_eq_true_eq] at h
    rcases h with ⟨hDirection, _⟩
    rcases ray with ⟨direction, distance⟩
    dsimp only at hDirection
    rw [Theory.Engine.Geometry.mem_rook_rayDirections_iff] at hDirection
    rcases hDirection with rfl | rfl | rfl | rfl <;>
      rcases Theory.Engine.Geometry.rayVector?_eq_some_spec hRay with
        ⟨_, hFile, hRank⟩
    · right
      apply (Theory.Engine.Geometry.sameRank_iff_rankDelta_eq_zero src dst).mpr
      simpa [Square.RayDirection.step] using hRank
    · right
      apply (Theory.Engine.Geometry.sameRank_iff_rankDelta_eq_zero src dst).mpr
      simpa [Square.RayDirection.step] using hRank
    · left
      apply (Theory.Engine.Geometry.sameFile_iff_fileDelta_eq_zero src dst).mpr
      simpa [Square.RayDirection.step] using hFile
    · left
      apply (Theory.Engine.Geometry.sameFile_iff_fileDelta_eq_zero src dst).mpr
      simpa [Square.RayDirection.step] using hFile
  · contradiction

/-- A listed rook endpoint is not occupied by a piece of the moving color. -/
theorem get_ne_some_of_mem_rookAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rookAttackSquares board color src) :
    ∀ piece : Piece, piece.color = color → board.get dst ≠ some piece := by
  unfold rookAttackSquares at h
  simp only [List.mem_flatMap] at h
  rcases h with ⟨direction, _, hRay⟩
  exact get_ne_some_of_mem_rayAttackSquares hRay

/-- A rook attack list never contains its source square. -/
theorem ne_of_mem_rookAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rookAttackSquares board color src) : src ≠ dst := by
  unfold rookAttackSquares at h
  simp only [List.mem_flatMap] at h
  rcases h with ⟨direction, _, hRay⟩
  exact ne_of_mem_rayAttackSquares hRay

end Chess.Movement
