import Chess.Rules

namespace Chess

/-- Render a move in coordinate notation, including a promotion suffix when present. -/
def moveName (move : Move) : String :=
  let suffix :=
    match move.promotion with
    | some kind =>
        match kind.promotionChar with
        | some ch => String.singleton ch
        | none => ""
    | none => ""
  squareName move.src ++ squareName move.dst ++ suffix

/-- The short algebraic display name for a piece kind. -/
def PieceKind.shortName : PieceKind → String
  | .king => "K"
  | .queen => "Q"
  | .rook => "R"
  | .bishop => "B"
  | .knight => "N"
  | .pawn => ""

/-- Render one move-history entry for the command-line interface. -/
def MoveRecord.display (record : MoveRecord) : String :=
  match record.castled with
  | some .kingSide => s!"{record.color.name} O-O"
  | some .queenSide => s!"{record.color.name} O-O-O"
  | none =>
      let capture :=
        if record.enPassantCapture then
          "x"
        else
          match record.captured with
          | some _ => "x"
          | none => "-"
      let promotion :=
        match record.promotedTo with
        | some kind => s!"={kind.shortName}"
        | none => ""
      let ep := if record.enPassantCapture then " e.p." else ""
      s!"{record.color.name} {record.pieceKind.shortName}{squareName record.move.src}{capture}{squareName record.move.dst}{promotion}{ep}"

/-- Render the castling rights available to a single color. -/
def castlingRightsForColor (rights : CastlingRights) (color : Color) : String :=
  let short := if rights.canCastle color .kingSide then "O-O" else ""
  let long := if rights.canCastle color .queenSide then "O-O-O" else ""
  match short, long with
  | "", "" => "-"
  | "", long => long
  | short, "" => short
  | short, long => short ++ " " ++ long

/-- Print the current castling rights. -/
def printCastlingRights (game : GameState) : IO Unit := do
  IO.println s!"Castling rights: White {castlingRightsForColor game.castlingRights .white}; Black {castlingRightsForColor game.castlingRights .black}"

/-- Print the current en-passant opportunity. -/
def printEnPassant (game : GameState) : IO Unit := do
  match game.enPassant with
  | some opportunity =>
      IO.println s!"En passant: {opportunity.capturingColor.name} may capture on {squareName opportunity.target}"
  | none =>
      IO.println "En passant: -"

/-- Print the current halfmove clock. -/
def printHalfmoveClock (game : GameState) : IO Unit := do
  IO.println s!"Halfmove clock: {game.halfmoveClock}/100"

/-- Render move-history entries with numbering starting at `index`. -/
def numberedHistoryFrom (index : Nat) : List MoveRecord → List String
  | [] => []
  | record :: rest => s!"{index}. {record.display}" :: numberedHistoryFrom (index + 1) rest

/-- Render the full move history with one-based numbering. -/
def numberedHistory (history : List MoveRecord) : List String :=
  numberedHistoryFrom 1 history

/-- Print the move history for a game. -/
def printHistory (game : GameState) : IO Unit := do
  if game.history.isEmpty then
    IO.println "Move history: none"
  else
    IO.println "Move history:"
    IO.println (String.intercalate "\n" (numberedHistory game.history))

/-- Render the one-line status shown by the interface. -/
def statusLine (status : GameStatus) : String :=
  match status with
  | .active => "Active game."
  | other => other.message

/-- Print all currently legal moves for the side to move. -/
def printLegalMoves (game : GameState) : IO Unit := do
  let moves := legalMovesFor game game.turn
  IO.println s!"Legal moves for {game.turn.name}: {moves.length}"
  if moves.isEmpty then
    pure ()
  else
    IO.println (String.intercalate " " (moves.map moveName))

/-- The shared command-line play loop used by the main and test executables. -/
partial def playLoop (game : GameState) (exampleMove : String := "e2e4") : IO Unit := do
  IO.println ""
  IO.println game.board.render
  IO.println s!"Turn: {game.turn.name}"
  printCastlingRights game
  printEnPassant game
  printHalfmoveClock game
  printHistory game
  match game.validatePlayablePosition with
  | .error err =>
      IO.println err.message
      IO.println "Fix the board setup before playing."
  | .ok _ =>
      match gameStatus game with
      | .checkmate color =>
          IO.println (GameStatus.checkmate color).message
          IO.println "Good game."
      | .stalemate color =>
          IO.println (GameStatus.stalemate color).message
          IO.println "Good game."
      | .threefoldRepetition =>
          IO.println GameStatus.threefoldRepetition.message
          IO.println "Good game."
      | .fiftyMoveRule =>
          IO.println GameStatus.fiftyMoveRule.message
          IO.println "Good game."
      | status =>
          if status != .active then
            IO.println status.message
          printLegalMoves game
          IO.println s!"Enter a move like {exampleMove}, or q to quit:"
          let stdin <- IO.getStdin
          let input <- stdin.getLine
          let trimmed := input.trimAscii.toString
          if trimmed == "q" || trimmed == "quit" then
            IO.println "Good game."
          else
            match parseMove trimmed with
            | none =>
                IO.println s!"I could not parse that move. Use long coordinate form, for example {exampleMove}."
                playLoop game exampleMove
            | some move =>
                match applyLegalMove game move with
                | .ok next =>
                    IO.println s!"Played {moveName move}."
                    playLoop next exampleMove
                | .error err =>
                    IO.println err.message
                    playLoop game exampleMove

end Chess
