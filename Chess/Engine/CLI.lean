import Chess.Engine.Game

/-! Executable CLI support. The theorem companion is `Chess.Theory.Engine.CLI`. -/

namespace Chess

namespace CLI

/-- Errors produced by the pure command-line parser helpers. -/
inductive ParseError where
  /-- A square string was not exactly two characters. -/
  | invalidSquareLength (input : String)
  /-- A file character was not between `a` and `h`. -/
  | invalidFile (char : Char)
  /-- A rank character was not between `1` and `8`. -/
  | invalidRank (char : Char)
  /-- A ply string was not four or five characters. -/
  | invalidPlyLength (input : String)
  /-- A promotion character was not one of `q`, `r`, `b`, or `n`. -/
  | invalidPromotion (char : Char)
  deriving Repr, DecidableEq

/-- Parse a file character, accepting `a` through `h` and `A` through `H`. -/
def parseFileChar : Char → Except ParseError BoardIndex
  | 'a' => Except.ok 0
  | 'A' => Except.ok 0
  | 'b' => Except.ok 1
  | 'B' => Except.ok 1
  | 'c' => Except.ok 2
  | 'C' => Except.ok 2
  | 'd' => Except.ok 3
  | 'D' => Except.ok 3
  | 'e' => Except.ok 4
  | 'E' => Except.ok 4
  | 'f' => Except.ok 5
  | 'F' => Except.ok 5
  | 'g' => Except.ok 6
  | 'G' => Except.ok 6
  | 'h' => Except.ok 7
  | 'H' => Except.ok 7
  | char => Except.error (.invalidFile char)

/-- Parse a rank character, accepting `1` through `8`. -/
def parseRankChar : Char → Except ParseError BoardIndex
  | '1' => Except.ok 0
  | '2' => Except.ok 1
  | '3' => Except.ok 2
  | '4' => Except.ok 3
  | '5' => Except.ok 4
  | '6' => Except.ok 5
  | '7' => Except.ok 6
  | '8' => Except.ok 7
  | char => Except.error (.invalidRank char)

/-- Parse a promotion character. -/
def parsePromotionChar : Char → Except ParseError PieceKind
  | 'k' => Except.ok .king
  | 'K' => Except.ok .king
  | 'q' => Except.ok .queen
  | 'Q' => Except.ok .queen
  | 'r' => Except.ok .rook
  | 'R' => Except.ok .rook
  | 'b' => Except.ok .bishop
  | 'B' => Except.ok .bishop
  | 'n' => Except.ok .knight
  | 'N' => Except.ok .knight
  | 'p' => Except.ok .pawn
  | 'P' => Except.ok .pawn
  | char => Except.error (.invalidPromotion char)

/-- Parse a square from two characters. -/
def parseSquareChars (fileChar rankChar : Char) : Except ParseError Square :=
  match parseFileChar fileChar with
  | Except.error error => Except.error error
  | Except.ok file =>
      match parseRankChar rankChar with
      | Except.error error => Except.error error
      | Except.ok rank => Except.ok { file, rank }

/-- Parse a square string such as `e4`. -/
def parseSquare (input : String) : Except ParseError Square :=
  match input.toList with
  | [fileChar, rankChar] => parseSquareChars fileChar rankChar
  | _ => Except.error (.invalidSquareLength input)

/-- Parse a ply from four characters and an optional promotion character. -/
def parsePlyChars
    (srcFile srcRank dstFile dstRank : Char) (promotionChar? : Option Char) :
    Except ParseError Ply :=
  match parseSquareChars srcFile srcRank with
  | Except.error error => Except.error error
  | Except.ok src =>
      match parseSquareChars dstFile dstRank with
      | Except.error error => Except.error error
      | Except.ok dst =>
          match promotionChar? with
          | none => Except.ok { src, dst, promotion := none }
          | some promotionChar =>
              match parsePromotionChar promotionChar with
              | Except.error error => Except.error error
              | Except.ok promotion => Except.ok { src, dst, promotion := some promotion }

