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
@[simp] theorem isPawnAttackSquare_self (color : Color) (square : Square) :
    isPawnAttackSquare color square square = false := by
  cases color <;> simp [isPawnAttackSquare]

/-- A knight does not attack its own square. -/
@[simp] theorem isKnightAttackSquare_self (square : Square) :
    isKnightAttackSquare square square = false := by
  simp only [isKnightAttackSquare, Square.fileDistance_self, Square.rankDistance_self,
    Nat.reduceEqDiff, decide_false, Bool.false_and, Bool.false_or]

/-- Knight attacks are symmetric. -/
theorem isKnightAttackSquare_symm (src dst : Square) :
    isKnightAttackSquare src dst = isKnightAttackSquare dst src := by
  simp [isKnightAttackSquare, Square.fileDistance_comm, Square.rankDistance_comm]

/-- A bishop does not attack its own square. -/
@[simp] theorem isBishopAttackSquare_self (board : ChessBoard) (square : Square) :
    isBishopAttackSquare board square square = false := by
  simp [isBishopAttackSquare]

/-- Bishop attacks are symmetric on a fixed board. -/
theorem isBishopAttackSquare_symm (board : ChessBoard) (src dst : Square) :
    isBishopAttackSquare board src dst = isBishopAttackSquare board dst src := by
  simp [isBishopAttackSquare, eq_comm, Square.sameDiagonal_comm, ChessBoard.pathClear_comm]

/-- A rook does not attack its own square. -/
@[simp] theorem isRookAttackSquare_self (board : ChessBoard) (square : Square) :
    isRookAttackSquare board square square = false := by
  simp only [isRookAttackSquare, Square.sameFile_self, Square.sameRank_self, Bool.true_or,
    Bool.true_and, ne_eq, not_true_eq_false, decide_false, Bool.false_and]

/-- Rook attacks are symmetric on a fixed board. -/
theorem isRookAttackSquare_symm (board : ChessBoard) (src dst : Square) :
    isRookAttackSquare board src dst = isRookAttackSquare board dst src := by
  simp [isRookAttackSquare, eq_comm, Square.sameFile_comm, Square.sameRank_comm,
    ChessBoard.pathClear_comm]

/-- A queen does not attack its own square. -/
@[simp] theorem isQueenAttackSquare_self (board : ChessBoard) (square : Square) :
    isQueenAttackSquare board square square = false := by
  simp only [isQueenAttackSquare, isBishopAttackSquare_self, isRookAttackSquare_self, Bool.false_or]

/-- Queen attacks are symmetric on a fixed board. -/
theorem isQueenAttackSquare_symm (board : ChessBoard) (src dst : Square) :
    isQueenAttackSquare board src dst = isQueenAttackSquare board dst src := by
  simp [isQueenAttackSquare, isBishopAttackSquare_symm, isRookAttackSquare_symm]

/-- A king does not attack its own square. -/
@[simp] theorem isKingAttackSquare_self (square : Square) :
    isKingAttackSquare square square = false := by
  simp [isKingAttackSquare]

/-- King attacks are symmetric. -/
theorem isKingAttackSquare_symm (src dst : Square) :
    isKingAttackSquare src dst = isKingAttackSquare dst src := by
  by_cases h : src = dst
  · subst h
    rfl
  · have hSymm : dst ≠ src := fun hDstSrc => h hDstSrc.symm
    have hLeft : decide (src ≠ dst) = true := decide_eq_true h
    have hRight : decide (dst ≠ src) = true := decide_eq_true hSymm
    simp only [isKingAttackSquare, Square.adjacent_comm, hLeft, hRight, Bool.and_true]

/-- Dispatching attack detection for pawns uses pawn attacks. -/
@[simp] theorem isPieceAttackSquare_pawn
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .pawn } dst =
      isPawnAttackSquare color src dst := rfl

/-- Dispatching attack detection for knights uses knight attacks. -/
@[simp] theorem isPieceAttackSquare_knight
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .knight } dst =
      isKnightAttackSquare src dst := rfl

/-- Dispatching attack detection for bishops uses bishop attacks. -/
@[simp] theorem isPieceAttackSquare_bishop
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .bishop } dst =
      isBishopAttackSquare board src dst := rfl

/-- Dispatching attack detection for rooks uses rook attacks. -/
@[simp] theorem isPieceAttackSquare_rook
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .rook } dst =
      isRookAttackSquare board src dst := rfl

/-- Dispatching attack detection for queens uses queen attacks. -/
@[simp] theorem isPieceAttackSquare_queen
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .queen } dst =
      isQueenAttackSquare board src dst := rfl

/-- Dispatching attack detection for kings uses king attacks. -/
@[simp] theorem isPieceAttackSquare_king
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .king } dst =
      isKingAttackSquare src dst := rfl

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

