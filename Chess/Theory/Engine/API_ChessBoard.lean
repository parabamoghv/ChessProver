import Chess.Engine.ChessBoard
import Chess.Theory.Engine.Piece
import Chess.Theory.Engine.Geometry

namespace Chess
namespace ChessBoard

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
theorem fenIndex_injective : Function.Injective fenIndex := by
  intro square₁ square₂ h
  calc
    square₁ = squareOfFenIndex (fenIndex square₁) := (squareOfFenIndex_fenIndex square₁).symm
    _ = squareOfFenIndex (fenIndex square₂) := by rw [h]
    _ = square₂ := squareOfFenIndex_fenIndex square₂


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

section ToPieceList

/-- The canonical piece list unfolds to a `filterMap` over all squares. -/
theorem toPieceList_eq_filterMap (board : ChessBoard) :
    board.toPieceList =
      allSquares.filterMap (fun square =>
        match board.get square with
        | none => none
        | some piece => some (square, piece)) := rfl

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

end Paths

end ChessBoard
end Chess

