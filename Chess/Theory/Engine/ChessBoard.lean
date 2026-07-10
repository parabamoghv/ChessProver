import Chess.Theory.Engine.API_ChessBoard
import Chess.Theory.GameTheory.Board

open GameTheory

namespace Chess
namespace ChessBoard

/-- Build a concrete chess board from an indexed family of cell values. -/
def lift {Y : Type} (p : Square → Y → Option Piece) (y : Y) : ChessBoard :=
  { cells := Vector.ofFn fun index => p (squareOfFenIndex index) y }

/-- Looking up a cell constructed by `lift` returns that component. -/
@[simp] theorem get_lift
    {Y : Type} (p : Square → Y → Option Piece) (y : Y) (square : Square) :
    (lift p y).get square = p square y := by
  unfold lift get
  simp only [Vector.get, Vector.ofFn, Array.getElem_ofFn]
  change p (squareOfFenIndex (fenIndex square)) y = p square y
  rw [squareOfFenIndex_fenIndex]

/--
The realization of the vector-backed `ChessBoard` as the product of one
`Option Piece` cell for every `Square`.
-/
def asBoard : Board ChessBoard Square (Option Piece) where
  proj square board := board.get square
  lift := lift
  proj_lift := fun p square y => get_lift p y square
  unique_lift p f h := by
    funext y
    apply ChessBoard.ext
    intro square
    rw [get_lift]
    exact h square y

/-- Abstract board lookup agrees with concrete chess-board lookup. -/
@[simp] theorem get_eq_board_get (board : ChessBoard) (square : Square) :
    asBoard.get board square = board.get square := by
  simp [Board.get, asBoard]

/--
The abstract product update agrees with the optimized vector update implemented
by `ChessBoard.set`.

This is the representation bridge for updates; the public lookup laws below
are derived from the abstract `Board` theory through this equality.
-/
theorem set_eq_board_set
    (board : ChessBoard) (square : Square) (piece : Option Piece) :
    asBoard.set board square piece = board.set square piece := by
  apply ChessBoard.ext
  intro getSquare
  rw [← get_eq_board_get (asBoard.set board square piece) getSquare]
  by_cases h : getSquare = square
  · subst h
    rw [Board.get_set_same]
    unfold get set Vector.get Vector.set
    simp
  · rw [Board.get_set_other asBoard board piece h]
    unfold get set Vector.get Vector.set
    exact (Array.getElem_set_ne
      (xs := board.cells.toArray)
      (i := (fenIndex square).val)
      (h' := by simp)
      (v := piece)
      (j := (fenIndex getSquare).val)
      (pj := by simp)
      (h := by
        intro hIndex
        apply h
        apply fenIndex_injective
        apply Fin.ext
        omega)).symm

/-- Reading a square after setting that same square returns the new contents. -/
@[simp] theorem get_set_same
    (board : ChessBoard) (square : Square) (piece : Option Piece) :
    (board.set square piece).get square = piece := by
  rw [← set_eq_board_set, ← get_eq_board_get]
  exact Board.get_set_same asBoard board square piece

/-- Reading a different square after setting leaves that square unchanged. -/
theorem get_set_other
    (board : ChessBoard) {setSquare getSquare : Square} (piece : Option Piece)
    (h : getSquare ≠ setSquare) :
    (board.set setSquare piece).get getSquare = board.get getSquare := by
  rw [← set_eq_board_set, ← get_eq_board_get, ← get_eq_board_get]
  exact Board.get_set_other asBoard board piece h

/-- The concrete empty chess board is the abstract constant board of `none`. -/
theorem empty_eq_const_none :
    ChessBoard.empty = asBoard.const none := by
  apply ChessBoard.ext
  intro square
  calc
    ChessBoard.empty.get square = none := by
      unfold empty get Vector.get Vector.ofFn
      rw [Array.getElem_ofFn]
    _ = asBoard.get (asBoard.const none) square :=
      (Board.get_const asBoard none square).symm
    _ = (asBoard.const none).get square := get_eq_board_get _ _

/-- Reading any square on the empty board returns no piece. -/
@[simp] theorem get_empty (square : Square) :
    ChessBoard.empty.get square = none := by
  calc
    ChessBoard.empty.get square = (asBoard.const none).get square := by
      rw [empty_eq_const_none]
    _ = asBoard.get (asBoard.const none) square := (get_eq_board_get _ _).symm
    _ = none := Board.get_const asBoard none square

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

/-- The empty board has no king square for either color. -/
@[simp] theorem kingSquare?_empty (color : Color) :
    ChessBoard.empty.kingSquare? color = none := by
  simp [kingSquare?]

/-- The empty board has an empty canonical piece list. -/
@[simp] theorem toPieceList_empty :
    ChessBoard.empty.toPieceList = [] := by
  simp [toPieceList]

/-- Every path is clear on the empty board. -/
@[simp] theorem pathClear_empty (src dst : Square) :
    ChessBoard.empty.pathClear src dst := by
  simp only [pathClear, isEmpty, get_empty, Option.isNone_none, Bool.or_true,
    List.all_eq_true]
  intro square hSquare
  trivial

/-- A chess square is empty exactly when its abstract cell value is `none`. -/
theorem isEmpty_iff_hasValueAt_none (board : ChessBoard) (square : Square) :
    board.isEmpty square ↔ asBoard.hasValueAt board square none := by
  simp [isEmpty, Board.hasValueAt]

/-- A chess square is occupied exactly when its abstract cell value is not `none`. -/
theorem isOccupied_iff_not_hasValueAt_none (board : ChessBoard) (square : Square) :
    board.isOccupied square ↔ ¬asBoard.hasValueAt board square none := by
  simp only [isOccupied, Board.hasValueAt, get_eq_board_get]
  cases board.get square <;> simp

/--
Copying a square from the empty board through `set_with` is concrete chess-board
removal.
-/
theorem set_with_empty_eq_remove (board : ChessBoard) (square : Square) :
    asBoard.set_with ChessBoard.empty board {square} = board.remove square := by
  apply ChessBoard.ext
  intro getSquare
  rw [← get_eq_board_get (asBoard.set_with ChessBoard.empty board {square}) getSquare]
  by_cases h : getSquare = square
  · subst h
    rw [Board.get_set_with_of_mem asBoard ChessBoard.empty board (by simp)]
    rw [get_eq_board_get, get_empty, get_remove_same]
  · rw [Board.get_set_with_of_not_mem asBoard ChessBoard.empty board (by simp [h])]
    rw [get_eq_board_get]
    exact (get_remove_other board h).symm

/-- Abstract movement with an empty source agrees with concrete piece movement. -/
theorem move_none_eq_movePiece (board : ChessBoard) (src dst : Square) :
    asBoard.move board src dst none = board.movePiece src dst := by
  apply ChessBoard.ext
  intro square
  rw [← get_eq_board_get (asBoard.move board src dst none) square]
  by_cases hDst : square = dst
  · subst hDst
    rw [Board.get_move_dst, get_movePiece_dst, get_eq_board_get]
  · by_cases hSrc : square = src
    · subst hSrc
      rw [Board.get_move_src asBoard board none hDst]
      exact (get_movePiece_src board hDst).symm
    · rw [Board.get_move_other asBoard board none hSrc hDst, get_eq_board_get]
      exact (get_movePiece_other board hSrc hDst).symm

end ChessBoard
end Chess
