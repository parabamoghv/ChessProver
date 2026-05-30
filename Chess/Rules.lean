import Chess.Basic

namespace Chess

/-- The observable status of a game after evaluating rules that may stop play. -/
inductive GameStatus where
  /-- The game is ongoing and the side to move is not in check. -/
  | active
  /-- The named color is in check but has at least one legal move. -/
  | check (color : Color)
  /-- The named color is checkmated. -/
  | checkmate (color : Color)
  /-- The named color is stalemated. -/
  | stalemate (color : Color)
  /-- The game is drawn by threefold repetition. -/
  | threefoldRepetition
  /-- The game is drawn by the fifty-move rule. -/
  | fiftyMoveRule
  deriving Repr, DecidableEq

/-- A human-readable command-line message for a game status. -/
def GameStatus.message : GameStatus → String
  | .active => ""
  | .check color => s!"{color.name} is in check."
  | .checkmate color => s!"Checkmate. {color.other.name} wins."
  | .stalemate color => s!"Stalemate. {color.name} has no legal move."
  | .threefoldRepetition => "Draw by threefold repetition."
  | .fiftyMoveRule => "Draw by the fifty-move rule."

/-- Whether a status ends the game and forbids further moves. -/
def GameStatus.isTerminal : GameStatus → Bool
  | .checkmate _ => true
  | .stalemate _ => true
  | .threefoldRepetition => true
  | .fiftyMoveRule => true
  | _ => false

/-- Errors for moves that fail only after adding game-state context to raw movement. -/
inductive ValidMoveError where
  /-- The game state failed the move-focused position precheck. -/
  | position (error : MoveError)
  /-- The opponent is already in check even though it is not their turn. -/
  | opponentKingInCheck (color : Color) (turn : Color)
  /-- The underlying raw piece movement is invalid. -/
  | move (error : MoveError)
  /-- The move would leave the moving side's king in check. -/
  | leavesKingInCheck
  /-- The move is castling-shaped, but the game state no longer has that castling privilege. -/
  | missingCastlingPrivilege (color : Color) (side : CastleSide)
  /-- The move is en-passant-shaped, but the game state has no matching en-passant privilege. -/
  | missingEnPassantPrivilege

/-- Errors for legal moves, extending valid-move errors with game-over draw conditions. -/
inductive LegalMoveError where
  /-- The move is not valid in the current game state. -/
  | validMove (error : ValidMoveError)
  /-- The game is already drawn by repetition. -/
  | threefoldRepetition
  /-- The game is already drawn by the fifty-move rule. -/
  | fiftyMoveRule

/-- A human-readable message for a valid-move error. -/
def ValidMoveError.message : ValidMoveError → String
  | .position error => error.message
  | .opponentKingInCheck color turn =>
      s!"Invalid position: {color.name} king is in check, but it is {turn.name}'s move."
  | .move error => error.message
  | .leavesKingInCheck => "That move would leave your king in check."
  | .missingCastlingPrivilege color side =>
      s!"{color.name} no longer has {side.name} rights."
  | .missingEnPassantPrivilege =>
      "En passant is not available in this game state."

/-- A human-readable message for a legal-move error. -/
def LegalMoveError.message : LegalMoveError → String
  | .validMove error => error.message
  | .threefoldRepetition => "The game is already drawn by threefold repetition."
  | .fiftyMoveRule => "The game is already drawn by the fifty-move rule."

/-- The list of all sixty-four squares in rank-major order. -/
def allSquares : List Square :=
  (List.range 8).foldl
    (fun acc rank => acc ++ (List.range 8).map (fun file => { file := file, rank := rank }))
    []

/-- Whether `square` is attacked by at least one piece of color `attacker`. -/
def Board.isSquareAttackedBy (board : Board) (square : Square) (attacker : Color) : Bool :=
  board.any (fun item =>
    item.piece.color == attacker &&
    pieceAttacksSquare item.piece item.square square board)

/-- Whether the king of the given color is currently in check. -/
def Board.isKingInCheck (board : Board) (color : Color) : Bool :=
  match board.kingSquare? color with
  | some kingSquare => board.isSquareAttackedBy kingSquare color.other
  | none => true

/-- A compact key used when serializing color-sensitive position state. -/
def Color.key : Color → String
  | .white => "w"
  | .black => "b"

/-- A compact key used when serializing a piece kind. -/
def PieceKind.key : PieceKind → String
  | .king => "k"
  | .queen => "q"
  | .rook => "r"
  | .bishop => "b"
  | .knight => "n"
  | .pawn => "p"

/-- A compact key used when serializing a piece. -/
def Piece.key (piece : Piece) : String :=
  piece.color.key ++ piece.kind.key

