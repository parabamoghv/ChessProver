import Chess.Engine.Movement.Rook
import Chess.Theory.Engine.Movement.Common
import Mathlib.Tactic.IntervalCases

namespace Chess.Movement

set_option maxHeartbeats 2000000

/-- Rook-list membership comes from one of the four orthogonal rays. -/
theorem exists_of_mem_rookAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rookAttackSquares board color src) :
    ∃ step, step ∈ [(1, 0), (-1, 0), (0, 1), (0, -1)] ∧  dst ∈ rayAttackSquares board color src step.1 step.2 := by
  simp only [rookAttackSquares, List.mem_flatMap] at h
  exact h

/-- A listed rook destination has a clear source-to-destination path. -/
theorem pathClear_of_mem_rookAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rookAttackSquares board color src) :
    board.pathClear src dst := by
  sorry

/-- Every listed rook destination satisfies the Boolean rook predicate. -/
theorem isRookAttackSquare_of_mem_rookAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ rookAttackSquares board color src) :
    isRookAttackSquare board src dst := by
  rcases exists_of_mem_rookAttackSquares h with ⟨step, hStep, hRay⟩
  simp at hStep
  rcases hStep with rfl | rfl | rfl | rfl
  · have hLine := sameRank_of_mem_rayAttackSquares_one_zero hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isRookAttackSquare, hLine, hNe, pathClear_of_mem_rookAttackSquares h]
  · have hLine := sameRank_of_mem_rayAttackSquares_negOne_zero hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isRookAttackSquare, hLine, hNe, pathClear_of_mem_rookAttackSquares h]
  · have hLine := sameFile_of_mem_rayAttackSquares_zero_one hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isRookAttackSquare, hLine, hNe, pathClear_of_mem_rookAttackSquares h]
  · have hLine := sameFile_of_mem_rayAttackSquares_zero_negOne hRay
    have hNe := ne_of_mem_rayAttackSquares hRay (by simp)
    simp [isRookAttackSquare, hLine, hNe, pathClear_of_mem_rookAttackSquares h]

/-- A strictly intermediate square on a horizontal clear path is empty. -/
theorem get_eq_none_of_pathClear_of_sameRank_between_files
    {board : ChessBoard} {src dst middle : Square}
    (hPath : board.pathClear src dst)
    (hRankSrc : Square.sameRank src middle)
    (hRankDst : Square.sameRank middle dst)
    (hLeft : src.fileNat < middle.fileNat)
    (hRight : middle.fileNat < dst.fileNat) :
    board.get middle = none := by
  have hBetween : Square.betweenOnLine src dst middle = true := by
    have hRankSD := Square.sameRank_trans hRankSrc hRankDst
    unfold Square.fileNat BoardIndex.toNat at hLeft hRight
    have hNeSrc : middle ≠ src := by
      intro hEq
      subst middle
      omega
    have hNeDst : middle ≠ dst := by
      intro hEq
      subst middle
      omega
    have hDistanceLeft :
        Square.fileDistance src middle < Square.fileDistance src dst := by
      simp only [Square.fileDistance, Square.fileDelta, Square.absInt,
        Square.fileInt, BoardIndex.toInt, BoardIndex.toNat]
      split <;> split <;> omega
    have hDistanceRight :
        Square.fileDistance middle dst < Square.fileDistance src dst := by
      simp only [Square.fileDistance, Square.fileDelta, Square.absInt,
        Square.fileInt, BoardIndex.toInt, BoardIndex.toNat]
      split <;> split <;> omega
    simp [Square.betweenOnLine, hNeSrc, hNeDst, hRankSD,
      hRankSrc, hRankDst, hDistanceLeft, hDistanceRight]
  have hAll := List.all_eq_true.mp hPath middle (allSquares_complete middle)
  rw [hBetween] at hAll
  simpa [ChessBoard.isEmpty] using hAll

