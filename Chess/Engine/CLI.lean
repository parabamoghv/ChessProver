import Chess.Engine.Game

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
  /-- A move string was not four or five characters. -/
  | invalidMoveLength (input : String)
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

/-- Parse a move from four characters and an optional promotion character. -/
def parseMoveChars
    (srcFile srcRank dstFile dstRank : Char) (promotionChar? : Option Char) :
    Except ParseError Move :=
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

/-- Parse a move string such as `e2e4` or `e7e8q`. -/
def parseMove (input : String) : Except ParseError Move :=
  match input.toList with
  | [srcFile, srcRank, dstFile, dstRank] =>
      parseMoveChars srcFile srcRank dstFile dstRank none
  | [srcFile, srcRank, dstFile, dstRank, promotionChar] =>
      parseMoveChars srcFile srcRank dstFile dstRank (some promotionChar)
  | _ => Except.error (.invalidMoveLength input)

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
    (pieceChar : Piece → Char) (empty : Square → String) (board : Board) (square : Square) :
    String :=
  match board.get square with
  | some piece => String.singleton (pieceChar piece)
  | none => empty square

/-- Render one board rank using the supplied square renderer. -/
def renderRankWith
    (pieceChar : Piece → Char) (empty : Square → String) (board : Board) (rank : BoardIndex) :
    String :=
  rankLabel rank ++ " " ++
    joinWith " "
      (BoardIndex.all.map fun file =>
        renderSquareWith pieceChar empty board { file, rank })

/-- Render a board using the supplied piece renderer and empty-square text. -/
def renderBoardWith
    (pieceChar : Piece → Char) (empty : Square → String) (board : Board) :
    String :=
  joinWith "\n"
    (displayRanks.map (renderRankWith pieceChar empty board) ++
      ["  a b c d e f g h"])

/-- Render a board with letters: white uppercase, black lowercase. -/
def renderBoardSimple (board : Board) : String :=
  renderBoardWith pieceSimpleChar (fun _ => ".") board

/-- Render a piece as a Unicode chess-symbol cell. -/
def pieceBeautifulCell (piece : Piece) : String :=
  pieceBeautifulText piece

/-- Render an empty square as a centered-dot cell. -/
def emptySquareDotCell (square : Square) : String :=
  emptySquareDot square

/-- Render a square as a string cell. -/
def renderSquareCellWith
    (pieceCell : Piece → String) (empty : Square → String) (board : Board) (square : Square) :
    String :=
  match board.get square with
  | some piece => pieceCell piece
  | none => empty square

/-- Render one board rank using string cells. -/
def renderRankCellsWith
    (pieceCell : Piece → String) (empty : Square → String) (board : Board) (rank : BoardIndex) :
    String :=
  rankLabel rank ++ " " ++
    joinWith " "
      (BoardIndex.all.map fun file =>
        renderSquareCellWith pieceCell empty board { file, rank })

/-- Render a board using string cells and a custom file footer. -/
def renderBoardCellsWith
    (pieceCell : Piece → String) (empty : Square → String) (footer : String) (board : Board) :
    String :=
  joinWith "\n"
    (displayRanks.map (renderRankCellsWith pieceCell empty board) ++ [footer])

/-- Render a board with Unicode chess symbols. -/
def renderBoardBeautiful (board : Board) : String :=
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
  | .invalidMoveLength input =>
      "Invalid move `" ++ input ++ "`; expected e2e4 or e7e8q."
  | .invalidPromotion char =>
      "Invalid promotion `" ++ String.singleton char ++ "`; expected q, r, b, or n."

/-- Render a pseudo-legal validation error for users. -/
def renderPseudoLegalMoveError : PseudoLegalMoveError → String
  | .sourceEmpty => "No piece on the source square."
  | .targetOwnPiece => "The target square contains your own piece."
  | .missingPromotion => "Promotion move needs a promotion piece, for example e7e8q."
  | .invalidPromotionPiece => "Promotion piece is not legal."
  | .unexpectedPromotion => "Promotion was supplied for a non-promotion move."
  | .invalidPawnMove => "Invalid pawn move."
  | .invalidKnightMove => "Invalid knight move."
  | .invalidBishopMove => "Invalid bishop move."
  | .invalidRookMove => "Invalid rook move."
  | .invalidQueenMove => "Invalid queen move."
  | .invalidKingMove => "Invalid king move."
  | .invalidCastleShape => "Invalid castling shape."
  | .invalidEnPassantShape => "Invalid en-passant shape."

/-- Render a legal validation error for users. -/
def renderLegalMoveError : LegalMoveError → String
  | .pseudoLegalError error => renderPseudoLegalMoveError error
  | .wrongTurn => "That piece does not belong to the side to move."
  | .invalidCastlingRight => "That castling right is no longer available."
  | .invalidEnPassantPrivilege => "That en-passant capture is not currently available."
  | .kingPassesThroughCheck => "Castling through check is not legal."
  | .kingLeftInCheck => "That move leaves the moving side in check."

/-- Render a play/history-layer error for users. -/
def renderGameError : GameError → String
  | .legalMoveError error => renderLegalMoveError error
  | .gameAlreadyTerminal => "The game is already over."

/-- Render a terminal game result for users. -/
def renderGameResult : GameResult → String
  | .checkmate winner => "Checkmate. " ++ colorName winner ++ " wins."
  | .stalemate => "Stalemate."
  | .threefoldRepetition => "Draw by threefold repetition."
  | .fiftyMoveRule => "Draw by the fifty-move rule."

/-- Help text for interactive commands. -/
def helpText : String :=
  "Enter moves like e2e4 or e7e8q. Commands: simple, beautiful, help, quit."

/-- Execute one parsed move in the interactive loop. -/
def runMoveInput (game : Game) (input : String) : Except String Game :=
  match parseMove input with
  | Except.error error => Except.error (renderParseError error)
  | Except.ok move =>
      match game.playMove move with
      | Except.error error => Except.error (renderGameError error)
      | Except.ok next => Except.ok next

/-- Whether a character is whitespace to trim around command-line input. -/
def isInputWhitespace : Char → Bool
  | ' ' => true
  | '\t' => true
  | '\n' => true
  | '\r' => true
  | _ => false

/-- Trim surrounding command-line whitespace without changing the move text itself. -/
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
        match runMoveInput game input with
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