/-- The serialized contents of one square of a board. -/
def Board.squareKey (board : Board) (square : Square) : String :=
  match board.pieceAt square with
  | some piece => piece.key
  | none => "--"

/-- The serialized castling-rights component of a repetition key. -/
def CastlingRights.key (rights : CastlingRights) : String :=
  (if rights.whiteKingSide then "K" else "-") ++
  (if rights.whiteQueenSide then "Q" else "-") ++
  (if rights.blackKingSide then "k" else "-") ++
  (if rights.blackQueenSide then "q" else "-")

/-- The serialized en-passant component of a repetition key. -/
def EnPassantOpportunity.key (opportunity : EnPassantOpportunity) : String :=
  squareName opportunity.target ++ ":" ++ squareName opportunity.capturedPawn ++ ":" ++ opportunity.capturingColor.key

/-- A repetition key containing board placement, turn, castling rights, and en-passant rights. -/
def GameState.positionKey (game : GameState) : String :=
  let boardKey := String.intercalate "," (allSquares.map (fun square => game.board.squareKey square))
  let enPassantKey :=
    match game.enPassant with
    | some opportunity => opportunity.key
    | none => "-"
  boardKey ++ "|" ++ game.turn.key ++ "|" ++ game.castlingRights.key ++ "|" ++ enPassantKey

/-- Count occurrences of a string in a list of strings. -/
def countString (target : String) : List String → Nat
  | [] => 0
  | item :: rest =>
      (if item == target then 1 else 0) + countString target rest

/-- The number of times the current position key has occurred, including now. -/
def GameState.positionOccurrenceCount (game : GameState) : Nat :=
  countString game.positionKey game.positionHistory + 1

/-- Whether the current position has occurred at least three times with the same rights. -/
def GameState.isThreefoldRepetition (game : GameState) : Bool :=
  game.positionOccurrenceCount >= 3

/-- The fifty-move rule threshold, measured in halfmoves. -/
def fiftyMoveRuleLimit : Nat := 100

/-- Whether the halfmove clock is high enough to claim the fifty-move draw. -/
def GameState.isFiftyMoveRuleDraw (game : GameState) : Bool :=
  game.halfmoveClock >= fiftyMoveRuleLimit

/-- Validate the game-state invariants needed before considering a valid move. -/
def GameState.validatePlayablePosition (game : GameState) : Except ValidMoveError Unit := do
  match game.validatePosition with
  | .ok _ => pure ()
  | .error error => throw (.position error)
  let opponent := game.turn.other
  if game.board.isKingInCheck opponent then
    throw (.opponentKingInCheck opponent game.turn)
  else
    pure ()

/-- Whether a piece move ends with a pawn on its promotion rank. -/
def isPromotionRank (piece : Piece) (dst : Square) : Bool :=
  piece.kind == .pawn &&
    ((piece.color == .white && dst.rank == 7) ||
     (piece.color == .black && dst.rank == 0))

/-- The legal promotion choices for a pawn. -/
def promotionKinds : List PieceKind :=
  [.queen, .rook, .bishop, .knight]

/-- Whether two squares are adjacent files on the same rank. -/
def sameRankAdjacentFile (a b : Square) : Bool :=
  a.rank == b.rank && absInt ((a.file : Int) - (b.file : Int)) == 1

/-- Whether a move is a two-square advance by a pawn. -/
def isPawnDoubleMove (piece : Piece) (move : Move) : Bool :=
  piece.kind == .pawn &&
    move.src.file == move.dst.file &&
    absInt ((move.dst.rank : Int) - (move.src.rank : Int)) == 2

/-- The square over which a pawn passes during a double move. -/
def enPassantTargetForDoubleMove (move : Move) : Square :=
  { file := move.dst.file, rank := (move.src.rank + move.dst.rank) / 2 }

/-- Whether the board has an adjacent pawn that could receive an en-passant right. -/
def Board.hasAdjacentCapturingPawn (board : Board) (capturingColor : Color) (capturedPawn : Square) : Bool :=
  board.any (fun item =>
    item.piece.color == capturingColor &&
    item.piece.kind == .pawn &&
    sameRankAdjacentFile item.square capturedPawn)

/-- The en-passant opportunity created by a move, if the move creates one. -/
def enPassantOpportunityAfterMove (board : Board) (piece : Piece) (move : Move) : Option EnPassantOpportunity :=
  if isPawnDoubleMove piece move then
    let capturingColor := piece.color.other
    if board.hasAdjacentCapturingPawn capturingColor move.dst then
      some { target := enPassantTargetForDoubleMove move,
             capturedPawn := move.dst,
             capturingColor := capturingColor }
    else
      none
  else
    none