/-- A strictly intermediate square on a vertical clear path is empty. -/
theorem get_eq_none_of_pathClear_of_sameFile_between_ranks
    {board : ChessBoard} {src dst middle : Square}
    (hPath : board.pathClear src dst)
    (hFileSrc : Square.sameFile src middle)
    (hFileDst : Square.sameFile middle dst)
    (hLower : src.rankNat < middle.rankNat)
    (hUpper : middle.rankNat < dst.rankNat) :
    board.get middle = none := by
  have hBetween : Square.betweenOnLine src dst middle = true := by
    have hFileSD := Square.sameFile_trans hFileSrc hFileDst
    unfold Square.rankNat BoardIndex.toNat at hLower hUpper
    have hNeSrc : middle ≠ src := by intro hEq; subst middle; omega
    have hNeDst : middle ≠ dst := by intro hEq; subst middle; omega
    have hDistanceLower :
        Square.rankDistance src middle < Square.rankDistance src dst := by
      simp only [Square.rankDistance, Square.rankDelta, Square.absInt,
        Square.rankInt, BoardIndex.toInt, BoardIndex.toNat]
      split <;> split <;> omega
    have hDistanceUpper :
        Square.rankDistance middle dst < Square.rankDistance src dst := by
      simp only [Square.rankDistance, Square.rankDelta, Square.absInt,
        Square.rankInt, BoardIndex.toInt, BoardIndex.toNat]
      split <;> split <;> omega
    simp [Square.betweenOnLine, hNeSrc, hNeDst, hFileSD,
      hFileSrc, hFileDst, hDistanceLower, hDistanceUpper]
  have hAll := List.all_eq_true.mp hPath middle (allSquares_complete middle)
  rw [hBetween] at hAll
  simpa [ChessBoard.isEmpty] using hAll

/-- A rook destination list cannot contain a friendly occupied endpoint. -/
theorem not_mem_rookAttackSquares_of_get_eq_sameColor
    {board : ChessBoard} {color : Color} {src dst : Square} {piece : Piece}
    (hPiece : board.get dst = some piece) (hColor : piece.color = color) :
    dst ∉ rookAttackSquares board color src := by
  intro hMem
  rcases exists_of_mem_rookAttackSquares hMem with ⟨_, _, hRay⟩
  exact get_ne_some_of_mem_rayAttackSquares hRay piece hColor hPiece

/-- A clear rightward rook target with a non-friendly endpoint is generated by its ray. -/
theorem mem_rayAttackSquares_one_zero_of_right
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hRank : Square.sameRank src dst)
    (hRight : src.fileNat < dst.fileNat)
    (hPath : board.pathClear src dst)
    (hEndpoint : ∀ piece, board.get dst = some piece → piece.color ≠ color) :
    dst ∈ rayAttackSquares board color src 1 0 := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp only [Square.sameRank, decide_eq_true_eq] at hRank
  have hRankNat : srcRank = dstRank := congrArg Fin.val hRank
  subst dstRank
  have hEmpty : ∀ middleFile : BoardIndex,
      srcFile < middleFile.val → middleFile.val < dstFile →
      board.get { file := middleFile, rank := ⟨srcRank, hSrcRank⟩ } = none := by
    intro middleFile hLeft hRight
    apply get_eq_none_of_pathClear_of_sameRank_between_files hPath
    · simp [Square.sameRank]
    · simp [Square.sameRank]
    · exact hLeft
    · exact hRight
  have hEmpty0 := hEmpty (0 : BoardIndex)
  have hEmpty1 := hEmpty (1 : BoardIndex)
  have hEmpty2 := hEmpty (2 : BoardIndex)
  have hEmpty3 := hEmpty (3 : BoardIndex)
  have hEmpty4 := hEmpty (4 : BoardIndex)
  have hEmpty5 := hEmpty (5 : BoardIndex)
  have hEmpty6 := hEmpty (6 : BoardIndex)
  have hEmpty7 := hEmpty (7 : BoardIndex)
  cases hDst : board.get { file := ⟨dstFile, hDstFile⟩, rank := ⟨srcRank, hDstRank⟩ } with
  | none =>
      interval_cases srcFile <;> interval_cases dstFile
      all_goals simp only [Square.fileNat, BoardIndex.toNat] at hRight
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]
  | some endpointPiece =>
      have hOpponent := hEndpoint endpointPiece hDst
      interval_cases srcFile <;> interval_cases dstFile
      all_goals simp only [Square.fileNat, BoardIndex.toNat] at hRight
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]

