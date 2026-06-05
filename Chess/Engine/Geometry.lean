namespace Chess

/-- A zero-based coordinate on an eight-by-eight chess board. -/
abbrev BoardIndex := Fin 8

namespace BoardIndex

/-- Build a board index from a natural number, rejecting values outside `0..7`. -/
def ofNat? (n : Nat) : Option BoardIndex :=
  if h : n < 8 then
    some ⟨n, h⟩
  else
    none

/-- The canonical list of all board indices in increasing order. -/
def all : List BoardIndex :=
  [0, 1, 2, 3, 4, 5, 6, 7]

/-- The file/rank number as a natural number. -/
def toNat (index : BoardIndex) : Nat :=
  index.val

/-- The file/rank number as an integer, useful for deltas. -/
def toInt (index : BoardIndex) : Int :=
  (index.toNat : Int)

section Api

/-- The natural value of a board index is always less than eight. -/
theorem toNat_lt_eight (index : BoardIndex) : index.toNat < 8 :=
  index.isLt

/-- A successful natural-number conversion returns an index with the same value. -/
theorem ofNat?_eq_some {n : Nat} {index : BoardIndex} :
    ofNat? n = some index → index.toNat = n := by
  intro h
  unfold ofNat? at h
  split at h
  · injection h with hIndex
    rw [← hIndex]
    rfl
  · contradiction

/-- The canonical index list has eight entries. -/
theorem all_length : all.length = 8 := by
  native_decide

/-- Every board index appears in the canonical index list. -/
theorem all_complete (index : BoardIndex) :
    index ∈ all := by
  rcases index with ⟨n, h⟩
  have hn :
      n = 0 ∨ n = 1 ∨ n = 2 ∨ n = 3 ∨
      n = 4 ∨ n = 5 ∨ n = 6 ∨ n = 7 := by
    omega
  rcases hn with
    rfl | rfl | rfl | rfl | rfl | rfl | rfl | rfl <;>
    simp [all]

end Api

end BoardIndex

/-- A square on the chess board, represented by bounded file and rank indices. -/
structure Square where
  /-- The zero-based file, with `0` representing file `a`. -/
  file : BoardIndex
  /-- The zero-based rank, with `0` representing rank `1`. -/
  rank : BoardIndex
  deriving Repr, DecidableEq

namespace Square

/-- Build a square from natural coordinates, rejecting off-board coordinates. -/
def ofNat? (file rank : Nat) : Option Square := do
  let file <- BoardIndex.ofNat? file
  let rank <- BoardIndex.ofNat? rank
  pure { file, rank }

/-- The file number as a natural number. -/
def fileNat (square : Square) : Nat :=
  square.file.toNat

/-- The rank number as a natural number. -/
def rankNat (square : Square) : Nat :=
  square.rank.toNat

/-- The file number as an integer. -/
def fileInt (square : Square) : Int :=
  square.file.toInt

/-- The rank number as an integer. -/
def rankInt (square : Square) : Int :=
  square.rank.toInt

/-- Signed file delta from `src` to `dst`. -/
def fileDelta (src dst : Square) : Int :=
  dst.fileInt - src.fileInt

/-- Signed rank delta from `src` to `dst`. -/
def rankDelta (src dst : Square) : Int :=
  dst.rankInt - src.rankInt

/-- Absolute value of an integer as a natural number. -/
def absInt (n : Int) : Nat :=
  if n < 0 then Int.toNat (-n) else Int.toNat n

/-- Absolute file distance between two squares. -/
def fileDistance (src dst : Square) : Nat :=
  absInt (fileDelta src dst)

/-- Absolute rank distance between two squares. -/
def rankDistance (src dst : Square) : Nat :=
  absInt (rankDelta src dst)

/-- Whether two squares have the same file. -/
def sameFile (src dst : Square) : Bool :=
  decide (src.file = dst.file)

/-- Whether two squares have the same rank. -/
def sameRank (src dst : Square) : Bool :=
  decide (src.rank = dst.rank)

/-- Whether two squares lie on the same diagonal. -/
def sameDiagonal (src dst : Square) : Bool :=
  decide (fileDistance src dst = rankDistance src dst)

/-- Whether two distinct squares are adjacent by king movement. -/
def adjacent (src dst : Square) : Bool :=
  fileDistance src dst <= 1 &&
    rankDistance src dst <= 1 &&
    (fileDistance src dst + rankDistance src dst > 0)

