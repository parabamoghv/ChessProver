/-! Executable piece definitions. The theorem API is in `Chess.Theory.Engine.Piece`. -/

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

end Piece

end Chess