/-- Parse a ply string such as `e2e4` or `e7e8q`. -/
def parsePly (input : String) : Except ParseError Ply :=
  match input.toList with
  | [srcFile, srcRank, dstFile, dstRank] =>
      parsePlyChars srcFile srcRank dstFile dstRank none
  | [srcFile, srcRank, dstFile, dstRank, promotionChar] =>
      parsePlyChars srcFile srcRank dstFile dstRank (some promotionChar)
  | _ => Except.error (.invalidPlyLength input)

section Rendering

/-- Join strings with a separator. -/
def joinWith (sep : String) : List String → String
  | [] => ""
  | [part] => part
  | part :: parts => part ++ sep ++ joinWith sep parts

/-- Human-readable color name. -/
def colorName : Color → String
  | .white => "white"
  | .black => "black"

/-- Simple one-character piece rendering. White is uppercase, Black lowercase. -/
def pieceSimpleChar : Piece → Char
  | { color := .white, kind := .king } => 'K'
  | { color := .white, kind := .queen } => 'Q'
  | { color := .white, kind := .rook } => 'R'
  | { color := .white, kind := .bishop } => 'B'
  | { color := .white, kind := .knight } => 'N'
  | { color := .white, kind := .pawn } => 'P'
  | { color := .black, kind := .king } => 'k'
  | { color := .black, kind := .queen } => 'q'
  | { color := .black, kind := .rook } => 'r'
  | { color := .black, kind := .bishop } => 'b'
  | { color := .black, kind := .knight } => 'n'
  | { color := .black, kind := .pawn } => 'p'

/-- Unicode chess-symbol rendering, forced into text presentation for terminal alignment. -/
def pieceBeautifulText : Piece → String
  | { color := .white, kind := .king } => "♔︎"
  | { color := .white, kind := .queen } => "♕︎"
  | { color := .white, kind := .rook } => "♖︎"
  | { color := .white, kind := .bishop } => "♗︎"
  | { color := .white, kind := .knight } => "♘︎"
  | { color := .white, kind := .pawn } => "♙︎"
  | { color := .black, kind := .king } => "♚︎"
  | { color := .black, kind := .queen } => "♛︎"
  | { color := .black, kind := .rook } => "♜︎"
  | { color := .black, kind := .bishop } => "♝︎"
  | { color := .black, kind := .knight } => "♞︎"
  | { color := .black, kind := .pawn } => "♟︎"

/-- Display ranks from Black's back rank down to White's back rank. -/
def displayRanks : List BoardIndex :=
  [7, 6, 5, 4, 3, 2, 1, 0]

/-- Whether a square is light-colored. The square `a1` is dark. -/
def isLightSquare (square : Square) : Bool :=
  decide ((square.fileNat + square.rankNat) % 2 = 1)

/-- Render an empty square in beautiful mode. -/
def emptySquareDot (_square : Square) : String :=
  "·"

/-- The visible one-based rank label. -/
def rankLabel (rank : BoardIndex) : String :=
  toString (rank.toNat + 1)

/-- Render a square using the supplied piece renderer and empty-square text. -/
def renderSquareWith
    (pieceChar : Piece → Char) (empty : Square → String) (board : ChessBoard) (square : Square) :
    String :=
  match board.get square with
  | some piece => String.singleton (pieceChar piece)
  | none => empty square

/-- Render one board rank using the supplied square renderer. -/
def renderRankWith
    (pieceChar : Piece → Char) (empty : Square → String) (board : ChessBoard) (rank : BoardIndex) :
    String :=
  rankLabel rank ++ " " ++
    joinWith " "
      (BoardIndex.all.map fun file =>
        renderSquareWith pieceChar empty board { file, rank })