/-- Offset a square by signed file and rank deltas, failing off-board. -/
def offset? (square : Square) (df dr : Int) : Option Square :=
  let file := square.fileInt + df
  let rank := square.rankInt + dr
  if 0 <= file && file < 8 then
    if 0 <= rank && rank < 8 then
      Square.ofNat? (Int.toNat file) (Int.toNat rank)
    else
      none
  else
    none

section Api

/-- A successful natural-number square conversion preserves the file coordinate. -/
theorem ofNat?_eq_some_file {file rank : Nat} {square : Square} :
    ofNat? file rank = some square → square.fileNat = file := by
  intro h
  unfold ofNat? at h
  cases hFile : BoardIndex.ofNat? file with
  | none =>
      simp only [hFile, Option.pure_def, Option.bind_eq_bind, Option.bind_none, reduceCtorEq] at h
  | some fileIndex =>
      cases hRank : BoardIndex.ofNat? rank with
      | none =>
          simp only [hFile, hRank, Option.pure_def, Option.bind_eq_bind, Option.bind_none,
            Option.bind_fun_none, reduceCtorEq] at h
      | some rankIndex =>
          simp only [hFile, hRank, Option.pure_def, Option.bind_eq_bind, Option.bind_some,
            Option.some.injEq] at h
          rw [← h]
          exact BoardIndex.ofNat?_eq_some hFile

/-- A successful natural-number square conversion preserves the rank coordinate. -/
theorem ofNat?_eq_some_rank {file rank : Nat} {square : Square} :
    ofNat? file rank = some square → square.rankNat = rank := by
  intro h
  unfold ofNat? at h
  cases hFile : BoardIndex.ofNat? file with
  | none =>
      simp only [hFile, Option.pure_def, Option.bind_eq_bind, Option.bind_none, reduceCtorEq] at h
  | some fileIndex =>
      cases hRank : BoardIndex.ofNat? rank with
      | none =>
          simp only [hFile, hRank, Option.pure_def, Option.bind_eq_bind, Option.bind_none,
            Option.bind_fun_none, reduceCtorEq] at h
      | some rankIndex =>
          simp only [hFile, hRank, Option.pure_def, Option.bind_eq_bind, Option.bind_some,
            Option.some.injEq] at h
          rw [← h]
          exact BoardIndex.ofNat?_eq_some hRank

/-- The file delta from a square to itself is zero. -/
@[simp] theorem fileDelta_self (square : Square) :
    fileDelta square square = 0 := by
  unfold fileDelta
  omega

/-- The rank delta from a square to itself is zero. -/
@[simp] theorem rankDelta_self (square : Square) :
    rankDelta square square = 0 := by
  unfold rankDelta
  omega

/-- The file distance from a square to itself is zero. -/
@[simp] theorem fileDistance_self (square : Square) :
    fileDistance square square = 0 := by
  simp only [fileDistance, absInt, fileDelta_self, Int.lt_irrefl, ↓reduceIte, Int.toNat_zero]

/-- The rank distance from a square to itself is zero. -/
@[simp] theorem rankDistance_self (square : Square) :
    rankDistance square square = 0 := by
  simp only [rankDistance, absInt, rankDelta_self, Int.lt_irrefl, ↓reduceIte, Int.toNat_zero]

/-- Every square is on the same file as itself. -/
@[simp] theorem sameFile_self (square : Square) :
    sameFile square square := by
  simp only [sameFile, decide_true]

/-- Every square is on the same rank as itself. -/
@[simp] theorem sameRank_self (square : Square) :
    sameRank square square := by
  simp only [sameRank, decide_true]

/-- Every square is on the same diagonal as itself. -/
@[simp] theorem sameDiagonal_self (square : Square) :
    sameDiagonal square square := by
  simp only [sameDiagonal, fileDistance_self, rankDistance_self, decide_true]

/-- A square is not adjacent to itself. -/
@[simp] theorem adjacent_self_eq_false (square : Square) :
    ¬ adjacent square square := by
  simp only [adjacent, fileDistance_self, Nat.zero_le, decide_true, rankDistance_self,
    Bool.and_self, Nat.add_zero, gt_iff_lt, Nat.lt_irrefl, decide_false, Bool.and_false,
    Bool.false_eq_true, not_false_eq_true]

/-- Same-file is symmetric. -/
theorem sameFile_comm (a b : Square) :
    sameFile a b = sameFile b a := by
  simp only [sameFile, eq_comm]

/-- Same-file is transitive. -/
theorem sameFile_trans {a b c : Square} :
    sameFile a b →
    sameFile b c →
    sameFile a c := by
  intro hAB hBC
  unfold sameFile at hAB hBC ⊢
  have hFileAB : a.file = b.file := of_decide_eq_true hAB
  have hFileBC : b.file = c.file := of_decide_eq_true hBC
  simp only [hFileAB.trans hFileBC, decide_true]

