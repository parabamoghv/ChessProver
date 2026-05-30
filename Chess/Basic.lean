namespace Chess

/-- The two chess colors. -/
inductive Color where
  /-- The player that moves first in the standard initial position. -/
  | white
  /-- The player that moves second in the standard initial position. -/
  | black
  deriving Repr, DecidableEq

/-- The kind of a chess piece, ignoring its color. -/
inductive PieceKind where
  /-- The king. -/
  | king
  /-- The queen. -/
  | queen
  /-- A rook. -/
  | rook
  /-- A bishop. -/
  | bishop
  /-- A knight. -/
  | knight
  /-- A pawn. -/
  | pawn
  deriving Repr, DecidableEq

/-- A chess piece, consisting of a color and a kind. -/
structure Piece where
  /-- The color of the piece. -/
  color : Color
  /-- The kind of the piece. -/
  kind : PieceKind
  deriving Repr, DecidableEq

/-- A board square, represented by zero-based file and rank coordinates. -/
structure Square where
  /-- The zero-based file, with `0` representing file `a`. -/
  file : Nat
  /-- The zero-based rank, with `0` representing rank `1`. -/
  rank : Nat
  deriving Repr, DecidableEq

/-- A piece together with the square it occupies. -/
structure PieceOn where
  /-- The piece occupying the square. -/
  piece : Piece
  /-- The occupied square. -/
  square : Square
  deriving Repr, DecidableEq

/-- A move from a source square to a destination square, with an optional promotion choice. -/
structure Move where
  /-- The source square. -/
  src : Square
  /-- The destination square. -/
  dst : Square
  /-- The chosen promotion piece, if the move is a promotion. -/
  promotion : Option PieceKind := none
  deriving Repr, DecidableEq


/-- The two castling sides from the moving king's perspective. -/
inductive CastleSide where
  /-- Short castling toward the h-file rook. -/
  | kingSide
  /-- Long castling toward the a-file rook. -/
  | queenSide
  deriving Repr, DecidableEq

/-- A compact record of a move after it has been applied to the game state. -/
structure MoveRecord where
  /-- The color that made the move. -/
  color : Color
  /-- The kind of piece before any promotion is applied. -/
  pieceKind : PieceKind
  /-- The move that was entered. -/
  move : Move
  /-- The captured piece, if any. -/
  captured : Option Piece
  /-- The promoted piece kind, if this move promoted a pawn. -/
  promotedTo : Option PieceKind
  /-- The castling side, if this move was castling. -/
  castled : Option CastleSide := none
  /-- Whether this move captured en passant. -/
  enPassantCapture : Bool := false
  deriving Repr, DecidableEq

/-- A board is a finite list of occupied squares. -/
abbrev Board := List PieceOn

/-- The en-passant right available immediately after a qualifying double pawn move. -/
structure EnPassantOpportunity where
  /-- The square on which the capturing pawn would land. -/
  target : Square
  /-- The square of the pawn that would be captured. -/
  capturedPawn : Square
  /-- The color that is allowed to capture en passant. -/
  capturingColor : Color
  deriving Repr, DecidableEq

/-- The four castling rights tracked independently as part of the game state. -/
structure CastlingRights where
  /-- Whether white may castle kingside. -/
  whiteKingSide : Bool
  /-- Whether white may castle queenside. -/
  whiteQueenSide : Bool
  /-- Whether black may castle kingside. -/
  blackKingSide : Bool
  /-- Whether black may castle queenside. -/
  blackQueenSide : Bool
  deriving Repr, DecidableEq

/-- The complete game state needed by the command-line chess engine. -/
structure GameState where
  /-- The current board. -/
  board : Board
  /-- The color whose turn it is. -/
  turn : Color
  /-- The current castling rights. -/
  castlingRights : CastlingRights := { whiteKingSide := false, whiteQueenSide := false, blackKingSide := false, blackQueenSide := false }
  /-- The current en-passant opportunity, if one is available this move. -/
  enPassant : Option EnPassantOpportunity := none
  /-- The number of halfmoves since the last pawn move or capture. -/
  halfmoveClock : Nat := 0
  /-- Previous repetition keys, not including the current position. -/
  positionHistory : List String := []
  /-- Applied moves in chronological order. -/
  history : List MoveRecord := []
  deriving Repr, DecidableEq

/-- The opposite color. -/
def Color.other : Color → Color
  | .white => .black
  | .black => .white

/-- The display name of a color. -/
def Color.name : Color → String
  | .white => "White"
  | .black => "Black"