/-- Render a board using the supplied piece renderer and empty-square text. -/
def renderBoardWith
    (pieceChar : Piece → Char) (empty : Square → String) (board : ChessBoard) :
    String :=
  joinWith "\n"
    (displayRanks.map (renderRankWith pieceChar empty board) ++
      ["  a b c d e f g h"])

/-- Render a board with letters: white uppercase, black lowercase. -/
def renderBoardSimple (board : ChessBoard) : String :=
  renderBoardWith pieceSimpleChar (fun _ => ".") board

/-- Render a piece as a Unicode chess-symbol cell. -/
def pieceBeautifulCell (piece : Piece) : String :=
  pieceBeautifulText piece

/-- Render an empty square as a centered-dot cell. -/
def emptySquareDotCell (square : Square) : String :=
  emptySquareDot square

/-- Render a square as a string cell. -/
def renderSquareCellWith
    (pieceCell : Piece → String) (empty : Square → String) (board : ChessBoard) (square : Square) :
    String :=
  match board.get square with
  | some piece => pieceCell piece
  | none => empty square

/-- Render one board rank using string cells. -/
def renderRankCellsWith
    (pieceCell : Piece → String) (empty : Square → String) (board : ChessBoard) (rank : BoardIndex) :
    String :=
  rankLabel rank ++ " " ++
    joinWith " "
      (BoardIndex.all.map fun file =>
        renderSquareCellWith pieceCell empty board { file, rank })

/-- Render a board using string cells and a custom file footer. -/
def renderBoardCellsWith
    (pieceCell : Piece → String) (empty : Square → String) (footer : String) (board : ChessBoard) :
    String :=
  joinWith "\n"
    (displayRanks.map (renderRankCellsWith pieceCell empty board) ++ [footer])

/-- Render a board with Unicode chess symbols. -/
def renderBoardBeautiful (board : ChessBoard) : String :=
  renderBoardCellsWith pieceBeautifulCell emptySquareDotCell "  a b c d e f g h" board

/-- Render a game in simple letter mode. -/
def renderGameSimple (game : Game) : String :=
  renderBoardSimple game.current.board ++ "\nTurn: " ++ colorName game.current.turn

/-- Render a game in Unicode chess-symbol mode. -/
def renderGameBeautiful (game : Game) : String :=
  renderBoardBeautiful game.current.board ++ "\nTurn: " ++ colorName game.current.turn

end Rendering

/-- Which board renderer the interactive loop should use. -/
inductive RenderMode where
  /-- Use ASCII piece letters and dots for empty squares. -/
  | simple
  /-- Use Unicode chess symbols and box characters. -/
  | beautiful
  deriving Repr, DecidableEq

/-- Render a game with the selected mode. -/
def renderGame : RenderMode → Game → String
  | .simple, game => renderGameSimple game
  | .beautiful, game => renderGameBeautiful game

/-- Render a parse error for users. -/
def renderParseError : ParseError → String
  | .invalidSquareLength input =>
      "Invalid square `" ++ input ++ "`; expected notation like e4."
  | .invalidFile char =>
      "Invalid file `" ++ String.singleton char ++ "`; expected a through h."
  | .invalidRank char =>
      "Invalid rank `" ++ String.singleton char ++ "`; expected 1 through 8."
  | .invalidPlyLength input =>
      "Invalid ply `" ++ input ++ "`; expected e2e4 or e7e8q."
  | .invalidPromotion char =>
      "Invalid promotion `" ++ String.singleton char ++ "`; expected q, r, b, or n."

