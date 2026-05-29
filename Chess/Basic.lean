namespace Chess

inductive Color where
  | white
  | black
  deriving Repr, DecidableEq

inductive PieceKind where
  | king
  | queen
  | rook
  | bishop
  | knight
  | pawn
  deriving Repr, DecidableEq

structure Piece where
  color : Color
  kind : PieceKind
  deriving Repr, DecidableEq

structure Square where
  file : Nat
  rank : Nat
  deriving Repr, DecidableEq

structure PieceOn where
  piece : Piece
  square : Square
  deriving Repr, DecidableEq

structure Move where
  src : Square
  dst : Square
  promotion : Option PieceKind := none
  deriving Repr, DecidableEq

inductive CastleSide where
  | kingSide
  | queenSide
  deriving Repr, DecidableEq

structure MoveRecord where
  color : Color
  pieceKind : PieceKind
  move : Move
  captured : Option Piece
  promotedTo : Option PieceKind
  castled : Option CastleSide := none
  enPassantCapture : Bool := false
  deriving Repr, DecidableEq

abbrev Board := List PieceOn

structure EnPassantOpportunity where
  target : Square
  capturedPawn : Square
  capturingColor : Color
  deriving Repr, DecidableEq

structure CastlingRights where
  whiteKingSide : Bool
  whiteQueenSide : Bool
  blackKingSide : Bool
  blackQueenSide : Bool
  deriving Repr, DecidableEq

structure GameState where
  board : Board
  turn : Color
  castlingRights : CastlingRights := { whiteKingSide := false, whiteQueenSide := false, blackKingSide := false, blackQueenSide := false }
  enPassant : Option EnPassantOpportunity := none
  halfmoveClock : Nat := 0
  positionHistory : List String := []
  history : List MoveRecord := []
  deriving Repr

inductive PositionError where
  | duplicateSquare (square : Square)
  | wrongKingCount (color : Color) (count : Nat)
  | tooManyPawns (color : Color) (count : Nat)
  | pawnOnBackRank (piece : PieceOn)
  | invalidCastlingRight (color : Color) (side : CastleSide)
  | invalidEnPassantState
  | opponentKingInCheck (color : Color) (turn : Color)
  deriving Repr, DecidableEq

def Color.other : Color -> Color
  | .white => .black
  | .black => .white

def Color.name : Color -> String
  | .white => "White"
  | .black => "Black"

def CastleSide.name : CastleSide -> String
  | .kingSide => "short castling"
  | .queenSide => "long castling"

def CastlingRights.none : CastlingRights :=
  { whiteKingSide := false, whiteQueenSide := false, blackKingSide := false, blackQueenSide := false }

def CastlingRights.initial : CastlingRights :=
  { whiteKingSide := true, whiteQueenSide := true, blackKingSide := true, blackQueenSide := true }

def CastlingRights.onlyForColor (color : Color) : CastlingRights :=
  match color with
  | .white => { CastlingRights.none with whiteKingSide := true, whiteQueenSide := true }
  | .black => { CastlingRights.none with blackKingSide := true, blackQueenSide := true }

def CastlingRights.canCastle (rights : CastlingRights) (color : Color) (side : CastleSide) : Bool :=
  match color, side with
  | .white, .kingSide => rights.whiteKingSide
  | .white, .queenSide => rights.whiteQueenSide
  | .black, .kingSide => rights.blackKingSide
  | .black, .queenSide => rights.blackQueenSide

def CastlingRights.setCastle (rights : CastlingRights) (color : Color) (side : CastleSide) (value : Bool) : CastlingRights :=
  match color, side with
  | .white, .kingSide => { rights with whiteKingSide := value }
  | .white, .queenSide => { rights with whiteQueenSide := value }
  | .black, .kingSide => { rights with blackKingSide := value }
  | .black, .queenSide => { rights with blackQueenSide := value }

def CastlingRights.disableKing (rights : CastlingRights) (color : Color) : CastlingRights :=
  (rights.setCastle color .kingSide false).setCastle color .queenSide false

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

def PieceKind.promotionChar : PieceKind -> Option Char
  | .queen => some 'q'
  | .rook => some 'r'
  | .bishop => some 'b'
  | .knight => some 'n'
  | _ => none