/-- The display name of a castling side. -/
def CastleSide.name : CastleSide → String
  | .kingSide => "short castling"
  | .queenSide => "long castling"

/-- Castling rights with no side allowed to castle. -/
def CastlingRights.none : CastlingRights :=
  { whiteKingSide := false, whiteQueenSide := false, blackKingSide := false, blackQueenSide := false }

/-- The castling rights for the standard initial chess position. -/
def CastlingRights.initial : CastlingRights :=
  { whiteKingSide := true, whiteQueenSide := true, blackKingSide := true, blackQueenSide := true }

/-- Castling rights giving only the specified color both castling options. -/
def CastlingRights.onlyForColor (color : Color) : CastlingRights :=
  match color with
  | .white => { CastlingRights.none with whiteKingSide := true, whiteQueenSide := true }
  | .black => { CastlingRights.none with blackKingSide := true, blackQueenSide := true }

/-- Whether a particular castling right is currently available. -/
def CastlingRights.canCastle (rights : CastlingRights) (color : Color) (side : CastleSide) : Bool :=
  match color, side with
  | .white, .kingSide => rights.whiteKingSide
  | .white, .queenSide => rights.whiteQueenSide
  | .black, .kingSide => rights.blackKingSide
  | .black, .queenSide => rights.blackQueenSide

/-- Set one castling right while leaving the other rights unchanged. -/
def CastlingRights.setCastle (rights : CastlingRights) (color : Color) (side : CastleSide) (value : Bool) : CastlingRights :=
  match color, side with
  | .white, .kingSide => { rights with whiteKingSide := value }
  | .white, .queenSide => { rights with whiteQueenSide := value }
  | .black, .kingSide => { rights with blackKingSide := value }
  | .black, .queenSide => { rights with blackQueenSide := value }

/-- Disable both castling rights for the given color. -/
def CastlingRights.disableKing (rights : CastlingRights) (color : Color) : CastlingRights :=
  (rights.setCastle color .kingSide false).setCastle color .queenSide false

/-- The single-character board symbol for a piece. -/
def Piece.symbol (piece : Piece) : Char :=
  match piece.color, piece.kind with
  | .white, .king => 'K'
  | .white, .queen => 'Q'
  | .white, .rook => 'R'
  | .white, .bishop => 'B'
  | .white, .knight => 'N'
  | .white, .pawn => 'P'
  | .black, .king => 'k'
  | .black, .queen => 'q'
  | .black, .rook => 'r'
  | .black, .bishop => 'b'
  | .black, .knight => 'n'
  | .black, .pawn => 'p'

/-- The move-notation promotion character for a promotable piece kind. -/
def PieceKind.promotionChar : PieceKind → Option Char
  | .queen => some 'q'
  | .rook => some 'r'
  | .bishop => some 'b'
  | .knight => some 'n'
  | _ => none

/-- Parse a promotion character into the corresponding piece kind. -/
def promotionCharToKind : Char → Option PieceKind
  | 'q' => some .queen
  | 'Q' => some .queen
  | 'r' => some .rook
  | 'R' => some .rook
  | 'b' => some .bishop
  | 'B' => some .bishop
  | 'n' => some .knight
  | 'N' => some .knight
  | _ => none

/-- Whether a square lies on the standard eight-by-eight board. -/
def Square.isValid (square : Square) : Bool :=
  square.file < 8 && square.rank < 8

/-- Whether both endpoints of a move lie on the standard eight-by-eight board. -/
def Move.isValid (move : Move) : Bool :=
  move.src.isValid && move.dst.isValid

/-- Parse a file character into a zero-based file index. -/
def fileToNat : Char → Option Nat
  | 'a' => some 0
  | 'b' => some 1
  | 'c' => some 2
  | 'd' => some 3
  | 'e' => some 4
  | 'f' => some 5
  | 'g' => some 6
  | 'h' => some 7
  | 'A' => some 0
  | 'B' => some 1
  | 'C' => some 2
  | 'D' => some 3
  | 'E' => some 4
  | 'F' => some 5
  | 'G' => some 6
  | 'H' => some 7
  | _ => none

/-- Parse a rank character into a zero-based rank index. -/
def rankToNat : Char → Option Nat
  | '1' => some 0
  | '2' => some 1
  | '3' => some 2
  | '4' => some 3
  | '5' => some 4
  | '6' => some 5
  | '7' => some 6
  | '8' => some 7
  | _ => none