/-- Same-rank is symmetric. -/
theorem sameRank_comm (a b : Square) :
    sameRank a b = sameRank b a := by
  simp only [sameRank, eq_comm]

/-- Same-rank is transitive. -/
theorem sameRank_trans {a b c : Square} :
    sameRank a b →
    sameRank b c →
    sameRank a c := by
  intro hAB hBC
  unfold sameRank at hAB hBC ⊢
  have hRankAB : a.rank = b.rank := of_decide_eq_true hAB
  have hRankBC : b.rank = c.rank := of_decide_eq_true hBC
  simp only [hRankAB.trans hRankBC, decide_true]

/-- Absolute value of a reversed integer difference is unchanged. -/
theorem absInt_sub_comm (a b : Int) :
    absInt (a - b) = absInt (b - a) := by
  unfold absInt
  split <;> split <;> omega

/-- File distance is symmetric. -/
theorem fileDistance_comm (a b : Square) :
    fileDistance a b = fileDistance b a := by
  unfold fileDistance fileDelta
  exact absInt_sub_comm b.fileInt a.fileInt

/-- Rank distance is symmetric. -/
theorem rankDistance_comm (a b : Square) :
    rankDistance a b = rankDistance b a := by
  unfold rankDistance rankDelta
  exact absInt_sub_comm b.rankInt a.rankInt

/-- Same-diagonal is symmetric. -/
theorem sameDiagonal_comm (a b : Square) :
    sameDiagonal a b = sameDiagonal b a := by
  unfold sameDiagonal
  rw [fileDistance_comm a b]
  rw [rankDistance_comm a b]

/-- Adjacency is symmetric. -/
theorem adjacent_comm (a b : Square) :
    adjacent a b = adjacent b a := by
  unfold adjacent
  rw [fileDistance_comm a b]
  rw [rankDistance_comm a b]

/-- Offsetting a square by zero in both directions returns the same square. -/
@[simp] theorem offset?_zero_zero (square : Square) :
    offset? square 0 0 = some square := by
  unfold offset?
  have hFileLower : 0 <= square.fileInt := by
    unfold fileInt BoardIndex.toInt BoardIndex.toNat
    omega
  have hFileUpper : square.fileInt < 8 := by
    unfold fileInt BoardIndex.toInt BoardIndex.toNat
    exact_mod_cast square.file.isLt
  have hRankLower : 0 <= square.rankInt := by
    unfold rankInt BoardIndex.toInt BoardIndex.toNat
    omega
  have hRankUpper : square.rankInt < 8 := by
    unfold rankInt BoardIndex.toInt BoardIndex.toNat
    exact_mod_cast square.rank.isLt
  have hFileBounds : (0 <= square.fileInt) && (square.fileInt < 8) := by
    simp only [hFileLower, hFileUpper, decide_true, Bool.true_and]
  have hRankBounds : (0 <= square.rankInt) && (square.rankInt < 8) := by
    simp only [hRankLower, hRankUpper, decide_true, Bool.true_and]
  simp only [Int.add_zero]
  simp only [hFileBounds, hRankBounds]
  have hFileNat : Int.toNat square.fileInt = square.fileNat := by
    unfold fileInt fileNat BoardIndex.toInt BoardIndex.toNat
    simp only [Int.toNat_natCast]
  have hRankNat : Int.toNat square.rankInt = square.rankNat := by
    unfold rankInt rankNat BoardIndex.toInt BoardIndex.toNat
    simp only [Int.toNat_natCast]
  rw [hFileNat, hRankNat]
  unfold Square.ofNat? BoardIndex.ofNat?
  simp only [↓reduceIte, fileNat, BoardIndex.toNat, Fin.is_lt, ↓reduceDIte, Fin.eta, rankNat,
    Option.pure_def, Option.bind_eq_bind, Option.bind_some]

end Api

end Square

/-- The canonical list of all sixty-four board squares, rank-major. -/
def allSquares : List Square :=
  BoardIndex.all.flatMap fun rank =>
    BoardIndex.all.map fun file => { file, rank }

section Api

/-- The canonical square list has sixty-four entries. -/
theorem allSquares_length : allSquares.length = 64 := by
  native_decide

/-- Every square appears in the canonical square list. -/
theorem allSquares_complete (square : Square) :
    square ∈ allSquares := by
  rcases square with ⟨file, rank⟩
  simp [allSquares]
  exact ⟨rank, BoardIndex.all_complete rank, file, BoardIndex.all_complete file, rfl, rfl⟩

end Api

end Chess
