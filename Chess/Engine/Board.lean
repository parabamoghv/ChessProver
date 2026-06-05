import Chess.Engine.Geometry
import Chess.Engine.Piece

namespace Chess

/-- A chess board is a total function from every square to an optional piece. -/
abbrev Board := Square → Option Piece

namespace Board

/-- The empty board. -/
def empty : Board :=
  fun _ => none

/-- The piece on a standard starting back rank at a given file. -/
def initialBackRankPiece (color : Color) : BoardIndex → Piece
  | 0 => { color, kind := .rook }
  | 1 => { color, kind := .knight }
  | 2 => { color, kind := .bishop }
  | 3 => { color, kind := .queen }
  | 4 => { color, kind := .king }
  | 5 => { color, kind := .bishop }
  | 6 => { color, kind := .knight }
  | 7 => { color, kind := .rook }

/-- The standard chess starting board. -/
def initial : Board :=
  fun square =>
    match square.rank with
    | 0 => some (initialBackRankPiece .white square.file)
    | 1 => some { color := .white, kind := .pawn }
    | 6 => some { color := .black, kind := .pawn }
    | 7 => some (initialBackRankPiece .black square.file)
    | _ => none

/-- Read the contents of a square. -/
def get (board : Board) (square : Square) : Option Piece :=
  board square

/-- Set the contents of one square. -/
def set (board : Board) (square : Square) (piece : Option Piece) : Board :=
  fun target => if target = square then piece else board target

/-- Remove any piece from one square. -/
def remove (board : Board) (square : Square) : Board :=
  board.set square none

/-- Move the source square's contents to the target square. -/
def movePiece (board : Board) (src dst : Square) : Board :=
  let moving := board.get src
  (board.set src none).set dst moving

/-- Whether a square is occupied by a piece. -/
def isOccupied (board : Board) (square : Square) : Bool :=
  board.get square |>.isSome

/-- Whether a square is empty. -/
def isEmpty (board : Board) (square : Square) : Bool :=
  board.get square |>.isNone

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

/-- Whether every square strictly between `src` and `dst` is empty. -/
def pathClear (board : Board) (src dst : Square) : Bool :=
  allSquares.all fun square =>
    !betweenOnLine src dst square || board.isEmpty square

/-- Count pieces of the given color and kind on the board. -/
def pieceCount (board : Board) (color : Color) (kind : PieceKind) : Nat :=
  (allSquares.filter fun square =>
    match board.get square with
    | some piece => piece.hasColor color && piece.hasKind kind
    | none => false).length

/-- Convert a board to a canonical list of occupied squares and pieces. -/
def toPieceList (board : Board) : List (Square × Piece) :=
  allSquares.filterMap fun square =>
    match board.get square with
    | none => none
    | some piece => some (square, piece)

/-- Find the first square containing the king of the given color, if any. -/
def kingSquare? (board : Board) (color : Color) : Option Square :=
  allSquares.find? fun square =>
    decide (board.get square = some { color := color, kind := PieceKind.king })

/-- Print a board through its canonical list of occupied squares. -/
instance : Repr Board where
  reprPrec board _ :=
    repr board.toPieceList

section Api

/-- Boards are equal when they have the same lookup result on every square. -/
theorem ext
    {board₁ board₂ : Board}
    (h : ∀ square, board₁.get square = board₂.get square) :
    board₁ = board₂ := by
  funext square
  exact h square

/-- Reading any square on the empty board returns no piece. -/
@[simp] theorem get_empty (square : Square) :
    Board.empty.get square = none := rfl

/-- Reading a square after setting that same square returns the new contents. -/
@[simp] theorem get_set_same
    (board : Board) (square : Square) (piece : Option Piece) :
    (board.set square piece).get square = piece := by
  simp only [get, set, ↓reduceIte]

/-- Reading a different square after setting leaves that square unchanged. -/
theorem get_set_other
    (board : Board) {setSquare getSquare : Square} (piece : Option Piece)
    (h : getSquare ≠ setSquare) :
    (board.set setSquare piece).get getSquare = board.get getSquare := by
  simp only [get, set, h, ↓reduceIte]

/-- Removing a piece makes that square empty. -/
@[simp] theorem get_remove_same (board : Board) (square : Square) :
    (board.remove square).get square = none := by
  simp only [remove, get_set_same]

/-- Removing a different square leaves this square unchanged. -/
theorem get_remove_other
    (board : Board) {removeSquare getSquare : Square}
    (h : getSquare ≠ removeSquare) :
    (board.remove removeSquare).get getSquare = board.get getSquare := by
  simp only [remove, ne_eq, h, not_false_eq_true, get_set_other]

/-- Moving a piece to a different square empties the source square. -/
theorem get_movePiece_src
    (board : Board) {src dst : Square} (h : src ≠ dst) :
    (board.movePiece src dst).get src = none := by
  unfold movePiece
  rw [get_set_other]
  · exact get_set_same board src none
  · exact h

/-- Moving a piece fills the target square with the original source contents. -/
@[simp] theorem get_movePiece_dst (board : Board) (src dst : Square) :
    (board.movePiece src dst).get dst = board.get src := by
  simp only [movePiece, get_set_same]