/-- Parse algebraic square notation such as `e4`. -/
def parseSquare (text : String) : Option Square :=
  match text.toList with
  | [file, rank] =>
      match fileToNat file, rankToNat rank with
      | some f, some r => some { file := f, rank := r }
      | _, _ => none
  | _ => none

/-- Parse coordinate move notation such as `e2e4` or `e7e8q`. -/
def parseMove (text : String) : Option Move :=
  let chars := text.trimAscii.toString.toList
  match chars with
  | [a, b, c, d] =>
      match parseSquare (String.ofList [a, b]), parseSquare (String.ofList [c, d]) with
      | some src, some dst => some { src := src, dst := dst, promotion := none }
      | _, _ => none
  | [a, b, c, d, promo] =>
      match parseSquare (String.ofList [a, b]), parseSquare (String.ofList [c, d]), promotionCharToKind promo with
      | some src, some dst, some kind => some { src := src, dst := dst, promotion := some kind }
      | _, _, _ => none
  | _ => none

/-- The piece occupying a square, if any. -/
def Board.pieceAt (board : Board) (square : Square) : Option Piece :=
  match board.find? (fun item => item.square == square) with
  | some item => some item.piece
  | none => none

/-- The square occupied by the king of the given color, if present. -/
def Board.kingSquare? (board : Board) (color : Color) : Option Square :=
  match board.find? (fun item => item.piece.color == color && item.piece.kind == .king) with
  | some item => some item.square
  | none => none

/-- The back rank for a color. -/
def homeRank (color : Color) : Nat :=
  match color with
  | .white => 0
  | .black => 7

/-- The starting square of the king of the given color. -/
def kingHomeSquare (color : Color) : Square :=
  { file := 4, rank := homeRank color }

/-- The starting rook square associated with a castling side. -/
def rookHomeSquare (color : Color) (side : CastleSide) : Square :=
  { file := match side with | .kingSide => 7 | .queenSide => 0, rank := homeRank color }

/-- Whether the board contains the given piece on the given square. -/
def Board.hasPieceAt (board : Board) (square : Square) (piece : Piece) : Bool :=
  match board.pieceAt square with
  | some found => found == piece
  | none => false

/-- Whether the board contains a pawn of the given color on the given square. -/
def Board.hasPawnAt (board : Board) (square : Square) (color : Color) : Bool :=
  board.hasPieceAt square { color := color, kind := .pawn }

/-- Whether two squares are adjacent files on the same rank. -/
def sameRankAdjacentFileNat (a b : Square) : Bool :=
  a.rank == b.rank && (a.file + 1 == b.file || b.file + 1 == a.file)

/-- Whether a pawn of a color stands next to a given square on the same rank. -/
def Board.hasAdjacentPawn (board : Board) (square : Square) (color : Color) : Bool :=
  board.any (fun item =>
    item.piece.color == color &&
    item.piece.kind == .pawn &&
    sameRankAdjacentFileNat item.square square)

/-- Whether the king and corresponding rook are still on their castling home squares. -/
def Board.hasCastlingPieces (board : Board) (color : Color) (side : CastleSide) : Bool :=
  board.hasPieceAt (kingHomeSquare color) { color := color, kind := .king } &&
  board.hasPieceAt (rookHomeSquare color side) { color := color, kind := .rook }

/-- Whether an occupied square contains a pawn on the first or eighth rank. -/
def PieceOn.hasPawnOnBackRank (pieceOn : PieceOn) : Bool :=
  pieceOn.piece.kind == .pawn && (pieceOn.square.rank == 0 || pieceOn.square.rank == 7)

/-- Find a square occupied by more than one piece, if such a square exists. -/
def Board.duplicateSquare? : Board → Option Square
  | [] => none
  | pieceOn :: rest =>
      if rest.any (fun other => other.square == pieceOn.square) then
        some pieceOn.square
      else
        Board.duplicateSquare? rest

/-- Count pieces of the given color and kind on a board. -/
def Board.pieceCount (board : Board) (color : Color) (kind : PieceKind) : Nat :=
  (board.filter (fun pieceOn => pieceOn.piece.color == color && pieceOn.piece.kind == kind)).length

/-- Count kings of the given color on a board. -/
def Board.kingCount (board : Board) (color : Color) : Nat :=
  board.pieceCount color .king

/-- Count pawns of the given color on a board. -/
def Board.pawnCount (board : Board) (color : Color) : Nat :=
  board.pieceCount color .pawn

/-- Whether no two pieces occupy the same square. -/
def Board.hasUniqueSquares (board : Board) : Bool :=
  board.duplicateSquare?.isNone

