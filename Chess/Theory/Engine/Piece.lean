import Chess.Engine.Piece

namespace Chess

namespace Color

@[simp] theorem other_other (color : Color) : color.other.other = color := by
  cases color <;> rfl

@[simp] theorem other_white : Color.white.other = Color.black := rfl

@[simp] theorem other_black : Color.black.other = Color.white := rfl

end Color

namespace PieceKind

@[simp] theorem queen_isPromotionTarget : PieceKind.queen.isPromotionTarget := rfl
@[simp] theorem rook_isPromotionTarget : PieceKind.rook.isPromotionTarget := rfl
@[simp] theorem bishop_isPromotionTarget : PieceKind.bishop.isPromotionTarget := rfl
@[simp] theorem knight_isPromotionTarget : PieceKind.knight.isPromotionTarget := rfl
@[simp] theorem king_isPromotionTarget : ¬ PieceKind.king.isPromotionTarget := by decide
@[simp] theorem pawn_isPromotionTarget : ¬ PieceKind.pawn.isPromotionTarget := by decide

end PieceKind

namespace Piece

@[simp] theorem withKind_color (piece : Piece) (kind : PieceKind) :
    (piece.withKind kind).color = piece.color := rfl

@[simp] theorem withKind_kind (piece : Piece) (kind : PieceKind) :
    (piece.withKind kind).kind = kind := rfl

@[simp] theorem hasColor_self (piece : Piece) : piece.hasColor piece.color := by
  simp only [hasColor, decide_true]

@[simp] theorem hasKind_self (piece : Piece) : piece.hasKind piece.kind := by
  simp only [hasKind, decide_true]

end Piece

end Chess