/-- A clear leftward rook target with a non-friendly endpoint is generated by its ray. -/
theorem mem_rayAttackSquares_negOne_zero_of_left
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hRank : Square.sameRank src dst)
    (hLeft : dst.fileNat < src.fileNat)
    (hPath : board.pathClear src dst)
    (hEndpoint : ∀ piece, board.get dst = some piece → piece.color ≠ color) :
    dst ∈ rayAttackSquares board color src (-1) 0 := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp only [Square.sameRank, decide_eq_true_eq] at hRank
  have hRankNat : srcRank = dstRank := congrArg Fin.val hRank
  subst dstRank
  have hPathRev : board.pathClear
      { file := ⟨dstFile, hDstFile⟩, rank := ⟨srcRank, hDstRank⟩ }
      { file := ⟨srcFile, hSrcFile⟩, rank := ⟨srcRank, hSrcRank⟩ } := by
    rw [ChessBoard.pathClear_comm]
    exact hPath
  have hEmpty : ∀ middleFile : BoardIndex,
      dstFile < middleFile.val → middleFile.val < srcFile →
      board.get { file := middleFile, rank := ⟨srcRank, hSrcRank⟩ } = none := by
    intro middleFile hDstMiddle hMiddleSrc
    apply get_eq_none_of_pathClear_of_sameRank_between_files hPathRev
    · simp [Square.sameRank]
    · simp [Square.sameRank]
    · exact hDstMiddle
    · exact hMiddleSrc
  have hEmpty0 := hEmpty (0 : BoardIndex)
  have hEmpty1 := hEmpty (1 : BoardIndex)
  have hEmpty2 := hEmpty (2 : BoardIndex)
  have hEmpty3 := hEmpty (3 : BoardIndex)
  have hEmpty4 := hEmpty (4 : BoardIndex)
  have hEmpty5 := hEmpty (5 : BoardIndex)
  have hEmpty6 := hEmpty (6 : BoardIndex)
  have hEmpty7 := hEmpty (7 : BoardIndex)
  cases hDst : board.get { file := ⟨dstFile, hDstFile⟩, rank := ⟨srcRank, hDstRank⟩ } with
  | none =>
      interval_cases srcFile <;> interval_cases dstFile
      all_goals simp only [Square.fileNat, BoardIndex.toNat] at hLeft
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]
  | some endpointPiece =>
      have hOpponent := hEndpoint endpointPiece hDst
      interval_cases srcFile <;> interval_cases dstFile
      all_goals simp only [Square.fileNat, BoardIndex.toNat] at hLeft
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]