def promotionCharToKind : Char -> Option PieceKind
  | 'q' => some .queen
  | 'Q' => some .queen
  | 'r' => some .rook
  | 'R' => some .rook
  | 'b' => some .bishop
  | 'B' => some .bishop
  | 'n' => some .knight
  | 'N' => some .knight
  | _ => none

def Square.isValid (square : Square) : Bool :=
  square.file < 8 && square.rank < 8

def fileToNat : Char -> Option Nat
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

def rankToNat : Char -> Option Nat
  | '1' => some 0
  | '2' => some 1
  | '3' => some 2
  | '4' => some 3
  | '5' => some 4
  | '6' => some 5
  | '7' => some 6
  | '8' => some 7
  | _ => none

def parseSquare (text : String) : Option Square :=
  match text.toList with
  | [file, rank] =>
      match fileToNat file, rankToNat rank with
      | some f, some r => some { file := f, rank := r }
      | _, _ => none
  | _ => none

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

def Board.pieceAt (board : Board) (square : Square) : Option Piece :=
  match board.find? (fun item => item.square == square) with
  | some item => some item.piece
  | none => none

def homeRank (color : Color) : Nat :=
  match color with
  | .white => 0
  | .black => 7

def kingHomeSquare (color : Color) : Square :=
  { file := 4, rank := homeRank color }

def rookHomeSquare (color : Color) (side : CastleSide) : Square :=
  { file := match side with | .kingSide => 7 | .queenSide => 0, rank := homeRank color }

def Board.hasPieceAt (board : Board) (square : Square) (piece : Piece) : Bool :=
  match board.pieceAt square with
  | some found => found == piece
  | none => false

def Board.hasPawnAt (board : Board) (square : Square) (color : Color) : Bool :=
  board.hasPieceAt square { color := color, kind := .pawn }

def sameRankAdjacentFileNat (a b : Square) : Bool :=
  a.rank == b.rank && (a.file + 1 == b.file || b.file + 1 == a.file)

def Board.hasAdjacentPawn (board : Board) (square : Square) (color : Color) : Bool :=
  board.any (fun item =>
    item.piece.color == color &&
    item.piece.kind == .pawn &&
    sameRankAdjacentFileNat item.square square)

def Board.hasCastlingPieces (board : Board) (color : Color) (side : CastleSide) : Bool :=
  board.hasPieceAt (kingHomeSquare color) { color := color, kind := .king } &&
  board.hasPieceAt (rookHomeSquare color side) { color := color, kind := .rook }

def PieceOn.hasPawnOnBackRank (pieceOn : PieceOn) : Bool :=
  pieceOn.piece.kind == .pawn && (pieceOn.square.rank == 0 || pieceOn.square.rank == 7)

def Board.duplicateSquare? : Board -> Option Square
  | [] => none
  | pieceOn :: rest =>
      if rest.any (fun other => other.square == pieceOn.square) then
        some pieceOn.square
      else
        Board.duplicateSquare? rest

def Board.kingCount (board : Board) (color : Color) : Nat :=
  (board.filter (fun pieceOn => pieceOn.piece.color == color && pieceOn.piece.kind == .king)).length

def Board.pawnCount (board : Board) (color : Color) : Nat :=
  (board.filter (fun pieceOn => pieceOn.piece.color == color && pieceOn.piece.kind == .pawn)).length

def Board.validateUniqueSquares (board : Board) : Except PositionError Unit :=
  match board.duplicateSquare? with
  | some square => throw (.duplicateSquare square)
  | none => pure ()

def Board.validateKingCount (board : Board) (color : Color) : Except PositionError Unit :=
  let count := board.kingCount color
  if count == 1 then
    pure ()
  else
    throw (.wrongKingCount color count)

def Board.validatePawnCount (board : Board) (color : Color) : Except PositionError Unit :=
  let count := board.pawnCount color
  if count <= 8 then
    pure ()
  else
    throw (.tooManyPawns color count)

def Board.validatePawnRanks (board : Board) : Except PositionError Unit :=
  match board.find? PieceOn.hasPawnOnBackRank with
  | some pieceOn => throw (.pawnOnBackRank pieceOn)
  | none => pure ()

def GameState.validateCastlingRight (game : GameState) (color : Color) (side : CastleSide) : Except PositionError Unit :=
  if game.castlingRights.canCastle color side then
    if game.board.hasCastlingPieces color side then
      pure ()
    else
      throw (.invalidCastlingRight color side)
  else
    pure ()

