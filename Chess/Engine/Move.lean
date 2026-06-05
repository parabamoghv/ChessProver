import Chess.Engine.Geometry
import Chess.Engine.Piece

namespace Chess

/-- A raw move request: source, destination, and an optional promotion choice. -/
structure Move where
  /-- The square the moving piece starts from. -/
  src : Square
  /-- The square the moving piece moves to. -/
  dst : Square
  /-- The requested promotion kind, if this move is a promotion attempt. -/
  promotion : Option PieceKind := none
  deriving Repr, DecidableEq

namespace Move

/-- Whether the raw move contains a promotion request. -/
def requestsPromotion (move : Move) : Bool :=
  move.promotion.isSome

section Api

/-- A move with no promotion field does not request promotion. -/
@[simp] theorem requestsPromotion_none {src dst : Square} :
    ¬ ({ src, dst, promotion := none } : Move).requestsPromotion := by
  intro h
  cases h

/-- A move with a promotion kind requests promotion. -/
@[simp] theorem requestsPromotion_some {src dst : Square} {kind : PieceKind} :
    ({ src, dst, promotion := some kind } : Move).requestsPromotion := rfl

end Api

end Move

/--
The interpreted execution effect of a validated move.

Ordinary, promotion, and en-passant effects move the piece from `move.src` to
`move.dst`, with promotion or en-passant adding one extra board update. Castling
is interpreted as an atomic king-and-rook relocation, with the king
source/destination stored in `Move` and the rook source/destination stored in
the effect.
-/
inductive MoveEffect where
  /-- Move the piece from source to destination with no extra board update. -/
  | ordinary
  /-- Replace the piece at the destination with the requested promotion kind. -/
  | promotion (kind : PieceKind)
  /-- Remove the captured pawn after the pawn moves from source to destination. -/
  | enPassant (capturedPawn : Square)
  /-- Relocate the rook as part of atomic castling. -/
  | castle (rookSrc rookDst : Square)
  deriving Repr, DecidableEq

namespace MoveEffect

/-- Whether this effect is ordinary. -/
def isOrdinary : MoveEffect → Bool
  | ordinary => true
  | promotion _ => false
  | enPassant _ => false
  | castle _ _ => false

/-- Whether this effect is promotion. -/
def isPromotion : MoveEffect → Bool
  | ordinary => false
  | promotion _ => true
  | enPassant _ => false
  | castle _ _ => false

/-- Whether this effect is en passant. -/
def isEnPassant : MoveEffect → Bool
  | ordinary => false
  | promotion _ => false
  | enPassant _ => true
  | castle _ _ => false

/-- Whether this effect is castling. -/
def isCastle : MoveEffect → Bool
  | ordinary => false
  | promotion _ => false
  | enPassant _ => false
  | castle _ _ => true

section Api

/-- The ordinary effect is ordinary. -/
@[simp] theorem ordinary_isOrdinary :
    MoveEffect.ordinary.isOrdinary := rfl

/-- A promotion effect is not ordinary. -/
@[simp] theorem promotion_not_isOrdinary (kind : PieceKind) :
    ¬ (MoveEffect.promotion kind).isOrdinary := by
  intro h
  cases h

/-- An en-passant effect is not ordinary. -/
@[simp] theorem enPassant_not_isOrdinary (capturedPawn : Square) :
    ¬ (MoveEffect.enPassant capturedPawn).isOrdinary := by
  intro h
  cases h

/-- A castling effect is not ordinary. -/
@[simp] theorem castle_not_isOrdinary (rookSrc rookDst : Square) :
    ¬ (MoveEffect.castle rookSrc rookDst).isOrdinary := by
  intro h
  cases h

/-- A promotion effect is promotion. -/
@[simp] theorem promotion_isPromotion (kind : PieceKind) :
    (MoveEffect.promotion kind).isPromotion := rfl

/-- The ordinary effect is not promotion. -/
@[simp] theorem ordinary_not_isPromotion :
    ¬ MoveEffect.ordinary.isPromotion := by
  decide

/-- An en-passant effect is en passant. -/
@[simp] theorem enPassant_isEnPassant (capturedPawn : Square) :
    (MoveEffect.enPassant capturedPawn).isEnPassant := rfl

/-- The ordinary effect is not en passant. -/
@[simp] theorem ordinary_not_isEnPassant :
    ¬ MoveEffect.ordinary.isEnPassant := by
  decide

/-- A castling effect is castling. -/
@[simp] theorem castle_isCastle (rookSrc rookDst : Square) :
    (MoveEffect.castle rookSrc rookDst).isCastle := rfl

/-- The ordinary effect is not castling. -/
@[simp] theorem ordinary_not_isCastle :
    ¬ MoveEffect.ordinary.isCastle := by
  decide

end Api

end MoveEffect

end Chess