/-- Whether the board has exactly one king of the given color. -/
def Board.hasOneKing (board : Board) (color : Color) : Bool :=
  board.kingCount color == 1

/-- Whether the board has at most eight pawns of the given color. -/
def Board.hasAtMostEightPawns (board : Board) (color : Color) : Bool :=
  board.pawnCount color <= 8

/-- Whether no pawn is placed on the first or eighth rank. -/
def Board.pawnRanksOk (board : Board) : Bool :=
  (board.find? PieceOn.hasPawnOnBackRank).isNone

/-- Whether no piece occupies a square. -/
def Board.isEmptyAt (board : Board) (square : Square) : Bool :=
  match board.pieceAt square with
  | some _ => false
  | none => true

/-- Remove any piece occupying a square. -/
def Board.removeAt (board : Board) (square : Square) : Board :=
  board.filter (fun item => item.square != square)

/-- Replace a pawn by its promotion piece when the move promotes. -/
def Piece.promoteIfNeeded (piece : Piece) (move : Move) : Piece :=
  if piece.kind == .pawn && (move.dst.rank == 0 || move.dst.rank == 7) then
    match move.promotion with
    | some kind => { piece with kind := kind }
    | none => piece
  else
    piece

/-- Move a piece on a board, replacing any piece on the destination square. -/
def Board.movePiece (board : Board) (move : Move) (piece : Piece) : Board :=
  { piece := piece.promoteIfNeeded move, square := move.dst } :: (board.removeAt move.src).removeAt move.dst

/-- The algebraic name of a square, such as `e4`. -/
def squareName (square : Square) : String :=
  let file :=
    match square.file with
    | 0 => "a" | 1 => "b" | 2 => "c" | 3 => "d"
    | 4 => "e" | 5 => "f" | 6 => "g" | 7 => "h"
    | _ => "?"
  let rank := toString (square.rank + 1)
  file ++ rank

/-- The standard initial chess board. -/
def initialBoard : Board :=
  let backRank (color : Color) (rank : Nat) : Board :=
    [ { piece := { color := color, kind := .rook }, square := { file := 0, rank := rank } },
      { piece := { color := color, kind := .knight }, square := { file := 1, rank := rank } },
      { piece := { color := color, kind := .bishop }, square := { file := 2, rank := rank } },
      { piece := { color := color, kind := .queen }, square := { file := 3, rank := rank } },
      { piece := { color := color, kind := .king }, square := { file := 4, rank := rank } },
      { piece := { color := color, kind := .bishop }, square := { file := 5, rank := rank } },
      { piece := { color := color, kind := .knight }, square := { file := 6, rank := rank } },
      { piece := { color := color, kind := .rook }, square := { file := 7, rank := rank } } ]
  let pawns (color : Color) (rank : Nat) : Board :=
    (List.range 8).map (fun file => { piece := { color := color, kind := .pawn }, square := { file := file, rank := rank } })
  backRank .white 0 ++ pawns .white 1 ++ pawns .black 6 ++ backRank .black 7

/-- The standard initial game state. -/
def initialGame : GameState :=
  { board := initialBoard, turn := .white, castlingRights := CastlingRights.initial, history := [] }

/-- The absolute value of an integer as a natural number. -/
def absInt (n : Int) : Nat :=
  if n < 0 then Int.toNat (-n) else Int.toNat n

/-- The sign of an integer, returned as `-1`, `0`, or `1`. -/
def sign (n : Int) : Int :=
  if n < 0 then -1 else if n > 0 then 1 else 0

/-- Offset a square by file and rank deltas, failing if the result is off-board. -/
def Square.offset? (square : Square) (df dr : Int) : Option Square :=
  let file : Int := square.file
  let rank : Int := square.rank
  let nf := file + df
  let nr := rank + dr
  if 0 <= nf && nf < 8 && 0 <= nr && nr < 8 then
    some { file := Int.toNat nf, rank := Int.toNat nr }
  else
    none

/-- Auxiliary function enumerating squares strictly between two aligned squares. -/
def pathSquaresAux (current target : Square) (stepFile stepRank : Int) (fuel : Nat) : List Square :=
  match fuel with
  | 0 => []
  | fuel + 1 =>
      match current.offset? stepFile stepRank with
      | none => []
      | some next =>
          if next == target then
            []
          else
            next :: pathSquaresAux next target stepFile stepRank fuel

