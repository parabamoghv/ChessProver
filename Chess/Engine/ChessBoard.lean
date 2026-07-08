import Chess.Engine.Geometry
import Chess.Engine.Piece

namespace Chess

/--
A chess board is a one-dimensional vector of sixty-four optional pieces.

The cell order follows FEN board order: `a8`, `b8`, ..., `h8`, then `a7`,
..., down to `h1`.
-/
structure ChessBoard where
  /-- The sixty-four board cells in FEN order. -/
  cells : Vector (Option Piece) 64
  deriving DecidableEq

namespace ChessBoard

/-- The natural FEN-order index of a square: `a8 = 0`, ..., `h1 = 63`. -/
def fenIndexNat (square : Square) : Nat :=
  (7 - square.rankNat) * 8 + square.fileNat

/-- The FEN-order index of a square as a bounded index into a 64-cell board. -/
def fenIndex (square : Square) : Fin 64 :=
  { val := fenIndexNat square
    isLt := by
      unfold fenIndexNat Square.rankNat Square.fileNat BoardIndex.toNat
      omega }

/-- The square represented by a FEN-order board index. -/
def squareOfFenIndex (index : Fin 64) : Square :=
  { file := { val := index.val % 8, isLt := Nat.mod_lt index.val (by decide) }
    rank := { val := 7 - index.val / 8, isLt := by omega } }

/-- Converting an index to a square and back gives the original index. -/
theorem fenIndex_squareOfFenIndex (index : Fin 64) :
    fenIndex (squareOfFenIndex index) = index := by
  apply Fin.ext
  unfold fenIndex fenIndexNat squareOfFenIndex Square.rankNat Square.fileNat BoardIndex.toNat
  simp only
  omega

/-- Converting a square to a FEN index and back gives the original square. -/
theorem squareOfFenIndex_fenIndex (square : Square) :
    squareOfFenIndex (fenIndex square) = square := by
  cases square
  rename_i file rank
  rw [Square.mk.injEq]
  constructor
  case left =>
    apply Fin.ext
    unfold squareOfFenIndex fenIndex fenIndexNat Square.rankNat Square.fileNat BoardIndex.toNat
    simp only
    omega
  case right =>
    apply Fin.ext
    unfold squareOfFenIndex fenIndex fenIndexNat Square.rankNat Square.fileNat BoardIndex.toNat
    simp only
    omega

/-- FEN indexing is injective on squares. -/
theorem fenIndex_injective :
    Function.Injective fenIndex := by
  intro square₁ square₂ h
  calc
    square₁ = squareOfFenIndex (fenIndex square₁) := (squareOfFenIndex_fenIndex square₁).symm
    _ = squareOfFenIndex (fenIndex square₂) := by rw [h]
    _ = square₂ := squareOfFenIndex_fenIndex square₂

/-- The empty board. -/
def empty : ChessBoard :=
  { cells := Vector.ofFn fun _ => none }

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
def initial : ChessBoard :=
  { cells :=
      Vector.ofFn fun index =>
        let square := squareOfFenIndex index
        match square.rank with
        | 0 => some (initialBackRankPiece .white square.file)
        | 1 => some { color := .white, kind := .pawn }
        | 6 => some { color := .black, kind := .pawn }
        | 7 => some (initialBackRankPiece .black square.file)
        | _ => none }

/-- Read the contents of a square. -/
def get (board : ChessBoard) (square : Square) : Option Piece :=
  board.cells.get (fenIndex square)

/-- Set the contents of one square. -/
def set (board : ChessBoard) (square : Square) (piece : Option Piece) : ChessBoard :=
  { cells := board.cells.set (fenIndex square).val piece }

/-- Remove any piece from one square. -/
def remove (board : ChessBoard) (square : Square) : ChessBoard :=
  board.set square none

/-- Move the source square's contents to the target square. -/
def movePiece (board : ChessBoard) (src dst : Square) : ChessBoard :=
  let moving := board.get src
  (board.set src none).set dst moving

/-- Whether a square is occupied by a piece. -/
def isOccupied (board : ChessBoard) (square : Square) : Bool :=
  board.get square |>.isSome

/-- Whether a square is empty. -/
def isEmpty (board : ChessBoard) (square : Square) : Bool :=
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
def pathClear (board : ChessBoard) (src dst : Square) : Bool :=
  allSquares.all fun square =>
    !betweenOnLine src dst square || board.isEmpty square

/-- Count pieces of the given color and kind on the board. -/
def pieceCount (board : ChessBoard) (color : Color) (kind : PieceKind) : Nat :=
  (allSquares.filter fun square =>
    match board.get square with
    | some piece => piece.hasColor color && piece.hasKind kind
    | none => false).length

