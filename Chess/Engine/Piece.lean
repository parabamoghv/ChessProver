namespace Chess

/-- The side a chess piece belongs to. -/
inductive Color where
  | white
  | black
  deriving Repr, DecidableEq, BEq

namespace Color

/-- The opponent of a color. -/
def other : Color → Color
  | white => black
  | black => white

section Api

/-- Taking the opponent twice returns the original color. -/
@[simp] theorem other_other (color : Color) : color.other.other = color := by
  cases color <;> rfl

/-- White's opponent is black. -/
@[simp] theorem other_white : Color.white.other = Color.black := rfl

/-- Black's opponent is white. -/
@[simp] theorem other_black : Color.black.other = Color.white := rfl

end Api

end Color


/-- The kind of chess piece, ignoring color. -/
inductive PieceKind where
  | king
  | queen
  | rook
  | bishop
  | knight
  | pawn
  deriving Repr, DecidableEq, BEq

namespace PieceKind

/-- Whether this kind is a legal promotion result. -/
def isPromotionTarget : PieceKind → Bool
  | queen => true
  | rook => true
  | bishop => true
  | knight => true
  | king => false
  | pawn => false

section Api

/-- A queen is a legal promotion result. -/
@[simp] theorem queen_isPromotionTarget :
    PieceKind.queen.isPromotionTarget := rfl

/-- A rook is a legal promotion result. -/
@[simp] theorem rook_isPromotionTarget :
    PieceKind.rook.isPromotionTarget := rfl

/-- A bishop is a legal promotion result. -/
@[simp] theorem bishop_isPromotionTarget :
    PieceKind.bishop.isPromotionTarget := rfl

/-- A knight is a legal promotion result. -/
@[simp] theorem knight_isPromotionTarget :
    PieceKind.knight.isPromotionTarget := rfl

/-- A king is not a legal promotion result. -/
@[simp] theorem king_isPromotionTarget :
    ¬ PieceKind.king.isPromotionTarget := by
  decide

/-- A pawn is not a legal promotion result. -/
@[simp] theorem pawn_isPromotionTarget :
    ¬ PieceKind.pawn.isPromotionTarget := by
  decide

end Api

end PieceKind

/-- A chess piece, consisting of color and kind. -/
structure Piece where
  /-- The side this piece belongs to. -/
  color : Color
  /-- The kind of this piece. -/
  kind : PieceKind
  deriving Repr, DecidableEq, BEq

namespace Piece

/-- Whether a piece has the given color. -/
def hasColor (piece : Piece) (color : Color) : Bool :=
  decide (piece.color = color)

/-- Whether a piece has the given kind. -/
def hasKind (piece : Piece) (kind : PieceKind) : Bool :=
  decide (piece.kind = kind)

/-- Change the kind of a piece while preserving its color. -/
def withKind (piece : Piece) (kind : PieceKind) : Piece :=
  { piece with kind := kind }

section Api

/-- Changing a piece's kind preserves its color. -/
@[simp] theorem withKind_color (piece : Piece) (kind : PieceKind) :
    (piece.withKind kind).color = piece.color := rfl

/-- Changing a piece's kind sets the requested kind. -/
@[simp] theorem withKind_kind (piece : Piece) (kind : PieceKind) :
    (piece.withKind kind).kind = kind := rfl

/-- A piece has its own color. -/
@[simp] theorem hasColor_self (piece : Piece) :
    piece.hasColor piece.color := by
  simp only [hasColor, decide_true]

/-- A piece has its own kind. -/
@[simp] theorem hasKind_self (piece : Piece) :
    piece.hasKind piece.kind := by
  simp only [hasKind, decide_true]

end Api

end Piece

end Chess
