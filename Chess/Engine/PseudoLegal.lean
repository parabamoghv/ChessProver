import Chess.Engine.Board
import Chess.Engine.Movement
import Chess.Engine.Move

namespace Chess

/-- A board-local move validation error. -/
inductive PseudoLegalMoveError where
  /-- The source square has no piece. -/
  | sourceEmpty
  /-- The target square contains a piece of the moving color. -/
  | targetOwnPiece
  /-- A pawn reached the final rank without a promotion choice. -/
  | missingPromotion
  /-- A promotion choice was not queen, rook, bishop, or knight. -/
  | invalidPromotionPiece
  /-- A promotion choice was present on a non-promotion move. -/
  | unexpectedPromotion
  /-- The pawn movement pattern is not pseudo-legal. -/
  | invalidPawnMove
  /-- The knight movement pattern is not pseudo-legal. -/
  | invalidKnightMove
  /-- The bishop movement pattern is not pseudo-legal. -/
  | invalidBishopMove
  /-- The rook movement pattern is not pseudo-legal. -/
  | invalidRookMove
  /-- The queen movement pattern is not pseudo-legal. -/
  | invalidQueenMove
  /-- The king movement pattern is not pseudo-legal. -/
  | invalidKingMove
  /-- A sliding piece has an occupied square between source and target. -/
  | pathBlocked
  /-- The board does not have the shape required for castling. -/
  | invalidCastleShape
  /-- The board does not have the shape required for en passant. -/
  | invalidEnPassantShape
  deriving Repr, DecidableEq

/--
A certificate that a move is pseudo-legal on a board.

This is board-local: it records the source piece and interpreted move effect,
but does not know whose turn it is, whether castling/en-passant privileges are
available, or whether the move leaves a king under attack.
-/
structure PseudoLegalMove where
  /-- The original move request. -/
  move : Move
  /-- The piece found on the source square. -/
  piece : Piece
  /-- The board-local execution effect inferred for the move. -/
  effect : MoveEffect
  deriving Repr, DecidableEq

namespace PseudoLegal

/-- Whether a square contains a piece of the given color. -/
def hasPieceOfColor (board : Board) (square : Square) (color : Color) : Bool :=
  match board.get square with
  | some piece => piece.hasColor color
  | none => false

/-- Whether a square contains an opponent piece. -/
def hasOpponentPiece (board : Board) (square : Square) (color : Color) : Bool :=
  hasPieceOfColor board square color.other

/-- Whether the target square contains a piece of the moving color. -/
def targetHasOwnPiece (board : Board) (move : Move) (color : Color) : Bool :=
  hasPieceOfColor board move.dst color

/-- Whether a move has no promotion request. -/
def hasNoPromotionRequest (move : Move) : Bool :=
  move.promotion.isNone

/-- Whether a pawn move reaches the final rank. -/
def pawnReachesFinalRank (color : Color) (move : Move) : Bool :=
  decide (move.dst.rankNat = Movement.pawnFinalRank color)

/-- Validate an optional promotion request for a pawn move. -/
def validatePromotionRequest
    (color : Color) (move : Move) :
    Except PseudoLegalMoveError MoveEffect := do
  if pawnReachesFinalRank color move then
    match move.promotion with
    | none => throw .missingPromotion
    | some kind =>
        if kind.isPromotionTarget then
          pure (.promotion kind)
        else
          throw .invalidPromotionPiece
  else
    match move.promotion with
    | none => pure .ordinary
    | some _ => throw .unexpectedPromotion

/-- Validate a pseudo-legal pawn move and compute its effect. -/
def validatePawnMove
    (board : Board) (move : Move) (color : Color) :
    Except PseudoLegalMoveError MoveEffect := do
  let targetEmpty := board.isEmpty move.dst
  let targetOpponent := hasOpponentPiece board move.dst color
  if Movement.pawnSingleMarch board color move.src move.dst then
    validatePromotionRequest color move
  else if Movement.pawnDoubleMarch board color move.src move.dst then
    if move.promotion.isSome then
      throw .unexpectedPromotion
    else
      pure .ordinary
  else if Movement.pawnAttacksSquare color move.src move.dst && targetOpponent then
    validatePromotionRequest color move
  else if Movement.pawnAttacksSquare color move.src move.dst &&
      targetEmpty &&
      decide (move.src.rankNat = Movement.pawnEnPassantRank color) then
    let capturedPawn : Square := { file := move.dst.file, rank := move.src.rank }
    match board.get capturedPawn with
    | some piece =>
        if piece.color = color.other && piece.kind = .pawn then
          if move.promotion.isSome then
            throw .unexpectedPromotion
          else
            pure (.enPassant capturedPawn)
        else
          throw .invalidEnPassantShape
    | none => throw .invalidEnPassantShape
  else
    throw .invalidPawnMove

/-- Validate a pseudo-legal knight move. -/
def validateKnightMove (move : Move) :
    Except PseudoLegalMoveError MoveEffect := do
  if move.promotion.isSome then
    throw .unexpectedPromotion
  else if Movement.knightAttacksSquare move.src move.dst then
    pure .ordinary
  else
    throw .invalidKnightMove

/-- Validate a pseudo-legal bishop move. -/
def validateBishopMove (board : Board) (move : Move) :
    Except PseudoLegalMoveError MoveEffect := do
  if move.promotion.isSome then
    throw .unexpectedPromotion
  else if Square.sameDiagonal move.src move.dst && move.src ≠ move.dst then
    if Movement.bishopAttacksSquare board move.src move.dst then
      pure .ordinary
    else
      throw .pathBlocked
  else
    throw .invalidBishopMove