def GameState.validateCastlingRights (game : GameState) : Except PositionError Unit := do
  game.validateCastlingRight .white .kingSide
  game.validateCastlingRight .white .queenSide
  game.validateCastlingRight .black .kingSide
  game.validateCastlingRight .black .queenSide

def GameState.validateEnPassantState (game : GameState) : Except PositionError Unit :=
  match game.enPassant with
  | none => pure ()
  | some opportunity =>
      let capturedColor := opportunity.capturingColor.other
      let targetRankOk :=
        (opportunity.capturingColor == .white && opportunity.target.rank == opportunity.capturedPawn.rank + 1) ||
        (opportunity.capturingColor == .black && opportunity.target.rank + 1 == opportunity.capturedPawn.rank)
      if opportunity.capturingColor != game.turn ||
         opportunity.target.file != opportunity.capturedPawn.file ||
         !targetRankOk ||
         (game.board.pieceAt opportunity.target).isSome ||
         !game.board.hasPawnAt opportunity.capturedPawn capturedColor ||
         !game.board.hasAdjacentPawn opportunity.capturedPawn opportunity.capturingColor then
        throw .invalidEnPassantState
      else
        pure ()

def GameState.validatePosition (game : GameState) : Except PositionError Unit := do
  game.board.validateUniqueSquares
  game.board.validateKingCount .white
  game.board.validateKingCount .black
  game.board.validatePawnCount .white
  game.board.validatePawnCount .black
  game.board.validatePawnRanks
  game.validateCastlingRights
  game.validateEnPassantState

def Board.isEmptyAt (board : Board) (square : Square) : Bool :=
  match board.pieceAt square with
  | some _ => false
  | none => true

def Board.removeAt (board : Board) (square : Square) : Board :=
  board.filter (fun item => item.square != square)

def Piece.promoteIfNeeded (piece : Piece) (move : Move) : Piece :=
  if piece.kind == .pawn && (move.dst.rank == 0 || move.dst.rank == 7) then
    match move.promotion with
    | some kind => { piece with kind := kind }
    | none => piece
  else
    piece

def Board.movePiece (board : Board) (move : Move) (piece : Piece) : Board :=
  { piece := piece.promoteIfNeeded move, square := move.dst } :: (board.removeAt move.src).removeAt move.dst

def squareName (square : Square) : String :=
  let file :=
    match square.file with
    | 0 => "a" | 1 => "b" | 2 => "c" | 3 => "d"
    | 4 => "e" | 5 => "f" | 6 => "g" | 7 => "h"
    | _ => "?"
  let rank := toString (square.rank + 1)
  file ++ rank

def PositionError.message : PositionError -> String
  | .duplicateSquare square =>
      s!"Invalid position: multiple pieces occupy {squareName square}."
  | .wrongKingCount color count =>
      s!"Invalid position: expected exactly one {color.name} king, found {count}."
  | .tooManyPawns color count =>
      s!"Invalid position: {color.name} has {count} pawns; maximum is 8."
  | .pawnOnBackRank piece =>
      s!"Invalid position: {piece.piece.color.name} pawn cannot be on {squareName piece.square}."
  | .invalidCastlingRight color side =>
      s!"Invalid position: {color.name} has {side.name} rights, but the king and rook are not on their home squares."
  | .invalidEnPassantState =>
      "Invalid position: en passant state does not match the board and side to move."
  | .opponentKingInCheck color turn =>
      s!"Invalid position: {color.name} king is in check, but it is {turn.name}'s move."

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

def initialGame : GameState :=
  { board := initialBoard, turn := .white, castlingRights := CastlingRights.initial, history := [] }

def absInt (n : Int) : Nat :=
  if n < 0 then Int.toNat (-n) else Int.toNat n

def sign (n : Int) : Int :=
  if n < 0 then -1 else if n > 0 then 1 else 0

def Square.offset? (square : Square) (df dr : Int) : Option Square :=
  let file : Int := square.file
  let rank : Int := square.rank
  let nf := file + df
  let nr := rank + dr
  if 0 <= nf && nf < 8 && 0 <= nr && nr < 8 then
    some { file := Int.toNat nf, rank := Int.toNat nr }
  else
    none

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