/-- Whether a move uses the current en-passant opportunity. -/
def isEnPassantMove (game : GameState) (piece : Piece) (move : Move) : Bool :=
  match game.enPassant with
  | some opportunity =>
      piece.kind == .pawn &&
      piece.color == opportunity.capturingColor &&
      move.promotion == none &&
      opportunity.capturedPawn == { file := move.dst.file, rank := move.src.rank } &&
      game.board.hasPawnAt opportunity.capturedPawn piece.color.other &&
      move.dst == opportunity.target &&
      game.board.isEmptyAt move.dst &&
      sameRankAdjacentFile move.src opportunity.capturedPawn
  | none => false

/-- Whether a move has the raw board shape of an en-passant capture. -/
def isRawEnPassantMove (game : GameState) (piece : Piece) (move : Move) : Bool :=
  let dir : Int := if piece.color == .white then 1 else -1
  let sourceRank : Nat := if piece.color == .white then 4 else 3
  piece.kind == .pawn &&
  move.promotion == none &&
  move.src.rank == sourceRank &&
  move.dst.rank == Int.toNat ((move.src.rank : Int) + dir) &&
  sameRankAdjacentFile move.src { file := move.dst.file, rank := move.src.rank } &&
  game.board.isEmptyAt move.dst &&
  game.board.hasPawnAt { file := move.dst.file, rank := move.src.rank } piece.color.other

/-- The en-passant opportunity corresponding to a raw en-passant-shaped move. -/
def rawEnPassantOpportunityForMove (piece : Piece) (move : Move) : EnPassantOpportunity :=
  { target := move.dst,
    capturedPawn := { file := move.dst.file, rank := move.src.rank },
    capturingColor := piece.color }

/-- Recognize a king move as kingside or queenside castling, if applicable. -/
def castleSide? (piece : Piece) (move : Move) : Option CastleSide :=
  if piece.kind == .king && move.promotion == none && move.src == kingHomeSquare piece.color then
    let rank := homeRank piece.color
    if move.dst == { file := 6, rank := rank } then
      some .kingSide
    else if move.dst == { file := 2, rank := rank } then
      some .queenSide
    else
      none
  else
    none

/-- The squares that must be empty for castling on the given side. -/
def castlingEmptySquares (color : Color) : CastleSide → List Square
  | .kingSide =>
      [ { file := 5, rank := homeRank color },
        { file := 6, rank := homeRank color } ]
  | .queenSide =>
      [ { file := 1, rank := homeRank color },
        { file := 2, rank := homeRank color },
        { file := 3, rank := homeRank color } ]

/-- The king squares that must not be attacked while castling. -/
def castlingSafeSquares (color : Color) : CastleSide → List Square
  | .kingSide =>
      [ { file := 4, rank := homeRank color },
        { file := 5, rank := homeRank color },
        { file := 6, rank := homeRank color } ]
  | .queenSide =>
      [ { file := 4, rank := homeRank color },
        { file := 3, rank := homeRank color },
        { file := 2, rank := homeRank color } ]

/-- The rook move paired with a legal castling king move. -/
def castledRookMove (color : Color) : CastleSide → Move
  | .kingSide =>
      { src := { file := 7, rank := homeRank color },
        dst := { file := 5, rank := homeRank color },
        promotion := none }
  | .queenSide =>
      { src := { file := 0, rank := homeRank color },
        dst := { file := 3, rank := homeRank color },
        promotion := none }

/-- A castling move error for the given king color. -/
def invalidCastleError (color : Color) : MoveError :=
  .pieceError { color := color, kind := .king } MoveError_king.invalidCastle

/-- Validate the raw board conditions for castling, ignoring castling privileges. -/
def validateRawCastleMove (game : GameState) (piece : Piece) (side : CastleSide) : Except MoveError Unit := do
  if !game.board.hasCastlingPieces piece.color side then
    throw (invalidCastleError piece.color)
  if !(castlingEmptySquares piece.color side).all (fun square => game.board.isEmptyAt square) then
    throw (invalidCastleError piece.color)
  if (castlingSafeSquares piece.color side).any (fun square => game.board.isSquareAttackedBy square piece.color.other) then
    throw (invalidCastleError piece.color)
  if game.board.isKingInCheck piece.color then
    throw (invalidCastleError piece.color)
  pure ()