/-- Render a pseudo-legal validation error for users. -/
def renderPseudoLegalPlyError : PseudoLegalPlyError → String
  | .sourceEmpty => "No piece on the source square."
  | .targetOwnPiece => "The target square contains your own piece."
  | .missingPromotion => "Promotion ply needs a promotion piece, for example e7e8q."
  | .invalidPromotionPiece => "Promotion piece is not legal."
  | .unexpectedPromotion => "Promotion was supplied for a non-promotion ply."
  | .invalidPawnPly => "Invalid pawn ply."
  | .invalidKnightPly => "Invalid knight ply."
  | .invalidBishopPly => "Invalid bishop ply."
  | .invalidRookPly => "Invalid rook ply."
  | .invalidQueenPly => "Invalid queen ply."
  | .invalidKingPly => "Invalid king ply."
  | .invalidCastleShape => "Invalid castling shape."
  | .invalidEnPassantShape => "Invalid en-passant shape."

/-- Render a legal validation error for users. -/
def renderLegalPlyError : LegalPlyError → String
  | .pseudoLegalError error => renderPseudoLegalPlyError error
  | .wrongTurn => "That piece does not belong to the side to move."
  | .invalidCastlingRight => "That castling right is no longer available."
  | .invalidEnPassantTarget => "That en-passant capture is not currently available."
  | .kingPassesThroughCheck => "Castling through check is not legal."
  | .cannotCaptureKing => "A legal ply cannot capture a king."
  | .kingLeftInCheck => "That ply leaves the moving side in check."

/-- Render a play/history-layer error for users. -/
def renderGameError : GameError → String
  | .legalPlyError error => renderLegalPlyError error
  | .gameAlreadyTerminal => "The game is already over."

/-- Render a terminal game result for users. -/
def renderGameResult : GameResult → String
  | .checkmate winner => "Checkmate. " ++ colorName winner ++ " wins."
  | .stalemate => "Stalemate."
  | .threefoldRepetition => "Draw by threefold repetition."
  | .fiftyMoveRule => "Draw by the fifty-move rule."

section Fen

/-- Errors produced by full FEN parsing. -/
inductive FenError where
  /-- A FEN string did not contain exactly six fields. -/
  | invalidFieldCount (count : Nat)
  /-- The board-placement field did not contain exactly eight ranks. -/
  | invalidRankCount (count : Nat)
  /-- A rank did not expand to exactly eight files. -/
  | invalidRankLength (rank : String) (length : Nat)
  /-- A board-placement character was not a valid FEN piece or empty digit. -/
  | invalidBoardChar (char : Char)
  /-- A FEN empty-square digit was invalid. -/
  | invalidEmptyDigit (char : Char)
  /-- The side-to-move field was not `w` or `b`. -/
  | invalidActiveColor (input : String)
  /-- The castling-rights field was malformed. -/
  | invalidCastlingRights (input : String)
  /-- The en-passant field was not `-` or a valid square. -/
  | invalidEnPassantTarget (input : String)
  /-- The halfmove-clock field was not a natural number. -/
  | invalidHalfmoveClock (input : String)
  /-- The fullmove-number field was not a positive natural number. -/
  | invalidFullmoveNumber (input : String)
  deriving Repr, DecidableEq

/-- A fully parsed FEN record before conversion to the engine's `Game` type. -/
structure ParsedFen where
  /-- ChessBoard placement from the first FEN field. -/
  board : ChessBoard
  /-- Active color from the second FEN field. -/
  turn : Color
  /-- Castling rights from the third FEN field. -/
  castlingRights : CastlingRights
  /-- Raw en-passant target from the fourth FEN field. -/
  enPassantTarget : Option Square
  /-- Halfmove clock from the fifth FEN field. -/
  halfmoveClock : Nat
  /-- Fullmove number from the sixth FEN field. Parsed but not stored in `Game`. -/
  fullmoveNumber : Nat
  deriving Repr, DecidableEq