/-- Moving a piece leaves every square other than the source and target unchanged. -/
theorem get_movePiece_other
    (board : Board) {src dst square : Square}
    (hSrc : square ≠ src) (hDst : square ≠ dst) :
    (board.movePiece src dst).get square = board.get square := by
  unfold movePiece
  rw [get_set_other]
  · rw [get_set_other]
    exact hSrc
  · exact hDst

/-- The empty board has no pieces of any color and kind. -/
@[simp] theorem pieceCount_empty (color : Color) (kind : PieceKind) :
    Board.empty.pieceCount color kind = 0 := by
  simp only [pieceCount, get, empty, List.length_eq_zero_iff, List.filter_eq_nil_iff,
    Bool.false_eq_true, not_false_eq_true, implies_true]

section InitialCounts

/-- Each side starts with two rooks. -/
theorem initial_rookCount (color : Color) :
    Board.initial.pieceCount color .rook = 2 := by
  cases color <;> native_decide

/-- Each side starts with two bishops. -/
theorem initial_bishopCount (color : Color) :
    Board.initial.pieceCount color .bishop = 2 := by
  cases color <;> native_decide

/-- Each side starts with two knights. -/
theorem initial_knightCount (color : Color) :
    Board.initial.pieceCount color .knight = 2 := by
  cases color <;> native_decide

/-- Each side starts with exactly one king. -/
theorem initial_kingCount (color : Color) :
    Board.initial.pieceCount color .king = 1 := by
  cases color <;> native_decide

/-- Each side starts with exactly one queen. -/
theorem initial_queenCount (color : Color) :
    Board.initial.pieceCount color .queen = 1 := by
  cases color <;> native_decide

/-- Each side starts with eight pawns. -/
theorem initial_pawnCount (color : Color) :
    Board.initial.pieceCount color .pawn = 8 := by
  cases color <;> native_decide

end InitialCounts

/-- The empty board has no king square for either color. -/
@[simp] theorem kingSquare?_empty (color : Color) :
    Board.empty.kingSquare? color = none := by
  simp only [kingSquare?, get, empty, reduceCtorEq, decide_false, List.find?_eq_none,
    Bool.false_eq_true, not_false_eq_true, implies_true]

section ToPieceList

/-- The canonical piece list unfolds to a `filterMap` over all squares. -/
theorem toPieceList_eq_filterMap (board : Board) :
    board.toPieceList =
      allSquares.filterMap (fun square =>
        match board.get square with
        | none => none
        | some piece => some (square, piece)) := rfl

/-- The empty board has an empty canonical piece list. -/
@[simp] theorem toPieceList_empty :
    Board.empty.toPieceList = [] := by
  simp [toPieceList, get, empty]

/-- Membership in the canonical piece list is exactly occupied-square lookup. -/
theorem mem_toPieceList_iff
    {board : Board} {square : Square} {piece : Piece} :
    (square, piece) ∈ board.toPieceList ↔ board.get square = some piece := by
  constructor
  · intro h
    unfold toPieceList at h
    simp only [List.mem_filterMap] at h
    rcases h with ⟨listedSquare, hListed, hSome⟩
    match hGet : board.get listedSquare with
    | none =>
        simp only [hGet] at hSome
        cases hSome
    | some listedPiece =>
        simp only [hGet, Option.some.injEq, Prod.mk.injEq] at hSome
        rcases hSome with ⟨hSquare, hPiece⟩
        rw [← hSquare, ← hPiece]
        exact hGet
  · intro h
    unfold toPieceList
    simp only [List.mem_filterMap]
    exact ⟨square, allSquares_complete square, h ▸ rfl⟩

/-- Equal canonical piece lists give equal board lookup at every square. -/
theorem get_eq_of_toPieceList_eq
    {board₁ board₂ : Board}
    (h : board₁.toPieceList = board₂.toPieceList)
    (square : Square) :
    board₁.get square = board₂.get square := by
  match h₁ : board₁.get square with
  | none =>
      match h₂ : board₂.get square with
      | none =>
          rfl
      | some piece =>
          have hMem₂ : (square, piece) ∈ board₂.toPieceList :=
            mem_toPieceList_iff.mpr h₂
          have hMem₁ : (square, piece) ∈ board₁.toPieceList := by
            rw [h]
            exact hMem₂
          have hGet₁ : board₁.get square = some piece :=
            mem_toPieceList_iff.mp hMem₁
          rw [h₁] at hGet₁
          cases hGet₁
  | some piece =>
      match h₂ : board₂.get square with
      | none =>
          have hMem₁ : (square, piece) ∈ board₁.toPieceList :=
            mem_toPieceList_iff.mpr h₁
          have hMem₂ : (square, piece) ∈ board₂.toPieceList := by
            rw [← h]
            exact hMem₁
          have hGet₂ : board₂.get square = some piece :=
            mem_toPieceList_iff.mp hMem₂
          rw [h₂] at hGet₂
          cases hGet₂
      | some piece₂ =>
          have hMem₁ : (square, piece) ∈ board₁.toPieceList :=
            mem_toPieceList_iff.mpr h₁
          have hMem₂ : (square, piece) ∈ board₂.toPieceList := by
            rw [← h]
            exact hMem₁
          have hGet₂ : board₂.get square = some piece :=
            mem_toPieceList_iff.mp hMem₂
          rw [h₂] at hGet₂
          exact hGet₂.symm