/-- Validate a pseudo-legal rook move. -/
def validateRookMove (board : Board) (move : Move) :
    Except PseudoLegalMoveError MoveEffect := do
  if move.promotion.isSome then
    throw .unexpectedPromotion
  else if (Square.sameFile move.src move.dst || Square.sameRank move.src move.dst) &&
      move.src ≠ move.dst then
    if Movement.rookAttacksSquare board move.src move.dst then
      pure .ordinary
    else
      throw .pathBlocked
  else
    throw .invalidRookMove

/-- Validate a pseudo-legal queen move. -/
def validateQueenMove (board : Board) (move : Move) :
    Except PseudoLegalMoveError MoveEffect := do
  if move.promotion.isSome then
    throw .unexpectedPromotion
  else if (Square.sameFile move.src move.dst ||
      Square.sameRank move.src move.dst ||
      Square.sameDiagonal move.src move.dst) &&
      move.src ≠ move.dst then
    if Movement.queenAttacksSquare board move.src move.dst then
      pure .ordinary
    else
      throw .pathBlocked
  else
    throw .invalidQueenMove

/-- Validate the board-local shape of classical castling. -/
def validateCastleShape
    (board : Board) (move : Move) (color : Color) :
    Except PseudoLegalMoveError MoveEffect := do
  let some rookSrc := Movement.classicalCastleRookSrc? move
    | throw .invalidCastleShape
  let some rookDst := Movement.classicalCastleRookDst? move
    | throw .invalidCastleShape
  if Movement.kingCastleShape board color move then
    pure (.castle rookSrc rookDst)
  else
    throw .invalidCastleShape

/-- Validate a pseudo-legal king move. -/
def validateKingMove
    (board : Board) (move : Move) (color : Color) :
    Except PseudoLegalMoveError MoveEffect := do
  if move.promotion.isSome then
    throw .unexpectedPromotion
  else if Movement.kingAttacksSquare move.src move.dst then
    pure .ordinary
  else if Square.rankDistance move.src move.dst = 0 &&
      Square.fileDistance move.src move.dst = 2 then
    validateCastleShape board move color
  else
    throw .invalidKingMove

/-- Dispatch pseudo-legal validation by the source piece kind. -/
def validatePieceMove
    (board : Board) (move : Move) (piece : Piece) :
    Except PseudoLegalMoveError MoveEffect :=
  match piece.kind with
  | .pawn => validatePawnMove board move piece.color
  | .knight => validateKnightMove move
  | .bishop => validateBishopMove board move
  | .rook => validateRookMove board move
  | .queen => validateQueenMove board move
  | .king => validateKingMove board move piece.color

end PseudoLegal

/-- Validate a move using only the current board and the move's shape. -/
def validatePseudoLegalMove
    (board : Board) (move : Move) :
    Except PseudoLegalMoveError PseudoLegalMove := do
  let some piece := board.get move.src
    | throw .sourceEmpty
  if PseudoLegal.targetHasOwnPiece board move piece.color then
    throw .targetOwnPiece
  else
    let effect ← PseudoLegal.validatePieceMove board move piece
    pure { move, piece, effect }

namespace PseudoLegalMove

section Api

/-- Successful pseudo-legal validation records the original move request. -/
theorem move_eq_of_validatePseudoLegalMove_ok
    {board : Board} {move : Move} {pseudo : PseudoLegalMove}
    (h : validatePseudoLegalMove board move = Except.ok pseudo) :
    pseudo.move = move := by
  unfold validatePseudoLegalMove at h
  match hSource : board.get move.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board move piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePieceMove board move piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
              change Except.error error = Except.ok pseudo at h
              cases h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              change Except.ok { move := move, piece := piece, effect := effect } =
                Except.ok pseudo at h
              injection h with hPseudo
              rw [← hPseudo]

/-- Successful pseudo-legal validation records a piece from the source square. -/
theorem source_has_piece_of_validatePseudoLegalMove_ok
    {board : Board} {move : Move} {pseudo : PseudoLegalMove}
    (h : validatePseudoLegalMove board move = Except.ok pseudo) :
    board.get move.src = some pseudo.piece := by
  unfold validatePseudoLegalMove at h
  match hSource : board.get move.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board move piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePieceMove board move piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
              change Except.error error = Except.ok pseudo at h
              cases h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              change Except.ok { move := move, piece := piece, effect := effect } =
                Except.ok pseudo at h
              injection h with hPseudo
              rw [← hPseudo]

/-- Successful pseudo-legal validation records the interpreted move effect. -/
theorem effect_eq_of_validatePseudoLegalMove_ok
    {board : Board} {move : Move} {pseudo : PseudoLegalMove}
    (h : validatePseudoLegalMove board move = Except.ok pseudo) :
    PseudoLegal.validatePieceMove board move pseudo.piece = Except.ok pseudo.effect := by
  unfold validatePseudoLegalMove at h
  match hSource : board.get move.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board move piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePieceMove board move piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
              change Except.error error = Except.ok pseudo at h
              cases h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              change Except.ok { move := move, piece := piece, effect := effect } =
                Except.ok pseudo at h
              injection h with hPseudo
              rw [← hPseudo]
              exact hEffect

end Api

end PseudoLegalMove

end Chess