/-- Parse a FEN piece character. -/
def parseFenPieceChar : Char → Except FenError Piece
  | 'K' => Except.ok { color := .white, kind := .king }
  | 'Q' => Except.ok { color := .white, kind := .queen }
  | 'R' => Except.ok { color := .white, kind := .rook }
  | 'B' => Except.ok { color := .white, kind := .bishop }
  | 'N' => Except.ok { color := .white, kind := .knight }
  | 'P' => Except.ok { color := .white, kind := .pawn }
  | 'k' => Except.ok { color := .black, kind := .king }
  | 'q' => Except.ok { color := .black, kind := .queen }
  | 'r' => Except.ok { color := .black, kind := .rook }
  | 'b' => Except.ok { color := .black, kind := .bishop }
  | 'n' => Except.ok { color := .black, kind := .knight }
  | 'p' => Except.ok { color := .black, kind := .pawn }
  | char => Except.error (.invalidBoardChar char)

/-- Parse a FEN empty-square digit. -/
def parseFenEmptyDigit : Char → Except FenError Nat
  | '1' => Except.ok 1
  | '2' => Except.ok 2
  | '3' => Except.ok 3
  | '4' => Except.ok 4
  | '5' => Except.ok 5
  | '6' => Except.ok 6
  | '7' => Except.ok 7
  | '8' => Except.ok 8
  | char => Except.error (.invalidEmptyDigit char)

/-- Whether a character is a FEN empty-square digit. -/
def isFenEmptyDigit : Char → Bool
  | '1' => true
  | '2' => true
  | '3' => true
  | '4' => true
  | '5' => true
  | '6' => true
  | '7' => true
  | '8' => true
  | _ => false

/-- Parse one FEN rank into the supplied board. -/
def parseFenRankChars
    (rankText : String) (rank : Nat) :
    List Char → Nat → Bool → ChessBoard → Except FenError ChessBoard
  | [], file, _, board =>
      if file = 8 then
        Except.ok board
      else
        Except.error (.invalidRankLength rankText file)
  | char :: chars, file, previousWasDigit, board =>
      if isFenEmptyDigit char then
        if previousWasDigit then
          Except.error (.invalidEmptyDigit char)
        else
          match parseFenEmptyDigit char with
          | Except.error error => Except.error error
          | Except.ok emptyCount =>
              let nextFile := file + emptyCount
              if nextFile ≤ 8 then
                parseFenRankChars rankText rank chars nextFile true board
              else
                Except.error (.invalidRankLength rankText nextFile)
      else
        match parseFenPieceChar char with
        | Except.error error => Except.error error
        | Except.ok piece =>
            match Square.ofNat? file rank with
            | none => Except.error (.invalidRankLength rankText (file + 1))
            | some square =>
                parseFenRankChars rankText rank chars (file + 1) false
                  (board.set square (some piece))

/-- Parse one FEN rank into the supplied board. -/
def parseFenRank (rankText : String) (rank : Nat) (board : ChessBoard) :
    Except FenError ChessBoard :=
  parseFenRankChars rankText rank rankText.toList 0 false board

/-- Parse the board-placement field of a full FEN string. -/
def parseFenBoard (input : String) : Except FenError ChessBoard :=
  match input.splitOn "/" with
  | [rank8, rank7, rank6, rank5, rank4, rank3, rank2, rank1] =>
      match parseFenRank rank8 7 ChessBoard.empty with
      | Except.error error => Except.error error
      | Except.ok board =>
          match parseFenRank rank7 6 board with
          | Except.error error => Except.error error
          | Except.ok board =>
              match parseFenRank rank6 5 board with
              | Except.error error => Except.error error
              | Except.ok board =>
                  match parseFenRank rank5 4 board with
                  | Except.error error => Except.error error
                  | Except.ok board =>
                      match parseFenRank rank4 3 board with
                      | Except.error error => Except.error error
                      | Except.ok board =>
                          match parseFenRank rank3 2 board with
                          | Except.error error => Except.error error
                          | Except.ok board =>
                              match parseFenRank rank2 1 board with
                              | Except.error error => Except.error error
                              | Except.ok board => parseFenRank rank1 0 board
  | ranks => Except.error (.invalidRankCount ranks.length)