/-- The board obtained after applying an already-validated move. -/
def boardAfterLegalMove (board : Board) (move : Move) (piece : Piece) : Board :=
  match castleSide? piece move with
  | some side =>
      let rookMove := castledRookMove piece.color side
      let movedKingBoard := board.movePiece move piece
      match board.pieceAt rookMove.src with
      | some rook => movedKingBoard.movePiece rookMove rook
      | none => movedKingBoard
  | none =>
      board.movePiece move piece

/-- The board obtained after applying a move whose effect may depend on game state. -/
def boardAfterLegalMoveWithState (game : GameState) (move : Move) (piece : Piece) : Board :=
  if isEnPassantMove game piece move then
    match game.enPassant with
    | some opportunity =>
        (game.board.removeAt opportunity.capturedPawn).movePiece move piece
    | none => game.board.movePiece move piece
  else
    boardAfterLegalMove game.board move piece

/-- The board obtained after applying a raw move, including raw en-passant captures. -/
def boardAfterRawMoveWithState (game : GameState) (move : Move) (piece : Piece) : Board :=
  if isRawEnPassantMove game piece move then
    (game.board.removeAt { file := move.dst.file, rank := move.src.rank }).movePiece move piece
  else
    boardAfterLegalMove game.board move piece

/-- Return the source piece when it belongs to the side to move. -/
def sourcePieceForTurn (game : GameState) (move : Move) : Except MoveError Piece :=
  if !move.isValid then
    throw .outOfBounds
  else match game.board.pieceAt move.src with
    | none => throw .noPiece
    | some piece =>
        if piece.color != game.turn then
          throw .wrongTurn
        else
          pure piece

/-- Validate the raw movement shape for a known moving piece. -/
def validateRawMoveShape (game : GameState) (move : Move) (piece : Piece) : Except MoveError Unit := do
  match castleSide? piece move with
  | some side =>
      validateRawCastleMove game piece side
  | none =>
      if isRawEnPassantMove game piece move then
        pure ()
      else
        let _ <- validateMove game move
        pure ()

/-- Validate raw move shape before the final king-safety check. -/
def validateRawMoveBeforeKingSafety (game : GameState) (move : Move) : Except MoveError Piece := do
  let piece <- sourcePieceForTurn game move
  validateRawMoveShape game move piece
  pure piece

/-- Validate a move using only source turn and raw piece movement rules. -/
def validateRawMove (game : GameState) (move : Move) : Except MoveError Piece := do
  validateRawMoveBeforeKingSafety game move

/-- Validate a move in the current game state, including castling and en-passant privileges. -/
def validateValidMove (game : GameState) (move : Move) : Except ValidMoveError Piece := do
  game.validatePlayablePosition
  let piece <- match validateRawMove game move with
    | .ok piece => pure piece
    | .error error => throw (.move error)
  match castleSide? piece move with
  | some side =>
      if game.castlingRights.canCastle piece.color side then
        pure ()
      else
        throw (.missingCastlingPrivilege piece.color side)
  | none =>
      if isRawEnPassantMove game piece move && !isEnPassantMove game piece move then
        throw .missingEnPassantPrivilege
      else
        pure ()
  let nextBoard := boardAfterRawMoveWithState game move piece
  if nextBoard.isKingInCheck piece.color then
    throw .leavesKingInCheck
  pure piece

/-- Validate a legal move, also rejecting moves after draw-by-history statuses. -/
def validateLegalMove (game : GameState) (move : Move) : Except LegalMoveError Piece := do
  if game.isFiftyMoveRuleDraw then
    throw .fiftyMoveRule
  if game.isThreefoldRepetition then
    throw .threefoldRepetition
  match validateValidMove game move with
  | .ok piece => pure piece
  | .error error => throw (.validMove error)

/-- Disable the castling right associated to a rook's original square. -/
def CastlingRights.disableRookFrom (rights : CastlingRights) (square : Square) : CastlingRights :=
  if square == rookHomeSquare .white .kingSide then
    rights.setCastle .white .kingSide false
  else if square == rookHomeSquare .white .queenSide then
    rights.setCastle .white .queenSide false
  else if square == rookHomeSquare .black .kingSide then
    rights.setCastle .black .kingSide false
  else if square == rookHomeSquare .black .queenSide then
    rights.setCastle .black .queenSide false
  else
    rights

/-- Update castling rights after a king move, rook move, or rook capture. -/
def updateCastlingRightsAfterMove (rights : CastlingRights) (piece : Piece) (move : Move) (captured : Option Piece) : CastlingRights :=
  let rights :=
    if piece.kind == .king then
      rights.disableKing piece.color
    else if piece.kind == .rook then
      rights.disableRookFrom move.src
    else
      rights
  match captured with
  | some target =>
      if target.kind == .rook then
        rights.disableRookFrom move.dst
      else
        rights
  | none => rights

