import Chess.Basic

namespace Chess

inductive GameStatus where
  | active
  | check (color : Color)
  | checkmate (color : Color)
  | stalemate (color : Color)
  | threefoldRepetition
  | fiftyMoveRule
  deriving Repr, DecidableEq

def GameStatus.message : GameStatus -> String
  | .active => ""
  | .check color => s!"{color.name} is in check."
  | .checkmate color => s!"Checkmate. {color.other.name} wins."
  | .stalemate color => s!"Stalemate. {color.name} has no legal move."
  | .threefoldRepetition => "Draw by threefold repetition."
  | .fiftyMoveRule => "Draw by the fifty-move rule."

def allSquares : List Square :=
  (List.range 8).foldl
    (fun acc rank => acc ++ (List.range 8).map (fun file => { file := file, rank := rank }))
    []

def Board.kingSquare? (board : Board) (color : Color) : Option Square :=
  match board.find? (fun item => item.piece.color == color && item.piece.kind == .king) with
  | some item => some item.square
  | none => none

def Board.isSquareAttackedBy (board : Board) (square : Square) (attacker : Color) : Bool :=
  board.any (fun item =>
    item.piece.color == attacker &&
    movementPatternOk item.piece { src := item.square, dst := square } board)

def Board.isKingInCheck (board : Board) (color : Color) : Bool :=
  match board.kingSquare? color with
  | some kingSquare => board.isSquareAttackedBy kingSquare color.other
  | none => true

def Color.key : Color -> String
  | .white => "w"
  | .black => "b"

def PieceKind.key : PieceKind -> String
  | .king => "k"
  | .queen => "q"
  | .rook => "r"
  | .bishop => "b"
  | .knight => "n"
  | .pawn => "p"

def Piece.key (piece : Piece) : String :=
  piece.color.key ++ piece.kind.key

def Board.squareKey (board : Board) (square : Square) : String :=
  match board.pieceAt square with
  | some piece => piece.key
  | none => "--"

def CastlingRights.key (rights : CastlingRights) : String :=
  (if rights.whiteKingSide then "K" else "-") ++
  (if rights.whiteQueenSide then "Q" else "-") ++
  (if rights.blackKingSide then "k" else "-") ++
  (if rights.blackQueenSide then "q" else "-")

def EnPassantOpportunity.key (opportunity : EnPassantOpportunity) : String :=
  squareName opportunity.target ++ ":" ++ squareName opportunity.capturedPawn ++ ":" ++ opportunity.capturingColor.key

def GameState.positionKey (game : GameState) : String :=
  let boardKey := String.intercalate "," (allSquares.map (fun square => game.board.squareKey square))
  let enPassantKey :=
    match game.enPassant with
    | some opportunity => opportunity.key
    | none => "-"
  boardKey ++ "|" ++ game.turn.key ++ "|" ++ game.castlingRights.key ++ "|" ++ enPassantKey

def countString (target : String) : List String -> Nat
  | [] => 0
  | item :: rest =>
      (if item == target then 1 else 0) + countString target rest

def GameState.positionOccurrenceCount (game : GameState) : Nat :=
  countString game.positionKey game.positionHistory + 1

def GameState.isThreefoldRepetition (game : GameState) : Bool :=
  game.positionOccurrenceCount >= 3

def fiftyMoveRuleLimit : Nat := 100

def GameState.isFiftyMoveRuleDraw (game : GameState) : Bool :=
  game.halfmoveClock >= fiftyMoveRuleLimit

def GameState.validatePlayablePosition (game : GameState) : Except PositionError Unit := do
  game.validatePosition
  let opponent := game.turn.other
  if game.board.isKingInCheck opponent then
    throw (.opponentKingInCheck opponent game.turn)
  else
    pure ()

def isPromotionRank (piece : Piece) (dst : Square) : Bool :=
  piece.kind == .pawn &&
    ((piece.color == .white && dst.rank == 7) ||
     (piece.color == .black && dst.rank == 0))

def promotionKinds : List PieceKind :=
  [.queen, .rook, .bishop, .knight]

def validatePromotion (piece : Piece) (move : Move) : Except MoveError Unit :=
  if isPromotionRank piece move.dst then
    match move.promotion with
    | some kind =>
        if promotionKinds.any (fun allowed => allowed == kind) then
          pure ()
        else
          throw .invalidPromotion
    | none => throw .promotionRequired
  else
    match move.promotion with
    | some _ => throw .invalidPromotion
    | none => pure ()

def sameRankAdjacentFile (a b : Square) : Bool :=
  a.rank == b.rank && absInt ((a.file : Int) - (b.file : Int)) == 1

def isPawnDoubleMove (piece : Piece) (move : Move) : Bool :=
  piece.kind == .pawn &&
    move.src.file == move.dst.file &&
    absInt ((move.dst.rank : Int) - (move.src.rank : Int)) == 2

def enPassantTargetForDoubleMove (move : Move) : Square :=
  { file := move.dst.file, rank := (move.src.rank + move.dst.rank) / 2 }