/-- Parse the active-color FEN field. -/
def parseFenActiveColor : String → Except FenError Color
  | "w" => Except.ok .white
  | "b" => Except.ok .black
  | input => Except.error (.invalidActiveColor input)

/-- Add one castling-right character to the accumulated rights. -/
def addFenCastlingRight
    (input : String) (rights : CastlingRights) : Char → Except FenError CastlingRights
  | 'K' =>
      if rights.whiteKingside then
        Except.error (.invalidCastlingRights input)
      else
        Except.ok { rights with whiteKingside := true }
  | 'Q' =>
      if rights.whiteQueenside then
        Except.error (.invalidCastlingRights input)
      else
        Except.ok { rights with whiteQueenside := true }
  | 'k' =>
      if rights.blackKingside then
        Except.error (.invalidCastlingRights input)
      else
        Except.ok { rights with blackKingside := true }
  | 'q' =>
      if rights.blackQueenside then
        Except.error (.invalidCastlingRights input)
      else
        Except.ok { rights with blackQueenside := true }
  | _ => Except.error (.invalidCastlingRights input)

/-- Parse castling rights after the no-rights case has been excluded. -/
def parseFenCastlingRightsChars
    (input : String) : List Char → CastlingRights → Except FenError CastlingRights
  | [], rights => Except.ok rights
  | char :: chars, rights =>
      match addFenCastlingRight input rights char with
      | Except.error error => Except.error error
      | Except.ok rights => parseFenCastlingRightsChars input chars rights

/-- Parse the castling-rights FEN field. -/
def parseFenCastlingRights (input : String) : Except FenError CastlingRights :=
  if input = "-" then
    Except.ok CastlingRights.empty
  else if input = "" then
    Except.error (.invalidCastlingRights input)
  else
    parseFenCastlingRightsChars input input.toList CastlingRights.empty

/-- Parse a lowercase FEN file character. -/
def parseFenFileChar : Char → Except FenError BoardIndex
  | 'a' => Except.ok 0
  | 'b' => Except.ok 1
  | 'c' => Except.ok 2
  | 'd' => Except.ok 3
  | 'e' => Except.ok 4
  | 'f' => Except.ok 5
  | 'g' => Except.ok 6
  | 'h' => Except.ok 7
  | _ => Except.error (.invalidEnPassantTarget "")

/-- Parse a FEN en-passant target square. -/
def parseFenEnPassantSquare (input : String) : Except FenError Square :=
  match input.toList with
  | [fileChar, rankChar] =>
      match parseFenFileChar fileChar with
      | Except.error _ => Except.error (.invalidEnPassantTarget input)
      | Except.ok file =>
          match parseRankChar rankChar with
          | Except.error _ => Except.error (.invalidEnPassantTarget input)
          | Except.ok rank => Except.ok { file, rank }
  | _ => Except.error (.invalidEnPassantTarget input)

/-- Parse the raw en-passant FEN field. -/
def parseFenEnPassantTarget : String → Except FenError (Option Square)
  | "-" => Except.ok none
  | input =>
      match parseFenEnPassantSquare input with
      | Except.error error => Except.error error
      | Except.ok square => Except.ok (some square)

/-- Parse one decimal digit. -/
def parseDecimalDigit? : Char → Option Nat
  | '0' => some 0
  | '1' => some 1
  | '2' => some 2
  | '3' => some 3
  | '4' => some 4
  | '5' => some 5
  | '6' => some 6
  | '7' => some 7
  | '8' => some 8
  | '9' => some 9
  | _ => none

/-- Parse decimal digits into a natural number. -/
def parseNatDigits? : List Char → Nat → Option Nat
  | [], acc => some acc
  | char :: chars, acc =>
      match parseDecimalDigit? char with
      | none => none
      | some digit => parseNatDigits? chars (10 * acc + digit)

