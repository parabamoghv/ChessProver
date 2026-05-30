import Chess.Scenarios

open Chess

/-- Apply a list of coordinate-notation moves, returning a string error on the first failure. -/
def applyMovesFromStrings : GameState → List String → Except String GameState
  | game, [] => pure game
  | game, text :: rest =>
      match parseMove text with
      | none => throw s!"Could not parse move {text}."
      | some move =>
          match applyLegalMove game move with
          | .ok next => applyMovesFromStrings next rest
          | .error err => throw err.message

/-- A minimal board used to test repeated positions without accidental stalemate. -/
def repetitionBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .black .king 4 7 ]

/-- A minimal game used to test threefold repetition. -/
def repetitionGame : GameState :=
  { board := repetitionBoard, turn := .white }

#eval (gameStatus foolsMateGame).message
#eval (gameStatus stalemateGame).message
#eval match parseMove "e7e8q" with
  | some move =>
      match applyLegalMove promotionGame move with
      | .ok next => next.board.render
      | .error err => err.message
  | none => "Could not parse promotion move."
#eval match invalidPawnGame.validatePosition with
  | .ok _ => "Invalid pawn position was not detected."
  | .error err => err.message
#eval match invalidOpponentCheckGame.validatePlayablePosition with
  | .ok _ => "Invalid opponent-check position was not detected."
  | .error err => err.message
#eval match duplicateSquareGame.validatePosition with
  | .ok _ => "Duplicate square was not detected."
  | .error err => err.message
#eval match missingBlackKingGame.validatePosition with
  | .ok _ => "Missing black king was not detected."
  | .error err => err.message
#eval match extraWhiteKingGame.validatePosition with
  | .ok _ => "Extra white king was not detected."
  | .error err => err.message
#eval match tooManyWhitePawnsGame.validatePosition with
  | .ok _ => "Too many white pawns were not detected."
  | .error err => err.message
#eval match parseMove "e1g1" with
  | some move =>
      match applyLegalMove castlingGame move with
      | .ok next => next.board.render
      | .error err => err.message
  | none => "Could not parse castling move."
#eval match validateMove castlingGame { src := { file := 0, rank := 0 }, dst := { file := 0, rank := 99 }, promotion := none } with
  | .ok _ => "Off-board basic move was not detected."
  | .error err => err.message
#eval match validateRawMove castlingGame { src := { file := 0, rank := 0 }, dst := { file := 0, rank := 99 }, promotion := none } with
  | .ok _ => "Off-board raw move was not detected."
  | .error err => err.message
#eval match parseMove "e1g1" with
  | some move =>
      match validateRawMove { castlingGame with castlingRights := CastlingRights.none } move,
            validateValidMove { castlingGame with castlingRights := CastlingRights.none } move with
      | .ok _, .error err => s!"Raw castling accepted; valid castling rejected: {err.message}"
      | _, _ => "Castling privilege split was not detected."
  | none => "Could not parse castling privilege move."
#eval match invalidCastlingRightsGame.validatePosition with
  | .ok _ => "Static board accepts castling-right state."
  | .error err => err.message
#eval match parseMove "e1g1" with
  | some move =>
      match validateValidMove invalidCastlingRightsGame move with
      | .ok _ => "Invalid castling move was not detected."
      | .error err => err.message
  | none => "Could not parse invalid castling-right move."
#eval match parseMove "e1f1" with
  | some move =>
      match applyLegalMove castlingGame move with
      | .ok next =>
          s!"White short: {next.castlingRights.canCastle .white .kingSide}, white long: {next.castlingRights.canCastle .white .queenSide}"
      | .error err => err.message
  | none => "Could not parse king move."
#eval match parseMove "h1h2" with
  | some move =>
      match applyLegalMove castlingGame move with
      | .ok next =>
          s!"White short: {next.castlingRights.canCastle .white .kingSide}, white long: {next.castlingRights.canCastle .white .queenSide}"
      | .error err => err.message
  | none => "Could not parse rook move."
#eval match parseMove "e1g1" with
  | some move =>
      match applyLegalMove castleThroughCheckGame move with
      | .ok _ => "Castling through check was not rejected."
      | .error err => err.message
  | none => "Could not parse castling-through-check move."
#eval match parseMove "d7d5" with
  | some move =>
      match applyLegalMove enPassantGame move with
      | .ok next =>
          match next.enPassant with
          | some opportunity => s!"En passant target: {squareName opportunity.target}"
          | none => "En passant opportunity was not created."
      | .error err => err.message
  | none => "Could not parse en passant setup move."
#eval match parseMove "d7d5" with
  | some first =>
      match applyLegalMove enPassantGame first with
      | .ok next =>
          match parseMove "e5d6" with
          | some second =>
              match applyLegalMove next second with
              | .ok afterCapture => afterCapture.board.render
              | .error err => err.message
          | none => "Could not parse en passant capture."
      | .error err => err.message
  | none => "Could not parse en passant setup move."
#eval match parseMove "d7d5" with
  | some first =>
      match applyLegalMove enPassantGame first with
      | .ok next =>
          match parseMove "a1b1" with
          | some second =>
              match applyLegalMove next second with
              | .ok afterWait =>
                  match afterWait.enPassant with
                  | some _ => "En passant opportunity did not expire."
                  | none => "En passant expired."
              | .error err => err.message
          | none => "Could not parse waiting move."
      | .error err => err.message
  | none => "Could not parse en passant setup move."
#eval match applyMovesFromStrings repetitionGame ["e1d1", "e8d8", "d1e1", "d8e8", "e1d1", "e8d8", "d1e1", "d8e8"] with
  | .ok finalGame => s!"{(gameStatus finalGame).message} occurrences={finalGame.positionOccurrenceCount}"
  | .error msg => msg
#eval (gameStatus fiftyMoveGame).message
#eval match parseMove "a1a2" with
  | some move =>
      match applyLegalMove quietClockGame move with
      | .ok next => s!"quiet halfmove clock={next.halfmoveClock}"
      | .error err => err.message
  | none => "Could not parse quiet clock move."
#eval match parseMove "a1a8" with
  | some move =>
      match applyLegalMove captureClockGame move with
      | .ok next => s!"capture halfmove clock={next.halfmoveClock}"
      | .error err => err.message
  | none => "Could not parse capture clock move."
#eval match parseMove "a2a3" with
  | some move =>
      match applyLegalMove pawnClockGame move with
      | .ok next => s!"pawn halfmove clock={next.halfmoveClock}"
      | .error err => err.message
  | none => "Could not parse pawn clock move."
