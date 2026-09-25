import Chess.Engine.Geometry
import Chess.Theory.Engine.Piece

namespace Chess
namespace BoardIndex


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


end BoardIndex
end Chess

namespace Chess
namespace Square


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

/-- A square is adjacent to itself. -/
@[simp] theorem adjacent_self (square : Square) :
    adjacent square square := by
  simp only [adjacent, fileDistance_self, Nat.zero_le, decide_true, rankDistance_self,
    Bool.and_self]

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

/-- There are exactly eight ray directions. -/
@[simp] theorem RayDirection.all_length : RayDirection.all.length = 8 := by
  native_decide

/-- There are exactly four orthogonal ray directions. -/
@[simp] theorem RayDirection.rook_length : RayDirection.rook.length = 4 := by
  native_decide

/-- There are exactly four diagonal ray directions. -/
@[simp] theorem RayDirection.bishop_length : RayDirection.bishop.length = 4 := by
  native_decide

/-- The king directions are precisely all eight ray directions. -/
theorem RayDirection.king_eq_all : RayDirection.king = RayDirection.all := by
  rfl

/-- Every ray direction occurs in the executable list of all ray directions. -/
theorem RayDirection.mem_all (direction : RayDirection) :
    direction ∈ RayDirection.all := by
  cases direction <;> simp [RayDirection.all]

/-- There are exactly eight knight directions. -/
@[simp] theorem KnightDirection.all_length : KnightDirection.all.length = 8 := by
  native_decide

/-- Every knight direction occurs in the executable list of knight directions. -/
theorem KnightDirection.mem_all (direction : KnightDirection) :
    direction ∈ KnightDirection.all := by
  cases direction <;> simp [KnightDirection.all]

/-- A square has no knight direction to itself. -/
@[simp] theorem knightDirection?_self (src : Square) :
    src.knightDirection? src = none := by
  simp [knightDirection?, fileDelta, rankDelta]

/-- The canonical square list has sixty-four entries. -/
theorem allSquares_length : allSquares.length = 64 := by
  native_decide

/-- Every square appears in the canonical square list. -/
theorem allSquares_complete (square : Square) :
    square ∈ allSquares := by
  rcases square with ⟨file, rank⟩
  simp [allSquares]
  exact ⟨rank, BoardIndex.all_complete rank, file, BoardIndex.all_complete file, rfl, rfl⟩

end Square

end Chess