def Board.hasAdjacentCapturingPawn (board : Board) (capturingColor : Color) (capturedPawn : Square) : Bool :=
  board.any (fun item =>
    item.piece.color == capturingColor &&
    item.piece.kind == .pawn &&
    sameRankAdjacentFile item.square capturedPawn)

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

def isEnPassantMove (game : GameState) (piece : Piece) (move : Move) : Bool :=
  match game.enPassant with
  | some opportunity =>
      piece.kind == .pawn &&
      piece.color == opportunity.capturingColor &&
      move.promotion == none &&
      move.dst == opportunity.target &&
      game.board.isEmptyAt move.dst &&
      sameRankAdjacentFile move.src opportunity.capturedPawn
  | none => false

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

def castlingEmptySquares (color : Color) : CastleSide -> List Square
  | .kingSide =>
      [ { file := 5, rank := homeRank color },
        { file := 6, rank := homeRank color } ]
  | .queenSide =>
      [ { file := 1, rank := homeRank color },
        { file := 2, rank := homeRank color },
        { file := 3, rank := homeRank color } ]

def castlingSafeSquares (color : Color) : CastleSide -> List Square
  | .kingSide =>
      [ { file := 4, rank := homeRank color },
        { file := 5, rank := homeRank color },
        { file := 6, rank := homeRank color } ]
  | .queenSide =>
      [ { file := 4, rank := homeRank color },
        { file := 3, rank := homeRank color },
        { file := 2, rank := homeRank color } ]

def castledRookMove (color : Color) : CastleSide -> Move
  | .kingSide =>
      { src := { file := 7, rank := homeRank color },
        dst := { file := 5, rank := homeRank color },
        promotion := none }
  | .queenSide =>
      { src := { file := 0, rank := homeRank color },
        dst := { file := 3, rank := homeRank color },
        promotion := none }

def validateCastleMove (game : GameState) (piece : Piece) (side : CastleSide) : Except MoveError Unit := do
  if !game.castlingRights.canCastle piece.color side then
    throw .invalidCastle
  if !game.board.hasCastlingPieces piece.color side then
    throw .invalidCastle
  if !(castlingEmptySquares piece.color side).all (fun square => game.board.isEmptyAt square) then
    throw .invalidCastle
  if (castlingSafeSquares piece.color side).any (fun square => game.board.isSquareAttackedBy square piece.color.other) then
    throw .invalidCastle
  if game.board.isKingInCheck piece.color then
    throw .invalidCastle
  pure ()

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

def boardAfterLegalMoveWithState (game : GameState) (move : Move) (piece : Piece) : Board :=
  if isEnPassantMove game piece move then
    match game.enPassant with
    | some opportunity =>
        (game.board.removeAt opportunity.capturedPawn).movePiece move piece
    | none => game.board.movePiece move piece
  else
    boardAfterLegalMove game.board move piece

def validateLegalMove (game : GameState) (move : Move) : Except MoveError Piece := do
  match game.validatePlayablePosition with
  | .ok _ => pure ()
  | .error _ => throw .invalidPosition
  let piece <- match game.board.pieceAt move.src with
    | none => throw .noPiece
    | some piece =>
        if piece.color != game.turn then
          throw .wrongTurn
        else
          pure piece
  match castleSide? piece move with
  | some side =>
      validateCastleMove game piece side
  | none =>
      if isEnPassantMove game piece move then
        pure ()
      else
        let _ <- validateMove game move
        validatePromotion piece move
        match game.board.pieceAt move.dst with
        | some target =>
            if target.kind == .king then
              throw .cannotCaptureKing
        | none => pure ()
  let nextBoard := boardAfterLegalMoveWithState game move piece
  match nextBoard.validatePawnRanks with
  | .ok _ => pure ()
  | .error _ => throw .invalidPosition
  if nextBoard.isKingInCheck piece.color then
    throw .leavesKingInCheck
  else
    pure piece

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

def applyLegalMove (game : GameState) (move : Move) : Except MoveError GameState := do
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
  pure { board := boardAfterLegalMoveWithState game move piece,
         turn := game.turn.other,
         castlingRights := nextRights,
         enPassant := enPassantOpportunityAfterMove game.board piece move,
         halfmoveClock := nextHalfmoveClock,
         positionHistory := game.positionHistory ++ [game.positionKey],
         history := game.history ++ [record] }

def moveCandidatesFor (piece : Piece) (src dst : Square) : List Move :=
  if piece.kind == .pawn && ((piece.color == .white && dst.rank == 7) || (piece.color == .black && dst.rank == 0)) then
    promotionKinds.map (fun kind => { src := src, dst := dst, promotion := some kind })
  else
    [{ src := src, dst := dst, promotion := none }]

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

def hasLegalMove (game : GameState) (color : Color) : Bool :=
  !(legalMovesFor game color).isEmpty

def gameStatus (game : GameState) : GameStatus :=
  let inCheck := game.board.isKingInCheck game.turn
  let canMove := hasLegalMove game game.turn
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

end Chess