/-- Parse a nonempty decimal natural number. -/
def parseFenNat? (input : String) : Option Nat :=
  match input.toList with
  | [] => none
  | chars => parseNatDigits? chars 0

/-- Parse the halfmove-clock FEN field. -/
def parseFenHalfmoveClock (input : String) : Except FenError Nat :=
  match parseFenNat? input with
  | some value => Except.ok value
  | none => Except.error (.invalidHalfmoveClock input)

/-- Parse the positive fullmove-number FEN field. -/
def parseFenFullmoveNumber (input : String) : Except FenError Nat :=
  match parseFenNat? input with
  | some 0 => Except.error (.invalidFullmoveNumber input)
  | some value => Except.ok value
  | none => Except.error (.invalidFullmoveNumber input)

/-- Split FEN text into fields, ignoring repeated spaces at the command boundary. -/
def fenFields (input : String) : List String :=
  input.splitOn " " |>.filter fun field => field != ""

/-- Parse a complete six-field FEN string. -/
def parseFen (input : String) : Except FenError ParsedFen :=
  match fenFields input with
  | [boardText, turnText, castlingText, enPassantText, halfmoveText, fullmoveText] =>
      match parseFenBoard boardText with
      | Except.error error => Except.error error
      | Except.ok board =>
          match parseFenActiveColor turnText with
          | Except.error error => Except.error error
          | Except.ok turn =>
              match parseFenCastlingRights castlingText with
              | Except.error error => Except.error error
              | Except.ok castlingRights =>
                  match parseFenEnPassantTarget enPassantText with
                  | Except.error error => Except.error error
                  | Except.ok enPassantTarget =>
                      match parseFenHalfmoveClock halfmoveText with
                      | Except.error error => Except.error error
                      | Except.ok halfmoveClock =>
                          match parseFenFullmoveNumber fullmoveText with
                          | Except.error error => Except.error error
                          | Except.ok fullmoveNumber =>
                              Except.ok
                                { board
                                  turn
                                  castlingRights
                                  enPassantTarget
                                  halfmoveClock
                                  fullmoveNumber }
  | fields => Except.error (.invalidFieldCount fields.length)

/--
Normalize a raw FEN en-passant target to the engine invariant.

The engine stores a target only when the side to move has an actual adjacent
pawn able to use it.
-/
def normalizeFenEnPassantTarget
    (board : ChessBoard) (turn : Color) : Option Square → Option Square
  | none => none
  | some target =>
      let movedColor := turn.other
      let (df, dr) := Movement.pawnSingleForwardDirection movedColor
      match target.offset? df dr with
      | none => none
      | some capturedPawn =>
          if decide (board.get capturedPawn = some { color := movedColor, kind := .pawn }) &&
              Legal.hasEnPassantCapturer board movedColor capturedPawn then
            some target
          else
            none

/-- Convert a parsed FEN record into a fresh game. -/
def ParsedFen.toGame (fen : ParsedFen) : Game :=
  let state : GameState :=
    { board := fen.board
      turn := fen.turn
      castlingRights := fen.castlingRights
      enPassantTarget :=
        normalizeFenEnPassantTarget fen.board fen.turn fen.enPassantTarget }
  { current := state
    history := [state]
    halfmoveClock := fen.halfmoveClock }

/-- Parse a complete FEN string into a fresh game. -/
def parseFenGame (input : String) : Except FenError Game :=
  match parseFen input with
  | Except.error error => Except.error error
  | Except.ok fen => Except.ok fen.toGame