/-- The squares strictly between a source square and destination square along their line. -/
def pathSquares (src dst : Square) : List Square :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  pathSquaresAux src dst (sign df) (sign dr) 8

/-- Whether every square between source and destination is empty. -/
def Board.pathClear (board : Board) (src dst : Square) : Bool :=
  (pathSquares src dst).all (fun square => board.isEmptyAt square)

/-- Whether a king attacks a target square by ordinary one-square movement. -/
def kingAttacksSquare (src dst : Square) : Bool :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  let adf := absInt df
  let adr := absInt dr
  adf <= 1 && adr <= 1 && (adf + adr > 0)

/-- Whether a queen attacks a target square along a clear rank, file, or diagonal. -/
def queenAttacksSquare (board : Board) (src dst : Square) : Bool :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  let adf := absInt df
  let adr := absInt dr
  ((adf == adr && adf > 0) || (adf == 0 && adr > 0) || (adr == 0 && adf > 0)) &&
    board.pathClear src dst

/-- Whether a rook attacks a target square along a clear rank or file. -/
def rookAttacksSquare (board : Board) (src dst : Square) : Bool :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  let adf := absInt df
  let adr := absInt dr
  ((adf == 0 && adr > 0) || (adr == 0 && adf > 0)) && board.pathClear src dst

/-- Whether a bishop attacks a target square along a clear diagonal. -/
def bishopAttacksSquare (board : Board) (src dst : Square) : Bool :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  let adf := absInt df
  let adr := absInt dr
  adf == adr && adf > 0 && board.pathClear src dst

/-- Whether a knight attacks a target square by an L-shaped jump. -/
def knightAttacksSquare (src dst : Square) : Bool :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  let adf := absInt df
  let adr := absInt dr
  (adf == 1 && adr == 2) || (adf == 2 && adr == 1)

/-- Whether a pawn attacks a target square, ignoring whether a piece is actually present. -/
def pawnAttacksSquare (color : Color) (src dst : Square) : Bool :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  let adf := absInt df
  let dir : Int := if color == .white then 1 else -1
  adf == 1 && dr == dir

/-- Whether a piece attacks a target square on the current board. -/
def pieceAttacksSquare (piece : Piece) (src dst : Square) (board : Board) : Bool :=
  match piece.kind with
  | .king => kingAttacksSquare src dst
  | .queen => queenAttacksSquare board src dst
  | .rook => rookAttacksSquare board src dst
  | .bishop => bishopAttacksSquare board src dst
  | .knight => knightAttacksSquare src dst
  | .pawn => pawnAttacksSquare piece.color src dst

inductive MoveError_pawn where
  /-- Catch-all logically un-attainable error. Ideally this should not occur. -/
  | invalidMove

  /-- A one-step move is blocked by a piece on the destination square. -/
  | invalidOneStep_destinationOccupied

  /-- A two-step move is blocked by a piece on the destination square. -/
  | invalidTwoStep_distinationOccupied

  /-- A two-step move is blocked by a piece on the intermediate square. -/
  | invalidTwoStep_middleOccupied

  /-- A capture move attempts to capture a piece of the same color. -/
  | invalidCapture_ownPiece

  /-- A capture move does not capture any piece. -/
  | invalidCapture_noPiece

  /-- An en-passant capture move does not have a pawn to capture. -/
  | invalidEnpassant_noPawnToCapture

  /-- A promotion is required but not specified. -/
  | promotionRequired

  /-- A promotion is specified but is not a valid promotion type. -/
  | invalidPromotion_toKing

  /-- A promotion is specified but is not a valid promotion type. -/
  | invalidPromotion_toPawn

  /-- A promotion is specified when the pawn is not moving to the final rank. -/
  | invalidPromotion_notOnFinalRank

  /-- Thats not how you move a pawn. -/
  | invalidPattern

  deriving Repr

/-- Errors specific to king movement. -/
inductive MoveError_king where
  /-- The king move has a promotion suffix. -/
  | invalidPromotion
  /-- The king move is neither a one-square move nor a castling pattern. -/
  | invalidPattern
  /-- The king move has the castling shape, but its raw castling board conditions fail. -/
  | invalidCastle
  deriving Repr

/-- Errors specific to queen movement. -/
inductive MoveError_queen where
  /-- A queen move has a promotion suffix. -/
  | invalidPromotion
  /-- The queen move is not along a clear rank, file, or diagonal. -/
  | invalidPattern
  deriving Repr

/-- Errors specific to rook movement. -/
inductive MoveError_rook where
  /-- A rook move has a promotion suffix. -/
  | invalidPromotion
  /-- The rook move is not along a clear rank or file. -/
  | invalidPattern
  deriving Repr

