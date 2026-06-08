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
  /-- The board does not have the shape required for castling. -/
  | invalidCastleShape
  /-- The board does not have the shape required for en passant. -/
  | invalidEnPassantShape
  deriving Repr, DecidableEq

/--
A certificate that a move is pseudo-legal on a board.

This is board-local: it records the source piece and interpreted move effect,
but does not know whose turn it is, whether castling rights or en-passant targets are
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
    Except PseudoLegalMoveError MoveEffect :=
  if pawnReachesFinalRank color move then
    match move.promotion with
    | none => Except.error .missingPromotion
    | some kind =>
        if kind.isPromotionTarget then
          Except.ok (.promotion kind)
        else
          Except.error .invalidPromotionPiece
  else
    match move.promotion with
    | none => Except.ok .ordinary
    | some _ => Except.error .unexpectedPromotion

/-- Validate a pseudo-legal pawn move and compute its effect. -/
def validatePawnMove
    (board : Board) (move : Move) (color : Color) :
    Except PseudoLegalMoveError MoveEffect :=
  let targetEmpty := board.isEmpty move.dst
  let targetOpponent := hasOpponentPiece board move.dst color
  if Movement.pawnSingleMarch board color move.src move.dst then
    validatePromotionRequest color move
  else if Movement.pawnDoubleMarch board color move.src move.dst then
    validatePromotionRequest color move
  else if Movement.pawnAttacksSquare color move.src move.dst && targetOpponent then
    validatePromotionRequest color move
  else if Movement.pawnAttacksSquare color move.src move.dst &&
      targetEmpty &&
      decide (move.src.rankNat = Movement.pawnEnPassantRank color) then
    let capturedPawn : Square := { file := move.dst.file, rank := move.src.rank }
    match board.get capturedPawn with
    | some piece =>
        if piece = { color := color.other, kind := .pawn } then
          if move.promotion.isSome then
            Except.error .unexpectedPromotion
          else
            Except.ok (.enPassant capturedPawn)
        else
          Except.error .invalidEnPassantShape
    | none => Except.error .invalidEnPassantShape
  else
    Except.error .invalidPawnMove

/-- Validate a pseudo-legal knight move. -/
def validateKnightMove (move : Move) :
    Except PseudoLegalMoveError MoveEffect :=
  if move.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.knightAttacksSquare move.src move.dst then
    Except.ok .ordinary
  else
    Except.error .invalidKnightMove

/-- Validate a pseudo-legal bishop move. -/
def validateBishopMove (board : Board) (move : Move) :
    Except PseudoLegalMoveError MoveEffect :=
  if move.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.bishopAttacksSquare board move.src move.dst then
    Except.ok .ordinary
  else
    Except.error .invalidBishopMove

/-- Validate a pseudo-legal rook move. -/
def validateRookMove (board : Board) (move : Move) :
    Except PseudoLegalMoveError MoveEffect :=
  if move.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.rookAttacksSquare board move.src move.dst then
    Except.ok .ordinary
  else
    Except.error .invalidRookMove

/-- Validate a pseudo-legal queen move. -/
def validateQueenMove (board : Board) (move : Move) :
    Except PseudoLegalMoveError MoveEffect :=
  if move.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.queenAttacksSquare board move.src move.dst then
    Except.ok .ordinary
  else
    Except.error .invalidQueenMove

/-- Validate the board-local shape of classical castling. -/
def validateCastleShape
    (board : Board) (move : Move) (color : Color) :
    Except PseudoLegalMoveError MoveEffect :=
  match Movement.classicalCastleRookSrc? move with
  | none => Except.error .invalidCastleShape
  | some rookSrc =>
      match Movement.classicalCastleRookDst? move with
      | none => Except.error .invalidCastleShape
      | some rookDst =>
          if Movement.kingCastleShape board color move then
            Except.ok (.castle rookSrc rookDst)
          else
            Except.error .invalidCastleShape

/-- Validate a pseudo-legal king move. -/
def validateKingMove
    (board : Board) (move : Move) (color : Color) :
    Except PseudoLegalMoveError MoveEffect :=
  if move.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.kingAttacksSquare move.src move.dst then
    Except.ok .ordinary
  else if Square.rankDistance move.src move.dst = 0 &&
      Square.fileDistance move.src move.dst = 2 then
    validateCastleShape board move color
  else
    Except.error .invalidKingMove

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
    Except PseudoLegalMoveError PseudoLegalMove :=
  match board.get move.src with
  | none => Except.error .sourceEmpty
  | some piece =>
      if PseudoLegal.targetHasOwnPiece board move piece.color then
        Except.error .targetOwnPiece
      else
        match PseudoLegal.validatePieceMove board move piece with
        | Except.error error => Except.error error
        | Except.ok effect => Except.ok { move, piece, effect }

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
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]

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
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]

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
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]
              exact hEffect

end Api

end PseudoLegalMove

end Chess