/-- Candidate moves from `src` to `dst`, expanding promotion choices when needed. -/
def moveCandidatesFor (piece : Piece) (src dst : Square) : List Move :=
  if piece.kind == .pawn && ((piece.color == .white && dst.rank == 7) || (piece.color == .black && dst.rank == 0)) then
    promotionKinds.map (fun kind => { src := src, dst := dst, promotion := some kind })
  else
    [{ src := src, dst := dst, promotion := none }]

/-- All raw moves for a side in a given game state. -/
def rawMovesFor (game : GameState) (color : Color) : List Move :=
  let position := { game with turn := color }
  game.board.foldl (fun acc item =>
    if item.piece.color == color then
      acc ++ allSquares.foldl (fun moves dst =>
        moves ++ (moveCandidatesFor item.piece item.square dst).filterMap (fun move =>
          match validateRawMove position move with
          | .ok _ => some move
          | .error _ => none)) []
    else
      acc) []

/-- All valid moves for a side, respecting game-state privileges but not draw termination. -/
def validMovesFor (game : GameState) (color : Color) : List Move :=
  let position := { game with turn := color }
  game.board.foldl (fun acc item =>
    if item.piece.color == color then
      acc ++ allSquares.foldl (fun moves dst =>
        moves ++ (moveCandidatesFor item.piece item.square dst).filterMap (fun move =>
          match validateValidMove position move with
          | .ok _ => some move
          | .error _ => none)) []
    else
      acc) []

/-- All legal moves for a side, respecting valid moves and draw-by-history termination. -/
def legalMovesFor (game : GameState) (color : Color) : List Move :=
  let position := { game with turn := color }
  game.board.foldl (fun acc item =>
    if item.piece.color == color then
      acc ++ allSquares.foldl (fun moves dst =>
        moves ++ (moveCandidatesFor item.piece item.square dst).filterMap (fun move =>
          match validateLegalMove position move with
          | .ok _ => some move
          | .error _ => none)) []
    else
      acc) []

/-- Whether the given color has at least one raw move. -/
def hasRawMove (game : GameState) (color : Color) : Bool :=
  !(rawMovesFor game color).isEmpty

/-- Whether the given color has at least one valid move. -/
def hasValidMove (game : GameState) (color : Color) : Bool :=
  !(validMovesFor game color).isEmpty

/-- Whether the given color has at least one legal move. -/
def hasLegalMove (game : GameState) (color : Color) : Bool :=
  !(legalMovesFor game color).isEmpty

/-- Whether the current game state has no legal move for the side to move. -/
def GameState.isGameOver (game : GameState) : Bool :=
  !hasLegalMove game game.turn

/-- Compute the current game status from draw counters, repetition, check, and legal moves. -/
def gameStatus (game : GameState) : GameStatus :=
  let inCheck := game.board.isKingInCheck game.turn
  let canMove := hasValidMove game game.turn
  if game.isFiftyMoveRuleDraw then
    .fiftyMoveRule
  else if game.isThreefoldRepetition then
    .threefoldRepetition
  else if inCheck then
    if canMove then
      .check game.turn
    else
      .checkmate game.turn
  else if canMove then
    GameStatus.active
  else
    GameStatus.stalemate game.turn

/-- Apply a legal move, updating side to move, rights, clocks, history, and board state. -/
def applyLegalMove (game : GameState) (move : Move) : Except LegalMoveError GameState := do
  let piece <- validateLegalMove game move
  let enPassantCapture := isEnPassantMove game piece move
  let captured :=
    if enPassantCapture then
      match game.enPassant with
      | some opportunity => game.board.pieceAt opportunity.capturedPawn
      | none => none
    else
      game.board.pieceAt move.dst
  let promotedTo :=
    if isPromotionRank piece move.dst then
      move.promotion
    else
      none
  let castled := castleSide? piece move
  let record := { color := piece.color, pieceKind := piece.kind, move := move, captured := captured, promotedTo := promotedTo, castled := castled, enPassantCapture := enPassantCapture }
  let nextRights := updateCastlingRightsAfterMove game.castlingRights piece move captured
  let nextHalfmoveClock :=
    if piece.kind == .pawn || captured.isSome then
      0
    else
      game.halfmoveClock + 1
  pure { board := boardAfterRawMoveWithState game move piece,
         turn := game.turn.other,
         castlingRights := nextRights,
         enPassant := enPassantOpportunityAfterMove game.board piece move,
         halfmoveClock := nextHalfmoveClock,
         positionHistory := game.positionHistory ++ [game.positionKey],
         history := game.history ++ [record] }

end Chess