/-- Errors specific to bishop movement. -/
inductive MoveError_bishop where
  /-- A bishop move has a promotion suffix. -/
  | invalidPromotion
  /-- The bishop move is not along a clear diagonal. -/
  | invalidPattern
  deriving Repr

/-- Errors specific to knight movement. -/
inductive MoveError_knight where
  /-- A knight move has a promotion suffix. -/
  | invalidPromotion
  /-- The knight move is not an L-shaped jump. -/
  | invalidPattern
  deriving Repr

/-- The piece-specific movement error type indexed by the moving piece kind. -/
def PieceMoveError : PieceKind → Type
  | .king => MoveError_king
  | .queen => MoveError_queen
  | .rook => MoveError_rook
  | .bishop => MoveError_bishop
  | .knight => MoveError_knight
  | .pawn => MoveError_pawn

/-- Top-level move errors, with piece-specific errors indexed by the moving piece. -/
inductive MoveError where
  /-- The source or destination square is outside the board. -/
  | outOfBounds
  /-- The source square is empty. -/
  | noPiece
  /-- The source piece belongs to the side that is not to move. -/
  | wrongTurn
  /-- The destination square contains a piece of the moving side. -/
  | ownPieceOnTarget
  /-- The move attempts to capture a king directly. -/
  | cannotCaptureKing
  /-- A movement error that depends on the moving piece. -/
  | pieceError (piece : Piece) (error : PieceMoveError piece.kind)

/-- Static position validation is intentionally outside the move-error layer for now. -/
def GameState.validatePosition (_game : GameState) : Except MoveError Unit :=
  pure ()

def MoveError_pawn.message : MoveError_pawn → String
  | .invalidMove => "That pawn move is internally inconsistent."
  | .invalidOneStep_destinationOccupied => "A pawn cannot move forward into an occupied square."
  | .invalidTwoStep_distinationOccupied => "A pawn cannot move two squares into an occupied square."
  | .invalidTwoStep_middleOccupied => "A pawn cannot jump over a piece."
  | .invalidCapture_ownPiece => "A pawn cannot capture its own piece."
  | .invalidCapture_noPiece => "A pawn capture must capture a piece."
  | .invalidEnpassant_noPawnToCapture => "En passant requires an adjacent capturable pawn."
  | .promotionRequired => "Pawn promotion requires a piece suffix: q, r, b, or n."
  | .invalidPromotion_toKing => "A pawn cannot promote to a king."
  | .invalidPromotion_toPawn => "A pawn cannot promote to a pawn."
  | .invalidPromotion_notOnFinalRank => "A pawn can only promote on the final rank."
  | .invalidPattern => "That pawn cannot move that way from here."

/-- A human-readable message for a king movement error. -/
def MoveError_king.message : MoveError_king → String
  | .invalidPromotion => "A king move cannot have a promotion suffix."
  | .invalidPattern => "That king move is neither one square nor a castling pattern."
  | .invalidCastle => "Castling is not legal in this position."

/-- A human-readable message for a queen movement error. -/
def MoveError_queen.message : MoveError_queen → String
  | .invalidPromotion => "A queen move cannot have a promotion suffix."
  | .invalidPattern => "That queen cannot move that way from here."

/-- A human-readable message for a rook movement error. -/
def MoveError_rook.message : MoveError_rook → String
  | .invalidPromotion => "A rook move cannot have a promotion suffix."
  | .invalidPattern => "That rook cannot move that way from here."

/-- A human-readable message for a bishop movement error. -/
def MoveError_bishop.message : MoveError_bishop → String
  | .invalidPromotion => "A bishop move cannot have a promotion suffix."
  | .invalidPattern => "That bishop cannot move that way from here."

/-- A human-readable message for a knight movement error. -/
def MoveError_knight.message : MoveError_knight → String
  | .invalidPromotion => "A knight move cannot have a promotion suffix."
  | .invalidPattern => "That knight cannot move that way from here."

/-- A human-readable message for an indexed piece movement error. -/
def PieceMoveError.message {kind : PieceKind} (error : PieceMoveError kind) : String :=
  match kind with
  | .king => MoveError_king.message error
  | .queen => MoveError_queen.message error
  | .rook => MoveError_rook.message error
  | .bishop => MoveError_bishop.message error
  | .knight => MoveError_knight.message error
  | .pawn => MoveError_pawn.message error