def pathSquares (src dst : Square) : List Square :=
  let df : Int := (dst.file : Int) - (src.file : Int)
  let dr : Int := (dst.rank : Int) - (src.rank : Int)
  pathSquaresAux src dst (sign df) (sign dr) 8

def Board.pathClear (board : Board) (src dst : Square) : Bool :=
  (pathSquares src dst).all (fun square => board.isEmptyAt square)

def movementPatternOk (piece : Piece) (move : Move) (board : Board) : Bool :=
  let df : Int := (move.dst.file : Int) - (move.src.file : Int)
  let dr : Int := (move.dst.rank : Int) - (move.src.rank : Int)
  let adf := absInt df
  let adr := absInt dr
  match piece.kind with
  | .king => adf <= 1 && adr <= 1 && (adf + adr > 0)
  | .queen =>
      ((adf == adr && adf > 0) || (adf == 0 && adr > 0) || (adr == 0 && adf > 0)) &&
      board.pathClear move.src move.dst
  | .rook =>
      ((adf == 0 && adr > 0) || (adr == 0 && adf > 0)) &&
      board.pathClear move.src move.dst
  | .bishop =>
      adf == adr && adf > 0 && board.pathClear move.src move.dst
  | .knight =>
      (adf == 1 && adr == 2) || (adf == 2 && adr == 1)
  | .pawn =>
      let dir : Int := if piece.color == .white then 1 else -1
      let startRank : Nat := if piece.color == .white then 1 else 6
      let oneStep := df == 0 && dr == dir && board.isEmptyAt move.dst
      let twoStep := df == 0 && move.src.rank == startRank && dr == 2 * dir &&
        board.isEmptyAt move.dst &&
        match move.src.offset? 0 dir with
        | some middle => board.isEmptyAt middle
        | none => false
      let capture := adf == 1 && dr == dir &&
        match board.pieceAt move.dst with
        | some target => target.color != piece.color
        | none => false
      oneStep || twoStep || capture

inductive MoveError where
  | invalidPosition
  | noPiece
  | wrongTurn
  | ownPieceOnTarget
  | cannotCaptureKing
  | invalidPattern
  | invalidCastle
  | invalidEnPassant
  | leavesKingInCheck
  | promotionRequired
  | invalidPromotion
  deriving Repr

def MoveError.message : MoveError -> String
  | .invalidPosition => "The current board position is invalid."
  | .noPiece => "There is no piece on that source square."
  | .wrongTurn => "That piece belongs to the other player."
  | .ownPieceOnTarget => "You cannot capture your own piece."
  | .cannotCaptureKing => "Kings are not captured; put the king in checkmate instead."
  | .invalidPattern => "That piece cannot move that way from here."
  | .invalidCastle => "Castling is not legal in this position."
  | .invalidEnPassant => "En passant is not legal in this position."
  | .leavesKingInCheck => "That move would leave your king in check."
  | .promotionRequired => "Pawn promotion requires a piece suffix: q, r, b, or n."
  | .invalidPromotion => "Only pawns reaching the last rank can promote to queen, rook, bishop, or knight."

def validateMove (game : GameState) (move : Move) : Except MoveError Piece :=
  match game.board.pieceAt move.src with
  | none => throw .noPiece
  | some piece =>
      if piece.color != game.turn then
        throw .wrongTurn
      else
        match game.board.pieceAt move.dst with
        | some target =>
            if target.color == piece.color then
              throw .ownPieceOnTarget
            else if movementPatternOk piece move game.board then
              pure piece
            else
              throw .invalidPattern
        | none =>
            if movementPatternOk piece move game.board then
              pure piece
            else
              throw .invalidPattern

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

def Board.renderSquare (board : Board) (square : Square) : String :=
  match board.pieceAt square with
  | some piece => String.singleton piece.symbol
  | none => "."

def Board.renderRank (board : Board) (rank : Nat) : String :=
  let cells := (List.range 8).map (fun file => board.renderSquare { file := file, rank := rank })
  toString (rank + 1) ++ " " ++ String.intercalate " " cells

def Board.render (board : Board) : String :=
  let ranks := (List.range 8).reverse.map (fun rank => board.renderRank rank)
  String.intercalate "\n" ranks ++ "\n  a b c d e f g h"

end Chess
