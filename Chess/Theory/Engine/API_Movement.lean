import Chess.Engine.Movement
import Chess.Theory.Engine.Geometry
import Chess.Theory.Engine.ChessBoard

namespace Chess.Movement

/-- A pawn does not attack its own square. -/
@[simp] theorem isPawnAttackSquare_self
    (board : ChessBoard) (color : Color) (square : Square) :
    isPawnAttackSquare board color square square = false := by
  simp [isPawnAttackSquare]

/-- A knight does not attack its own square. -/
@[simp] theorem isKnightAttackSquare_self
    (board : ChessBoard) (color : Color) (square : Square) :
    isKnightAttackSquare board color square square = false := by
  simp [isKnightAttackSquare]

/-- A bishop does not attack its own square. -/
@[simp] theorem isBishopAttackSquare_self
    (board : ChessBoard) (color : Color) (square : Square) :
    isBishopAttackSquare board color square square = false := by
  simp [isBishopAttackSquare]

/-- A rook does not attack its own square. -/
@[simp] theorem isRookAttackSquare_self
    (board : ChessBoard) (color : Color) (square : Square) :
    isRookAttackSquare board color square square = false := by
  simp [isRookAttackSquare]

/-- A queen does not attack its own square. -/
@[simp] theorem isQueenAttackSquare_self
    (board : ChessBoard) (color : Color) (square : Square) :
    isQueenAttackSquare board color square square = false := by
  simp [isQueenAttackSquare]

/-- A king does not attack its own square. -/
@[simp] theorem isKingAttackSquare_self
    (board : ChessBoard) (color : Color) (square : Square) :
    isKingAttackSquare board color square square = false := by
  simp [isKingAttackSquare]

/-- Piece attack dispatch uses the pawn implementation for pawns. -/
@[simp] theorem isPieceAttackSquare_pawn
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .pawn } dst =
      isPawnAttackSquare board color src dst := rfl

/-- Piece attack dispatch uses the knight implementation for knights. -/
@[simp] theorem isPieceAttackSquare_knight
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .knight } dst =
      isKnightAttackSquare board color src dst := rfl

/-- Piece attack dispatch uses the bishop implementation for bishops. -/
@[simp] theorem isPieceAttackSquare_bishop
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .bishop } dst =
      isBishopAttackSquare board color src dst := rfl

/-- Piece attack dispatch uses the rook implementation for rooks. -/
@[simp] theorem isPieceAttackSquare_rook
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .rook } dst =
      isRookAttackSquare board color src dst := rfl

/-- Piece attack dispatch uses the queen implementation for queens. -/
@[simp] theorem isPieceAttackSquare_queen
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .queen } dst =
      isQueenAttackSquare board color src dst := rfl

/-- Piece attack dispatch uses the king implementation for kings. -/
@[simp] theorem isPieceAttackSquare_king
    (board : ChessBoard) (src dst : Square) (color : Color) :
    isPieceAttackSquare board src { color, kind := .king } dst =
      isKingAttackSquare board color src dst := rfl

/-- No square is attacked by either color on the empty board. -/
@[simp] theorem isSquareAttackedBy_empty (color : Color) (dst : Square) :
    isSquareAttackedBy ChessBoard.empty color dst = false := by
  simp [isSquareAttackedBy]

/-- No square is attacked on the empty board. -/
@[simp] theorem isSquareAttacked_empty (dst : Square) :
    isSquareAttacked ChessBoard.empty dst = false := by
  simp [isSquareAttacked]

end Chess.Movement
