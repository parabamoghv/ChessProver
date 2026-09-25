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

/-- One of the eight repeatable unit directions used by sliding chess pieces. -/
inductive RayDirection where
  /-- Increasing file with unchanged rank. -/
  | right
  /-- Decreasing file with unchanged rank. -/
  | left
  /-- Increasing rank with unchanged file. -/
  | up
  /-- Decreasing rank with unchanged file. -/
  | down
  /-- Increasing both file and rank. -/
  | upRight
  /-- Decreasing file while increasing rank. -/
  | upLeft
  /-- Increasing file while decreasing rank. -/
  | downRight
  /-- Decreasing both file and rank. -/
  | downLeft
  deriving Repr, DecidableEq

inductive KnightDirection where
    /-- up up right knight move -/
  | upUpRight
  /-- up up left knight move -/
  | upUpLeft
  /-- down down right knight move -/
  | downDownRight
  /-- down down left knight move -/
  | downDownLeft
  /-- right right up knight move -/
  | rightRightUp
  /-- right right down knight move -/
  | rightRightDown
  /-- left left up knight move -/
  | leftLeftUp
  /-- left left down knight move -/
  | leftLeftDown
  deriving Repr, DecidableEq

namespace RayDirection

/-- The signed file/rank offset for one step in a ray direction. -/
def step : RayDirection → Int × Int
  | .right => (1, 0)
  | .left => (-1, 0)
  | .up => (0, 1)
  | .down => (0, -1)
  | .upRight => (1, 1)
  | .upLeft => (-1, 1)
  | .downRight => (1, -1)
  | .downLeft => (-1, -1)

/-- All eight repeatable ray directions. -/
def all : List RayDirection :=
  [.right, .left, .up, .down, .upRight, .upLeft, .downRight, .downLeft]

/-- The four orthogonal directions used by rooks. -/
def rook : List RayDirection :=
  [.right, .left, .up, .down]

/-- The four diagonal directions used by bishops. -/
def bishop : List RayDirection :=
  [.upRight, .upLeft, .downRight, .downLeft]

def king : List RayDirection :=
  [.right, .left, .up, .down, .upRight, .upLeft, .downRight, .downLeft]

end RayDirection

namespace KnightDirection

def step : KnightDirection → Int × Int
  | .upUpRight => (1, 2)
  | .upUpLeft => (-1, 2)
  | .downDownRight => (1, -2)
  | .downDownLeft => (-1, -2)
  | .rightRightUp => (2, 1)
  | .rightRightDown => (2, -1)
  | .leftLeftUp => (-2, 1)
  | .leftLeftDown => (-2, -1)

def all : List KnightDirection :=
  [.upUpRight, .upUpLeft, .downDownRight, .downDownLeft, .rightRightUp, .rightRightDown, .leftLeftUp, .leftLeftDown]

end KnightDirection

/-- An executable description of a positive geometric ray from one square to another.

`rayVector?` is responsible for returning only positive distances; the structure itself
intentionally contains no proposition-valued fields.
-/
structure RayVector where
  /-- The unit direction from the source square toward the destination. -/
  direction : RayDirection
  /-- The positive number of unit steps from source to destination. -/
  distance : Nat
  deriving Repr, DecidableEq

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

/--
Classify `dst` as a positive orthogonal or diagonal ray displacement from `src`.
Returns `none` for equal squares and for non-sliding displacements such as knight moves.
-/
def rayVector? (src dst : Square) : Option RayVector :=
  let df := fileDelta src dst
  let dr := rankDelta src dst
  if df = 0 ∧ 0 < dr then
    some { direction := .up, distance := dr.toNat }
  else if df = 0 ∧ dr < 0 then
    some { direction := .down, distance := (-dr).toNat }
  else if dr = 0 ∧ 0 < df then
    some { direction := .right, distance := df.toNat }
  else if dr = 0 ∧ df < 0 then
    some { direction := .left, distance := (-df).toNat }
  else if 0 < df ∧ 0 < dr ∧ df = dr then
    some { direction := .upRight, distance := df.toNat }
  else if df < 0 ∧ 0 < dr ∧ -df = dr then
    some { direction := .upLeft, distance := dr.toNat }
  else if 0 < df ∧ dr < 0 ∧ df = -dr then
    some { direction := .downRight, distance := df.toNat }
  else if df < 0 ∧ dr < 0 ∧ df = dr then
    some { direction := .downLeft, distance := (-df).toNat }
  else
    none

def knightDirection? (src dst : Square) : Option KnightDirection :=
  let df := fileDelta src dst
  let dr := rankDelta src dst
  if df = 1 ∧ dr = 2 then
    some .upUpRight
  else if df = -1 ∧ dr = 2 then
    some .upUpLeft
  else if df = 1 ∧ dr = -2 then
    some .downDownRight
  else if df = -1 ∧ dr = -2 then
    some .downDownLeft
  else if df = 2 ∧ dr = 1 then
    some .rightRightUp
  else if df = 2 ∧ dr = -1 then
    some .rightRightDown
  else if df = -2 ∧ dr = 1 then
    some .leftLeftUp
  else if df = -2 ∧ dr = -1 then
    some .leftLeftDown
  else
    none

-- /-- Whether `dst` is a distinct square on an orthogonal ray from `src`. -/
-- def isOnRookPath (src dst : Square) : Bool :=
--   match rayVector? src dst with
--   | some ray => ray.direction ∈ RayDirection.rook
--   | none => false

-- /-- Whether `dst` is a distinct square on a diagonal ray from `src`. -/
-- def isOnBishopPath (src dst : Square) : Bool :=
--   match rayVector? src dst with
--   | some ray => ray.direction ∈ RayDirection.bishop
--   | none => false

-- /-- Whether `dst` is a distinct square on an orthogonal or diagonal ray from `src`. -/
-- def isOnQueenPath (src dst : Square) : Bool :=
--   isOnRookPath src dst || isOnBishopPath src dst

-- /-- Whether `dst` is one ordinary king step from `src`, excluding castling. -/
-- def isOnKingPath (src dst : Square) : Bool :=
--   match rayVector? src dst with
--   | some ray => ray.direction ∈ RayDirection.king && ray.distance = 1
--   | none => false

-- /-- Whether `dst` is one knight displacement from `src`. -/
-- def isOnKnightPath (src dst : Square) : Bool :=
--   let df := fileDistance src dst
--   let dr := rankDistance src dst
--   (df = 1 ∧ dr = 2) ∨ (df = 2 ∧ dr = 1)

-- Pawn path could also be re-directed here.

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

end Square

end Chess
