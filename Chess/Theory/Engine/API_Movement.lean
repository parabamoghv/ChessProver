import Chess.Engine.Movement
import Chess.Theory.Engine.ChessBoard
import Chess.Theory.Engine.Piece
import Chess.Theory.Engine.Geometry

namespace Chess
namespace Movement


/-- White pawns ply toward increasing ranks. -/
@[simp] theorem pawnForwardDelta_white :
    pawnForwardDelta .white = 1 := rfl

/-- Black pawns ply toward decreasing ranks. -/
@[simp] theorem pawnForwardDelta_black :
    pawnForwardDelta .black = -1 := rfl

/-- A pawn does not attack its own square. -/
@[simp] theorem pawnAttacksSquare_self (color : Color) (square : Square) :
    pawnAttacksSquare color square square = false := by
  cases color <;> simp [pawnAttacksSquare]

/-- A knight does not attack its own square. -/
@[simp] theorem knightAttacksSquare_self (square : Square) :
    knightAttacksSquare square square = false := by
  simp only [knightAttacksSquare, Square.fileDistance_self, Square.rankDistance_self,
    Nat.reduceEqDiff, decide_false, Bool.false_and, Bool.false_or]

/-- Knight attacks are symmetric. -/
theorem knightAttacksSquare_symm (src dst : Square) :
    knightAttacksSquare src dst = knightAttacksSquare dst src := by
  simp [knightAttacksSquare, Square.fileDistance_comm, Square.rankDistance_comm]

/-- A bishop does not attack its own square. -/
@[simp] theorem bishopAttacksSquare_self (board : ChessBoard) (square : Square) :
    bishopAttacksSquare board square square = false := by
  simp [bishopAttacksSquare]

/-- Bishop attacks are symmetric on a fixed board. -/
theorem bishopAttacksSquare_symm (board : ChessBoard) (src dst : Square) :
    bishopAttacksSquare board src dst = bishopAttacksSquare board dst src := by
  simp [bishopAttacksSquare, eq_comm, Square.sameDiagonal_comm, ChessBoard.pathClear_comm]

/-- A rook does not attack its own square. -/
@[simp] theorem rookAttacksSquare_self (board : ChessBoard) (square : Square) :
    rookAttacksSquare board square square = false := by
  simp only [rookAttacksSquare, Square.sameFile_self, Square.sameRank_self, Bool.true_or,
    Bool.true_and, ne_eq, not_true_eq_false, decide_false, Bool.false_and]

/-- Rook attacks are symmetric on a fixed board. -/
theorem rookAttacksSquare_symm (board : ChessBoard) (src dst : Square) :
    rookAttacksSquare board src dst = rookAttacksSquare board dst src := by
  simp [rookAttacksSquare, eq_comm, Square.sameFile_comm, Square.sameRank_comm,
    ChessBoard.pathClear_comm]

/-- A queen does not attack its own square. -/
@[simp] theorem queenAttacksSquare_self (board : ChessBoard) (square : Square) :
    queenAttacksSquare board square square = false := by
  simp only [queenAttacksSquare, bishopAttacksSquare_self, rookAttacksSquare_self, Bool.false_or]

/-- Queen attacks are symmetric on a fixed board. -/
theorem queenAttacksSquare_symm (board : ChessBoard) (src dst : Square) :
    queenAttacksSquare board src dst = queenAttacksSquare board dst src := by
  simp [queenAttacksSquare, bishopAttacksSquare_symm, rookAttacksSquare_symm]

/-- A king does not attack its own square. -/
@[simp] theorem kingAttacksSquare_self (square : Square) :
    kingAttacksSquare square square = false := by
  simp [kingAttacksSquare]

/-- King attacks are symmetric. -/
theorem kingAttacksSquare_symm (src dst : Square) :
    kingAttacksSquare src dst = kingAttacksSquare dst src := by
  by_cases h : src = dst
  · subst h
    rfl
  · have hSymm : dst ≠ src := fun hDstSrc => h hDstSrc.symm
    have hLeft : decide (src ≠ dst) = true := decide_eq_true h
    have hRight : decide (dst ≠ src) = true := decide_eq_true hSymm
    simp only [kingAttacksSquare, Square.adjacent_comm, hLeft, hRight, Bool.and_true]

/-- Dispatching attack detection for pawns uses pawn attacks. -/
@[simp] theorem pieceAttacksSquare_pawn
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .pawn } dst =
      pawnAttacksSquare color src dst := rfl

/-- Dispatching attack detection for knights uses knight attacks. -/
@[simp] theorem pieceAttacksSquare_knight
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .knight } dst =
      knightAttacksSquare src dst := rfl

/-- Dispatching attack detection for bishops uses bishop attacks. -/
@[simp] theorem pieceAttacksSquare_bishop
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .bishop } dst =
      bishopAttacksSquare board src dst := rfl

/-- Dispatching attack detection for rooks uses rook attacks. -/
@[simp] theorem pieceAttacksSquare_rook
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .rook } dst =
      rookAttacksSquare board src dst := rfl

/-- Dispatching attack detection for queens uses queen attacks. -/
@[simp] theorem pieceAttacksSquare_queen
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .queen } dst =
      queenAttacksSquare board src dst := rfl

/-- Dispatching attack detection for kings uses king attacks. -/
@[simp] theorem pieceAttacksSquare_king
    (board : ChessBoard) (src dst : Square) (color : Color) :
    pieceAttacksSquare board src { color, kind := .king } dst =
      kingAttacksSquare src dst := rfl

/-- No square is attacked by any color on the empty board. -/
@[simp] theorem isSquareAttackedBy_empty (color : Color) (dst : Square) :
    isSquareAttackedBy ChessBoard.empty color dst = false := by
  simp [isSquareAttackedBy]

/-- No square is attacked on the empty board. -/
@[simp] theorem isSquareAttacked_empty (dst : Square) :
    isSquareAttacked ChessBoard.empty dst = false := by
  simp [isSquareAttacked]

end Movement
end Chess