/-- Equal canonical piece lists determine equal boards. -/
theorem eq_of_toPieceList_eq
    {board₁ board₂ : Board}
    (h : board₁.toPieceList = board₂.toPieceList) :
    board₁ = board₂ := by
  apply Board.ext
  intro square
  exact get_eq_of_toPieceList_eq h square

/-- Converting a board to its canonical piece list is injective. -/
theorem toPieceList_injective :
    Function.Injective (fun board : Board => board.toPieceList) := by
  intro board₁ board₂ h
  exact eq_of_toPieceList_eq h

/-- Equal boards have equal canonical piece lists. -/
theorem toPieceList_eq_of_board_eq
    {board₁ board₂ : Board}
    (h : board₁ = board₂) :
    board₁.toPieceList = board₂.toPieceList := by
  rw [h]

/-- Equality of canonical piece lists is equivalent to equality of boards. -/
theorem toPieceList_eq_iff
    {board₁ board₂ : Board} :
    board₁.toPieceList = board₂.toPieceList ↔ board₁ = board₂ :=
    ⟨eq_of_toPieceList_eq, toPieceList_eq_of_board_eq⟩

/-- Equality of canonical piece lists is equivalent to pointwise board lookup equality. -/
theorem toPieceList_eq_iff_get_eq
    {board₁ board₂ : Board} :
    board₁.toPieceList = board₂.toPieceList ↔
      ∀ square, board₁.get square = board₂.get square := by
  constructor
  · exact get_eq_of_toPieceList_eq
  · intro h
    apply toPieceList_eq_of_board_eq
    exact Board.ext h

/-- Board equality is decidable by comparing canonical piece lists. -/
instance : DecidableEq Board := by
  intro board₁ board₂
  by_cases h : board₁.toPieceList = board₂.toPieceList
  · exact isTrue (eq_of_toPieceList_eq h)
  · exact isFalse (fun hBoard => by
      apply h
      exact toPieceList_eq_of_board_eq hBoard)

end ToPieceList

/-- A square is occupied exactly when reading it returns `some` piece. -/
theorem isOccupied_eq_true_iff {board : Board} {square : Square} :
    board.isOccupied square ↔ (board.get square).isSome := by
  rfl

/-- A square is empty exactly when reading it returns `none`. -/
theorem isEmpty_eq_true_iff {board : Board} {square : Square} :
    board.isEmpty square ↔ (board.get square).isNone := by
  rfl

section Paths

/-- Being strictly between two endpoints is symmetric in the endpoints. -/
theorem betweenOnLine_comm (src dst middle : Square) :
    betweenOnLine src dst middle = betweenOnLine dst src middle := by
  by_cases hSrc : middle = src
  · subst hSrc
    simp [betweenOnLine]
  · by_cases hDst : middle = dst
    · subst hDst
      simp [betweenOnLine]
    · simp [betweenOnLine, hSrc, hDst, Square.sameDiagonal_comm,
        Square.sameFile_comm, Square.sameRank_comm, Square.fileDistance_comm,
        Square.rankDistance_comm, Bool.and_comm, Bool.and_assoc, Bool.and_left_comm]

/-- The source endpoint is not strictly between source and target. -/
@[simp] theorem betweenOnLine_src_eq_false (src dst : Square) :
    betweenOnLine src dst src = false := by
  simp only [betweenOnLine, ne_eq, not_true_eq_false, decide_false, Bool.false_and,
    Bool.false_or]

/-- The target endpoint is not strictly between source and target. -/
@[simp] theorem betweenOnLine_dst_eq_false (src dst : Square) :
    betweenOnLine src dst dst = false := by
  simp only [betweenOnLine, ne_eq, not_true_eq_false, decide_false, Bool.false_and,
    Bool.and_false, Bool.false_or]

/-- The path-clear predicate unfolds to a finite check over all board squares. -/
theorem pathClear_eq_all (board : Board) (src dst : Square) :
    board.pathClear src dst =
      allSquares.all (fun square => !betweenOnLine src dst square || board.isEmpty square) := rfl

/-- Path clarity is symmetric in the endpoints. -/
theorem pathClear_comm (board : Board) (src dst : Square) :
    board.pathClear src dst = board.pathClear dst src := by
  simp [pathClear, betweenOnLine_comm src dst]

/-- Every path is clear on the empty board. -/
@[simp] theorem pathClear_empty (src dst : Square) :
    Board.empty.pathClear src dst := by
  simp only [pathClear, isEmpty, get_empty, Option.isNone_none, Bool.or_true, List.all_eq_true]
  intro square hSquare
  trivial

end Paths

end Api

end Board

end Chess
