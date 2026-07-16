/-! Executable board geometry. The theorem API is in `Chess.Theory.Engine.Geometry`. -/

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

/-- Whether two squares are at most one king step apart, allowing equality. -/
def adjacent (src dst : Square) : Bool :=
  fileDistance src dst <= 1 &&
    rankDistance src dst <= 1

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

/-- The canonical list of all sixty-four board squares, rank-major. -/
def allSquares : List Square :=
  BoardIndex.all.flatMap fun rank =>
    BoardIndex.all.map fun file => { file, rank }

/-- Whether `middle` lies strictly between `src` and `dst` on a straight or diagonal line. -/
def betweenOnLine (src dst middle : Square) : Bool :=
  middle ≠ src &&
    middle ≠ dst &&
    Square.sameDiagonal src dst &&
      Square.sameDiagonal src middle &&
      Square.sameDiagonal middle dst &&
      Square.fileDistance src middle < Square.fileDistance src dst &&
      Square.fileDistance middle dst < Square.fileDistance src dst ||
  middle ≠ src &&
    middle ≠ dst &&
    Square.sameFile src dst &&
      Square.sameFile src middle &&
      Square.sameFile middle dst &&
      Square.rankDistance src middle < Square.rankDistance src dst &&
      Square.rankDistance middle dst < Square.rankDistance src dst ||
  middle ≠ src &&
    middle ≠ dst &&
    Square.sameRank src dst &&
      Square.sameRank src middle &&
      Square.sameRank middle dst &&
      Square.fileDistance src middle < Square.fileDistance src dst &&
      Square.fileDistance middle dst < Square.fileDistance src dst

end Square

end Chess