/-- A clear upward rook target with a non-friendly endpoint is generated by its ray. -/
theorem mem_rayAttackSquares_zero_one_of_up
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hFile : Square.sameFile src dst)
    (hUp : src.rankNat < dst.rankNat)
    (hPath : board.pathClear src dst)
    (hEndpoint : ∀ piece, board.get dst = some piece → piece.color ≠ color) :
    dst ∈ rayAttackSquares board color src 0 1 := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp only [Square.sameFile, decide_eq_true_eq] at hFile
  have hFileNat : srcFile = dstFile := congrArg Fin.val hFile
  subst dstFile
  have hEmpty : ∀ middleRank : BoardIndex,
      srcRank < middleRank.val → middleRank.val < dstRank →
      board.get { file := ⟨srcFile, hSrcFile⟩, rank := middleRank } = none := by
    intro middleRank hLower hUpper
    apply get_eq_none_of_pathClear_of_sameFile_between_ranks hPath
    · simp [Square.sameFile]
    · simp [Square.sameFile]
    · exact hLower
    · exact hUpper
  have hEmpty0 := hEmpty (0 : BoardIndex)
  have hEmpty1 := hEmpty (1 : BoardIndex)
  have hEmpty2 := hEmpty (2 : BoardIndex)
  have hEmpty3 := hEmpty (3 : BoardIndex)
  have hEmpty4 := hEmpty (4 : BoardIndex)
  have hEmpty5 := hEmpty (5 : BoardIndex)
  have hEmpty6 := hEmpty (6 : BoardIndex)
  have hEmpty7 := hEmpty (7 : BoardIndex)
  cases hDst : board.get { file := ⟨srcFile, hDstFile⟩, rank := ⟨dstRank, hDstRank⟩ } with
  | none =>
      interval_cases srcRank <;> interval_cases dstRank
      all_goals simp only [Square.rankNat, BoardIndex.toNat] at hUp
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]
  | some endpointPiece =>
      have hOpponent := hEndpoint endpointPiece hDst
      interval_cases srcRank <;> interval_cases dstRank
      all_goals simp only [Square.rankNat, BoardIndex.toNat] at hUp
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]

/-- A clear downward rook target with a non-friendly endpoint is generated by its ray. -/
theorem mem_rayAttackSquares_zero_negOne_of_down
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hFile : Square.sameFile src dst)
    (hDown : dst.rankNat < src.rankNat)
    (hPath : board.pathClear src dst)
    (hEndpoint : ∀ piece, board.get dst = some piece → piece.color ≠ color) :
    dst ∈ rayAttackSquares board color src 0 (-1) := by
  rcases src with ⟨⟨srcFile, hSrcFile⟩, ⟨srcRank, hSrcRank⟩⟩
  rcases dst with ⟨⟨dstFile, hDstFile⟩, ⟨dstRank, hDstRank⟩⟩
  simp only [Square.sameFile, decide_eq_true_eq] at hFile
  have hFileNat : srcFile = dstFile := congrArg Fin.val hFile
  subst dstFile
  have hPathRev : board.pathClear
      { file := ⟨srcFile, hDstFile⟩, rank := ⟨dstRank, hDstRank⟩ }
      { file := ⟨srcFile, hSrcFile⟩, rank := ⟨srcRank, hSrcRank⟩ } := by
    rw [ChessBoard.pathClear_comm]
    exact hPath
  have hEmpty : ∀ middleRank : BoardIndex,
      dstRank < middleRank.val → middleRank.val < srcRank →
      board.get { file := ⟨srcFile, hSrcFile⟩, rank := middleRank } = none := by
    intro middleRank hDstMiddle hMiddleSrc
    apply get_eq_none_of_pathClear_of_sameFile_between_ranks hPathRev
    · simp [Square.sameFile]
    · simp [Square.sameFile]
    · exact hDstMiddle
    · exact hMiddleSrc
  have hEmpty0 := hEmpty (0 : BoardIndex)
  have hEmpty1 := hEmpty (1 : BoardIndex)
  have hEmpty2 := hEmpty (2 : BoardIndex)
  have hEmpty3 := hEmpty (3 : BoardIndex)
  have hEmpty4 := hEmpty (4 : BoardIndex)
  have hEmpty5 := hEmpty (5 : BoardIndex)
  have hEmpty6 := hEmpty (6 : BoardIndex)
  have hEmpty7 := hEmpty (7 : BoardIndex)
  cases hDst : board.get { file := ⟨srcFile, hDstFile⟩, rank := ⟨dstRank, hDstRank⟩ } with
  | none =>
      interval_cases srcRank <;> interval_cases dstRank
      all_goals simp only [Square.rankNat, BoardIndex.toNat] at hDown
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]
  | some endpointPiece =>
      have hOpponent := hEndpoint endpointPiece hDst
      interval_cases srcRank <;> interval_cases dstRank
      all_goals simp only [Square.rankNat, BoardIndex.toNat] at hDown
      all_goals try omega
      all_goals
        simp_all [rayAttackSquares, rayAttackSquaresAux, Square.offset?, Square.ofNat?,
          BoardIndex.ofNat?, Square.fileInt, Square.rankInt, BoardIndex.toNat,
          BoardIndex.toInt]