/-- Convert a board to a canonical list of occupied squares and pieces. -/
def toPieceList (board : ChessBoard) : List (Square × Piece) :=
  allSquares.filterMap fun square =>
    match board.get square with
    | none => none
    | some piece => some (square, piece)

/-- Find the first square containing the king of the given color, if any. -/
def kingSquare? (board : ChessBoard) (color : Color) : Option Square :=
  allSquares.find? fun square =>
    decide (board.get square = some { color := color, kind := PieceKind.king })

/-- Print a board through its canonical list of occupied squares. -/
instance : Repr ChessBoard where
  reprPrec board _ :=
    repr board.toPieceList

section Api

/-- Boards are equal when they have the same lookup result on every square. -/
theorem ext
    {board₁ board₂ : ChessBoard}
    (h : ∀ square, board₁.get square = board₂.get square) :
    board₁ = board₂ := by
  cases board₁ with
  | mk cells₁ =>
  cases board₂ with
  | mk cells₂ =>
  congr
  apply Vector.ext
  intro i hi
  let index : Fin 64 := { val := i, isLt := hi }
  let square := squareOfFenIndex index
  have hIndex : fenIndex square = index := fenIndex_squareOfFenIndex index
  have hGet := h square
  unfold get at hGet
  rw [hIndex] at hGet
  exact hGet

/-- Reading any square on the empty board returns no piece. -/
@[simp] theorem get_empty (square : Square) :
    ChessBoard.empty.get square = none := by
  unfold empty get Vector.get Vector.ofFn
  rw [Array.getElem_ofFn]

/-- Reading a square after setting that same square returns the new contents. -/
@[simp] theorem get_set_same
    (board : ChessBoard) (square : Square) (piece : Option Piece) :
    (board.set square piece).get square = piece := by
  unfold get set Vector.get Vector.set
  simp

