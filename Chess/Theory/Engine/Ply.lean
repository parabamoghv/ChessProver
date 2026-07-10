import Chess.Engine.Ply

namespace Chess

namespace Ply

@[simp] theorem requestsPromotion_none {src dst : Square} :
    ¬ ({ src, dst, promotion := none } : Ply).requestsPromotion := by
  intro h
  cases h

@[simp] theorem requestsPromotion_some {src dst : Square} {kind : PieceKind} :
    ({ src, dst, promotion := some kind } : Ply).requestsPromotion := rfl

end Ply

namespace PlyEffect

@[simp] theorem ordinary_isOrdinary : PlyEffect.ordinary.isOrdinary := rfl
@[simp] theorem promotion_not_isOrdinary (kind : PieceKind) :
    ¬ (PlyEffect.promotion kind).isOrdinary := by intro h; cases h
@[simp] theorem enPassant_not_isOrdinary (capturedPawn : Square) :
    ¬ (PlyEffect.enPassant capturedPawn).isOrdinary := by intro h; cases h
@[simp] theorem castle_not_isOrdinary (rookSrc rookDst : Square) :
    ¬ (PlyEffect.castle rookSrc rookDst).isOrdinary := by intro h; cases h
@[simp] theorem promotion_isPromotion (kind : PieceKind) :
    (PlyEffect.promotion kind).isPromotion := rfl
@[simp] theorem ordinary_not_isPromotion : ¬ PlyEffect.ordinary.isPromotion := by decide
@[simp] theorem enPassant_isEnPassant (capturedPawn : Square) :
    (PlyEffect.enPassant capturedPawn).isEnPassant := rfl
@[simp] theorem ordinary_not_isEnPassant : ¬ PlyEffect.ordinary.isEnPassant := by decide
@[simp] theorem castle_isCastle (rookSrc rookDst : Square) :
    (PlyEffect.castle rookSrc rookDst).isCastle := rfl
@[simp] theorem ordinary_not_isCastle : ¬ PlyEffect.ordinary.isCastle := by decide

end PlyEffect

end Chess