/-- Render a FEN parser error for users. -/
def renderFenError : FenError → String
  | .invalidFieldCount count =>
      "Invalid FEN: expected six fields, found " ++ toString count ++ "."
  | .invalidRankCount count =>
      "Invalid FEN board: expected eight ranks, found " ++ toString count ++ "."
  | .invalidRankLength rank length =>
      "Invalid FEN rank `" ++ rank ++ "`; expanded length is " ++ toString length ++ "."
  | .invalidBoardChar char =>
      "Invalid FEN board character `" ++ String.singleton char ++ "`."
  | .invalidEmptyDigit char =>
      "Invalid FEN empty-square digit `" ++ String.singleton char ++ "`."
  | .invalidActiveColor input =>
      "Invalid FEN active color `" ++ input ++ "`; expected w or b."
  | .invalidCastlingRights input =>
      "Invalid FEN castling rights `" ++ input ++ "`."
  | .invalidEnPassantTarget input =>
      "Invalid FEN en-passant target `" ++ input ++ "`; expected - or a square like e3."
  | .invalidHalfmoveClock input =>
      "Invalid FEN halfmove clock `" ++ input ++ "`."
  | .invalidFullmoveNumber input =>
      "Invalid FEN fullmove number `" ++ input ++ "`."

/-- Extract the payload from a `fen <full fen>` command. -/
def fenCommandPayload? (input : String) : Option String :=
  match input.toList with
  | 'f' :: 'e' :: 'n' :: ' ' :: chars => some (String.ofList chars)
  | _ => none

/-- Parse a `fen <full fen>` command into a fresh game, if the input is such a command. -/
def runFenCommand? (input : String) : Option (Except String Game) :=
  match fenCommandPayload? input with
  | none => none
  | some fenText =>
      match parseFenGame fenText with
      | Except.error error => some (Except.error (renderFenError error))
      | Except.ok game => some (Except.ok game)

end Fen

/-- Help text for interactive commands. -/
def helpText : String :=
  "Enter moves like e2e4 or e7e8q. Commands: fen <full FEN>, simple, beautiful, help, quit."

/-- Execute one parsed ply in the interactive loop. -/
def runPlyInput (game : Game) (input : String) : Except String Game :=
  match parsePly input with
  | Except.error error => Except.error (renderParseError error)
  | Except.ok ply =>
      match game.playPly ply with
      | Except.error error => Except.error (renderGameError error)
      | Except.ok next => Except.ok next

/-- Whether a character is whitespace to trim around command-line input. -/
def isInputWhitespace : Char → Bool
  | ' ' => true
  | '\t' => true
  | '\n' => true
  | '\r' => true
  | _ => false

/-- Trim surrounding command-line whitespace without changing the ply text itself. -/
def trimInput (input : String) : String :=
  let leftTrimmed := input.toList.dropWhile isInputWhitespace
  String.ofList (leftTrimmed.reverse.dropWhile isInputWhitespace).reverse

/-- Normalize a line read from standard input. -/
def normalizeInput (input : String) : String :=
  trimInput input

/-- The interactive command-line chess loop. -/
partial def loop (mode : RenderMode) (game : Game) : IO Unit := do
  IO.println ""
  IO.println (renderGame mode game)
  match game.result? with
  | some result =>
      IO.println (renderGameResult result)
  | none =>
      IO.print (colorName game.current.turn ++ "> ")
      let stdin ← IO.getStdin
      let input := normalizeInput (← stdin.getLine)
      if input = "quit" || input = "q" then
        IO.println "Goodbye."
      else if input = "help" || input = "h" then
        IO.println helpText
        loop mode game
      else if input = "simple" then
        loop .simple game
      else if input = "beautiful" then
        loop .beautiful game
      else
        match runFenCommand? input with
        | some (Except.error message) =>
            IO.println message
            loop mode game
        | some (Except.ok next) =>
            loop mode next
        | none =>
            match runPlyInput game input with
            | Except.error message =>
                IO.println message
                loop mode game
            | Except.ok next =>
                loop mode next

/-- Start the interactive command-line chess player. -/
def main : IO Unit := do
  IO.println helpText
  loop .simple Game.initial

end CLI

end Chess

/-- Executable entry point for `lake exe chess`. -/
def main : IO Unit :=
  Chess.CLI.main