/-- Every Boolean-valid rook target with a non-friendly endpoint occurs on one raw rook ray. -/
theorem mem_rookAttackSquares_of_isRookAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hRook : isRookAttackSquare board src dst)
    (hEndpoint : ∀ piece, board.get dst = some piece → piece.color ≠ color) :
    dst ∈ rookAttackSquares board color src := by
  simp only [isRookAttackSquare, Bool.and_eq_true, Bool.or_eq_true,
    decide_eq_true_eq] at hRook
  rcases hRook with ⟨⟨hLine, hNe⟩, hPath⟩
  unfold rookAttackSquares
  simp only [List.mem_flatMap]
  rcases hLine with hFile | hRank
  · rcases Nat.lt_trichotomy src.rankNat dst.rankNat with hUp | hEq | hDown
    · exact ⟨(0, 1), by simp,
        mem_rayAttackSquares_zero_one_of_up hFile hUp hPath hEndpoint⟩
    · exfalso
      apply hNe
      rcases src with ⟨srcFile, srcRank⟩
      rcases dst with ⟨dstFile, dstRank⟩
      simp only [Square.sameFile, decide_eq_true_eq] at hFile
      simp only [Square.rankNat, BoardIndex.toNat] at hEq
      cases hFile
      have hRankFin : srcRank = dstRank := Fin.ext hEq
      cases hRankFin
      rfl
    · exact ⟨(0, -1), by simp,
        mem_rayAttackSquares_zero_negOne_of_down hFile hDown hPath hEndpoint⟩
  · rcases Nat.lt_trichotomy src.fileNat dst.fileNat with hRight | hEq | hLeft
    · exact ⟨(1, 0), by simp,
        mem_rayAttackSquares_one_zero_of_right hRank hRight hPath hEndpoint⟩
    · exfalso
      apply hNe
      rcases src with ⟨srcFile, srcRank⟩
      rcases dst with ⟨dstFile, dstRank⟩
      simp only [Square.sameRank, decide_eq_true_eq] at hRank
      simp only [Square.fileNat, BoardIndex.toNat] at hEq
      have hFileFin : srcFile = dstFile := Fin.ext hEq
      cases hFileFin
      cases hRank
      rfl
    · exact ⟨(-1, 0), by simp,
        mem_rayAttackSquares_negOne_zero_of_left hRank hLeft hPath hEndpoint⟩

/-- A Boolean-valid rook target with an empty endpoint is generated. -/
theorem mem_rookAttackSquares_of_isRookAttackSquare_of_empty
    {board : ChessBoard} {color : Color} {src dst : Square}
    (hRook : isRookAttackSquare board src dst)
    (hEmpty : board.get dst = none) :
    dst ∈ rookAttackSquares board color src := by
  apply mem_rookAttackSquares_of_isRookAttackSquare hRook
  intro piece hPiece
  rw [hEmpty] at hPiece
  contradiction

/-- A Boolean-valid rook move to an enemy endpoint is in the rook list. -/
theorem mem_rookAttackSquares_of_isRookAttackSquare_of_opponent
    {board : ChessBoard} {color : Color} {src dst : Square} {piece : Piece}
    (hRook : isRookAttackSquare board src dst)
    (hPiece : board.get dst = some piece)
    (hOpponent : piece.color ≠ color) :
    dst ∈ rookAttackSquares board color src := by
  apply mem_rookAttackSquares_of_isRookAttackSquare hRook
  intro endpoint hEndpoint
  rw [hPiece] at hEndpoint
  cases Option.some.inj hEndpoint
  exact hOpponent

end Chess.Movement