/-- A human-readable message for a move error. -/
def MoveError.message : MoveError → String
  | .outOfBounds => "Move coordinates must stay on files a-h and ranks 1-8."
  | .noPiece => "There is no piece on that source square."
  | .wrongTurn => "That piece belongs to the other player."
  | .ownPieceOnTarget => "You cannot capture your own piece."
  | .cannotCaptureKing => "Kings are not captured; put the king in checkmate instead."
  | .pieceError _ error => PieceMoveError.message error

/-- Validate the promotion suffix for a pawn move once the movement shape is known. -/
def validateMove_pawnPromotion (isPromotion : Bool) (move : Move) : Except MoveError_pawn Unit :=
  if isPromotion then
    match move.promotion with
    | none => throw .promotionRequired
    | some kind =>
        match kind with
        | .queen | .rook | .bishop | .knight => pure ()
        | .king => throw .invalidPromotion_toKing
        | .pawn => throw .invalidPromotion_toPawn
  else
    match move.promotion with
    | some _ => throw .invalidPromotion_notOnFinalRank
    | none => pure ()

def validateMove_pawn (g : GameState) (color : Color) (move : Move) : Except MoveError_pawn Unit :=
  let df : Int := (move.dst.file : Int) - (move.src.file : Int)
  let dr : Int := (move.dst.rank : Int) - (move.src.rank : Int)
  let adf := absInt df
  let dir : Int := if color == .white then 1 else -1
  let startRank : Nat := if color == .white then 1 else 6
  let finalRank : Nat := if color == .white then 7 else 0
  let enPassantRank : Nat := if color == .white then 4 else 3
  let enPassantTarget := { file := move.dst.file, rank := enPassantRank }

  let oneStepPattern := df == 0 && dr == dir

  let isDestinationEmpty := g.board.isEmptyAt move.dst

  let twoStepPattern := df == 0 && move.src.rank == startRank && dr == 2 * dir

  let capturePattern := adf == 1 && dr == dir

  let isPromotion := move.dst.rank == finalRank

  let isEnPassantRank := move.src.rank == enPassantRank

  if oneStepPattern then
    if isDestinationEmpty then
      validateMove_pawnPromotion isPromotion move
    else
      throw .invalidOneStep_destinationOccupied
  else
    if twoStepPattern then
      if isDestinationEmpty then
        match move.src.offset? 0 dir with
        | some middle =>
            if g.board.isEmptyAt middle then
              validateMove_pawnPromotion isPromotion move
            else
              throw .invalidTwoStep_middleOccupied
        | none => throw .invalidMove --this should never occur
      else
        throw .invalidTwoStep_distinationOccupied
    else if capturePattern then
      if isEnPassantRank then
        if isDestinationEmpty then
          match g.board.pieceAt enPassantTarget with
          | some target => if target == { color := color.other, kind := .pawn } then validateMove_pawnPromotion isPromotion move
                          else throw .invalidEnpassant_noPawnToCapture
          | none => throw .invalidEnpassant_noPawnToCapture
        else
          match g.board.pieceAt move.dst with
          | some target => if target.color != color then validateMove_pawnPromotion isPromotion move else throw .invalidCapture_ownPiece
          | none => throw .invalidMove --this should never occur
      else
        match g.board.pieceAt move.dst with
        | some target => if target.color != color then validateMove_pawnPromotion isPromotion move else throw .invalidCapture_ownPiece
        | none => throw .invalidCapture_noPiece
    else
      throw .invalidPattern

/-- Validate a king move shape, including one-square moves and castling patterns. -/
def validateMove_king (_g : GameState) (color : Color) (move : Move) : Except MoveError_king Unit :=
  if move.promotion.isSome then
    throw .invalidPromotion
  else if kingAttacksSquare move.src move.dst then
    pure ()
  else if move.src == kingHomeSquare color &&
      (move.dst == { file := 6, rank := homeRank color } ||
       move.dst == { file := 2, rank := homeRank color }) then
    pure ()
  else
    throw .invalidPattern

/-- Validate a queen move shape. -/
def validateMove_queen (g : GameState) (_color : Color) (move : Move) : Except MoveError_queen Unit :=
  if move.promotion.isSome then
    throw .invalidPromotion
  else if queenAttacksSquare g.board move.src move.dst then
    pure ()
  else
    throw .invalidPattern

/-- Validate a rook move shape. -/
def validateMove_rook (g : GameState) (_color : Color) (move : Move) : Except MoveError_rook Unit :=
  if move.promotion.isSome then
    throw .invalidPromotion
  else if rookAttacksSquare g.board move.src move.dst then
    pure ()
  else
    throw .invalidPattern