/-- Reading a different square after setting leaves that square unchanged. -/
theorem get_set_other
    (board : ChessBoard) {setSquare getSquare : Square} (piece : Option Piece)
    (h : getSquare ≠ setSquare) :
    (board.set setSquare piece).get getSquare = board.get getSquare := by
  unfold get set Vector.get Vector.set
  exact Array.getElem_set_ne (xs := board.cells.toArray) (i := (fenIndex setSquare).val)
    (h' := by simp) (v := piece) (j := (fenIndex getSquare).val) (pj := by simp)
    (h := by
      intro hIndex
      apply h
      apply fenIndex_injective
      apply Fin.ext
      omega)

/-- Setting an empty-board square to empty leaves the empty board unchanged. -/
@[simp] theorem set_empty_none (square : Square) :
    ChessBoard.empty.set square none = ChessBoard.empty := by
  apply ChessBoard.ext
  intro getSquare
  by_cases h : getSquare = square
  · subst h
    simpa only [get_empty] using get_set_same ChessBoard.empty getSquare none
  · exact get_set_other ChessBoard.empty none h

/-- Removing a piece makes that square empty. -/
@[simp] theorem get_remove_same (board : ChessBoard) (square : Square) :
    (board.remove square).get square = none := by
  simp only [remove, get_set_same]

/-- Removing a different square leaves this square unchanged. -/
theorem get_remove_other
    (board : ChessBoard) {removeSquare getSquare : Square}
    (h : getSquare ≠ removeSquare) :
    (board.remove removeSquare).get getSquare = board.get getSquare := by
  simp only [remove, ne_eq, h, not_false_eq_true, get_set_other]

/-- Moving a piece to a different square empties the source square. -/
theorem get_movePiece_src
    (board : ChessBoard) {src dst : Square} (h : src ≠ dst) :
    (board.movePiece src dst).get src = none := by
  unfold movePiece
  rw [get_set_other]
  · exact get_set_same board src none
  · exact h

/-- Moving a piece fills the target square with the original source contents. -/
@[simp] theorem get_movePiece_dst (board : ChessBoard) (src dst : Square) :
    (board.movePiece src dst).get dst = board.get src := by
  simp only [movePiece, get_set_same]

/-- Moving a piece leaves every square other than the source and target unchanged. -/
theorem get_movePiece_other
    (board : ChessBoard) {src dst square : Square}
    (hSrc : square ≠ src) (hDst : square ≠ dst) :
    (board.movePiece src dst).get square = board.get square := by
  unfold movePiece
  rw [get_set_other]
  · rw [get_set_other]
    exact hSrc
  · exact hDst

/-- The empty board has no pieces of any color and kind. -/
@[simp] theorem pieceCount_empty (color : Color) (kind : PieceKind) :
    ChessBoard.empty.pieceCount color kind = 0 := by
  simp [pieceCount]

section InitialCounts

/-- Each side starts with two rooks. -/
theorem initial_rookCount (color : Color) :
    ChessBoard.initial.pieceCount color .rook = 2 := by
  cases color <;> native_decide

/-- Each side starts with two bishops. -/
theorem initial_bishopCount (color : Color) :
    ChessBoard.initial.pieceCount color .bishop = 2 := by
  cases color <;> native_decide

/-- Each side starts with two knights. -/
theorem initial_knightCount (color : Color) :
    ChessBoard.initial.pieceCount color .knight = 2 := by
  cases color <;> native_decide

/-- Each side starts with exactly one king. -/
theorem initial_kingCount (color : Color) :
    ChessBoard.initial.pieceCount color .king = 1 := by
  cases color <;> native_decide

/-- Each side starts with exactly one queen. -/
theorem initial_queenCount (color : Color) :
    ChessBoard.initial.pieceCount color .queen = 1 := by
  cases color <;> native_decide

/-- Each side starts with eight pawns. -/
theorem initial_pawnCount (color : Color) :
    ChessBoard.initial.pieceCount color .pawn = 8 := by
  cases color <;> native_decide

end InitialCounts

/-- The empty board has no king square for either color. -/
@[simp] theorem kingSquare?_empty (color : Color) :
    ChessBoard.empty.kingSquare? color = none := by
  simp [kingSquare?]

section ToPieceList

/-- The canonical piece list unfolds to a `filterMap` over all squares. -/
theorem toPieceList_eq_filterMap (board : ChessBoard) :
    board.toPieceList =
      allSquares.filterMap (fun square =>
        match board.get square with
        | none => none
        | some piece => some (square, piece)) := rfl

/-- The empty board has an empty canonical piece list. -/
@[simp] theorem toPieceList_empty :
    ChessBoard.empty.toPieceList = [] := by
  simp [toPieceList]

/-- Membership in the canonical piece list is exactly occupied-square lookup. -/
theorem mem_toPieceList_iff
    {board : ChessBoard} {square : Square} {piece : Piece} :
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
    {board₁ board₂ : ChessBoard}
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
    {board₁ board₂ : ChessBoard}
    (h : board₁.toPieceList = board₂.toPieceList) :
    board₁ = board₂ := by
  apply ChessBoard.ext
  intro square
  exact get_eq_of_toPieceList_eq h square

/-- Converting a board to its canonical piece list is injective. -/
theorem toPieceList_injective :
    Function.Injective (fun board : ChessBoard => board.toPieceList) := by
  intro board₁ board₂ h
  exact eq_of_toPieceList_eq h

/-- Equal boards have equal canonical piece lists. -/
theorem toPieceList_eq_of_board_eq
    {board₁ board₂ : ChessBoard}
    (h : board₁ = board₂) :
    board₁.toPieceList = board₂.toPieceList := by
  rw [h]

/-- Equality of canonical piece lists is equivalent to equality of boards. -/
theorem toPieceList_eq_iff
    {board₁ board₂ : ChessBoard} :
    board₁.toPieceList = board₂.toPieceList ↔ board₁ = board₂ :=
    ⟨eq_of_toPieceList_eq, toPieceList_eq_of_board_eq⟩

/-- Equality of canonical piece lists is equivalent to pointwise board lookup equality. -/
theorem toPieceList_eq_iff_get_eq
    {board₁ board₂ : ChessBoard} :
    board₁.toPieceList = board₂.toPieceList ↔
      ∀ square, board₁.get square = board₂.get square := by
  constructor
  · exact get_eq_of_toPieceList_eq
  · intro h
    apply toPieceList_eq_of_board_eq
    exact ChessBoard.ext h

end ToPieceList

/-- A square is occupied exactly when reading it returns `some` piece. -/
theorem isOccupied_eq_true_iff {board : ChessBoard} {square : Square} :
    board.isOccupied square ↔ (board.get square).isSome := by
  rfl

/-- A square is empty exactly when reading it returns `none`. -/
theorem isEmpty_eq_true_iff {board : ChessBoard} {square : Square} :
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
theorem pathClear_eq_all (board : ChessBoard) (src dst : Square) :
    board.pathClear src dst =
      allSquares.all (fun square => !betweenOnLine src dst square || board.isEmpty square) := rfl

/-- Path clarity is symmetric in the endpoints. -/
theorem pathClear_comm (board : ChessBoard) (src dst : Square) :
    board.pathClear src dst = board.pathClear dst src := by
  simp [pathClear, betweenOnLine_comm src dst]

/-- Every path is clear on the empty board. -/
@[simp] theorem pathClear_empty (src dst : Square) :
    ChessBoard.empty.pathClear src dst := by
  simp only [pathClear, isEmpty, get_empty, Option.isNone_none, Bool.or_true, List.all_eq_true]
  intro square hSquare
  trivial

end Paths

end Api

end ChessBoard

end Chess
