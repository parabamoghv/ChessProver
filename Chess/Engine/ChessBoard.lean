import Chess.Engine.Geometry
import Chess.Engine.Piece

/-! Executable board representation. The theorem API is in `Chess.Theory.Engine.ChessBoard`. -/

namespace Chess

/--
A chess board is a one-dimensional vector of sixty-four optional pieces.

The cell order follows FEN board order: `a8`, `b8`, ..., `h8`, then `a7`,
..., down to `h1`.
-/
structure ChessBoard where
  /-- The sixty-four board cells in FEN order. -/
  cells : Vector (Option Piece) 64
  deriving DecidableEq

namespace ChessBoard

/-- The natural FEN-order index of a square: `a8 = 0`, ..., `h1 = 63`. -/
def fenIndexNat (square : Square) : Nat :=
  (7 - square.rankNat) * 8 + square.fileNat

/-- The FEN-order index of a square as a bounded index into a 64-cell board. -/
def fenIndex (square : Square) : Fin 64 :=
  { val := fenIndexNat square
    isLt := by
      unfold fenIndexNat Square.rankNat Square.fileNat BoardIndex.toNat
      omega }

/-- The square represented by a FEN-order board index. -/
def squareOfFenIndex (index : Fin 64) : Square :=
  { file := { val := index.val % 8, isLt := Nat.mod_lt index.val (by decide) }
    rank := { val := 7 - index.val / 8, isLt := by omega } }

/-- The empty board. -/
def empty : ChessBoard :=
  { cells := Vector.ofFn fun _ => none }

/-- The piece on a standard starting back rank at a given file. -/
def initialBackRankPiece (color : Color) : BoardIndex → Piece
  | 0 => { color, kind := .rook }
  | 1 => { color, kind := .knight }
  | 2 => { color, kind := .bishop }
  | 3 => { color, kind := .queen }
  | 4 => { color, kind := .king }
  | 5 => { color, kind := .bishop }
  | 6 => { color, kind := .knight }
  | 7 => { color, kind := .rook }

/-- The standard chess starting board. -/
def initial : ChessBoard :=
  { cells :=
      Vector.ofFn fun index =>
        let square := squareOfFenIndex index
        match square.rank with
        | 0 => some (initialBackRankPiece .white square.file)
        | 1 => some { color := .white, kind := .pawn }
        | 6 => some { color := .black, kind := .pawn }
        | 7 => some (initialBackRankPiece .black square.file)
        | _ => none }

/-- Read the contents of a square. -/
def get (board : ChessBoard) (square : Square) : Option Piece :=
  board.cells.get (fenIndex square)

/-- Set the contents of one square. -/
def set (board : ChessBoard) (square : Square) (piece : Option Piece) : ChessBoard :=
  { cells := board.cells.set (fenIndex square).val piece }

/-- Remove any piece from one square. -/
def remove (board : ChessBoard) (square : Square) : ChessBoard :=
  board.set square none

/-- Move the source square's contents to the target square. -/
def movePiece (board : ChessBoard) (src dst : Square) : ChessBoard :=
  let moving := board.get src
  (board.set src none).set dst moving

/-- Whether a square is occupied by a piece. -/
def isOccupied (board : ChessBoard) (square : Square) : Bool :=
  board.get square |>.isSome

/-- Whether a square is empty. -/
def isEmpty (board : ChessBoard) (square : Square) : Bool :=
  board.get square |>.isNone

/-- Whether `middle` lies strictly between `src` and `dst` on a straight or diagonal line. -/
def betweenOnLine (src dst middle : Square) : Bool :=
  middle ≠ src &&
    middle ≠ dst &&
    Square.sameDiagonal src dst &&
      Square.sameDiagonal src middle &&
      Square.sameDiagonal middle dst &&
      Square.fileDistance src middle < Square.fileDistance src dst &&
      Square.fileDistance middle dst < Square.fileDistance src dst ||
  middle ≠ src &&
    middle ≠ dst &&
    Square.sameFile src dst &&
      Square.sameFile src middle &&
      Square.sameFile middle dst &&
      Square.rankDistance src middle < Square.rankDistance src dst &&
      Square.rankDistance middle dst < Square.rankDistance src dst ||
  middle ≠ src &&
    middle ≠ dst &&
    Square.sameRank src dst &&
      Square.sameRank src middle &&
      Square.sameRank middle dst &&
      Square.fileDistance src middle < Square.fileDistance src dst &&
      Square.fileDistance middle dst < Square.fileDistance src dst

/-- Whether every square strictly between `src` and `dst` is empty. -/
def pathClear (board : ChessBoard) (src dst : Square) : Bool :=
  allSquares.all fun square =>
    !betweenOnLine src dst square || board.isEmpty square

/-- Count pieces of the given color and kind on the board. -/
def pieceCount (board : ChessBoard) (color : Color) (kind : PieceKind) : Nat :=
  (allSquares.filter fun square =>
    match board.get square with
    | some piece => piece.hasColor color && piece.hasKind kind
    | none => false).length

/-- Convert a board to a canonical list of occupied squares and pieces. -/
def toPieceList (board : ChessBoard) : List (Square × Piece) :=
  allSquares.filterMap fun square =>
    match board.get square with
    | none => none
    | some piece => some (square, piece)

/-- Find the first square containing the king of the given color, if any. -/
def kingSquare? (board : ChessBoard) (color : Color) : Option Square :=
  allSquares.find? fun square =>
    decide (board.get square = some { color := color, kind := PieceKind.king })

/-- Print a board through its canonical list of occupied squares. -/
instance : Repr ChessBoard where
  reprPrec board _ :=
    repr board.toPieceList


end ChessBoard

end Chess