/-- Validate a bishop move shape. -/
def validateMove_bishop (g : GameState) (_color : Color) (move : Move) : Except MoveError_bishop Unit :=
  if move.promotion.isSome then
    throw .invalidPromotion
  else if bishopAttacksSquare g.board move.src move.dst then
    pure ()
  else
    throw .invalidPattern

/-- Validate a knight move shape. -/
def validateMove_knight (_g : GameState) (_color : Color) (move : Move) : Except MoveError_knight Unit :=
  if move.promotion.isSome then
    throw .invalidPromotion
  else if knightAttacksSquare move.src move.dst then
    pure ()
  else
    throw .invalidPattern

/-- Validate a movement shape using the validator for the moving piece's kind. -/
def validateMoveForPiece (game : GameState) (piece : Piece) (move : Move) : Except MoveError Unit :=
  match piece with
  | { color := color, kind := .king } =>
      match validateMove_king game color move with
      | .ok _ => pure ()
      | .error error => throw (.pieceError { color := color, kind := .king } error)
  | { color := color, kind := .queen } =>
      match validateMove_queen game color move with
      | .ok _ => pure ()
      | .error error => throw (.pieceError { color := color, kind := .queen } error)
  | { color := color, kind := .rook } =>
      match validateMove_rook game color move with
      | .ok _ => pure ()
      | .error error => throw (.pieceError { color := color, kind := .rook } error)
  | { color := color, kind := .bishop } =>
      match validateMove_bishop game color move with
      | .ok _ => pure ()
      | .error error => throw (.pieceError { color := color, kind := .bishop } error)
  | { color := color, kind := .knight } =>
      match validateMove_knight game color move with
      | .ok _ => pure ()
      | .error error => throw (.pieceError { color := color, kind := .knight } error)
  | { color := color, kind := .pawn } =>
      match validateMove_pawn game color move with
      | .ok _ => pure ()
      | .error error => throw (.pieceError { color := color, kind := .pawn } error)

/-- Validate turn, occupancy, and basic movement for a non-special move. -/
def validateMove (game : GameState) (move : Move) : Except MoveError Piece :=
  if !move.isValid then
    throw .outOfBounds
  else match game.board.pieceAt move.src with
  | none => throw .noPiece
  | some piece =>
      if piece.color != game.turn then
        throw .wrongTurn
      else
        match game.board.pieceAt move.dst with
        | some target =>
            if target.color == piece.color then
              throw .ownPieceOnTarget
            else if target.kind == .king then
              throw .cannotCaptureKing
            else do
              validateMoveForPiece game piece move
              pure piece
        | none => do
            validateMoveForPiece game piece move
            pure piece

/-- Apply a basic move without the higher-level rule handling in `applyLegalMove`. -/
def applyMove (game : GameState) (move : Move) : Except MoveError GameState := do
  let piece <- validateMove game move
  let captured := game.board.pieceAt move.dst
  let promotedTo :=
    if piece.kind == .pawn && (move.dst.rank == 0 || move.dst.rank == 7) then
      move.promotion
    else
      none
  let record := { color := piece.color, pieceKind := piece.kind, move := move, captured := captured, promotedTo := promotedTo, castled := none, enPassantCapture := false }
  let nextHalfmoveClock :=
    if piece.kind == .pawn || captured.isSome then 0 else game.halfmoveClock + 1
  pure { board := game.board.movePiece move piece,
         turn := game.turn.other,
         castlingRights := game.castlingRights,
         enPassant := none,
         halfmoveClock := nextHalfmoveClock,
         positionHistory := game.positionHistory,
         history := game.history ++ [record] }

/-- Render one square of a board for the command-line interface. -/
def Board.renderSquare (board : Board) (square : Square) : String :=
  match board.pieceAt square with
  | some piece => String.singleton piece.symbol
  | none => "."

/-- Render one rank of a board for the command-line interface. -/
def Board.renderRank (board : Board) (rank : Nat) : String :=
  let cells := (List.range 8).map (fun file => board.renderSquare { file := file, rank := rank })
  toString (rank + 1) ++ " " ++ String.intercalate " " cells

/-- Render a board as an ASCII diagram. -/
def Board.render (board : Board) : String :=
  let ranks := (List.range 8).reverse.map (fun rank => board.renderRank rank)
  String.intercalate "\n" ranks ++ "\n  a b c d e f g h"

end Chess
