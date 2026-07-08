import Chess.Engine.ChessBoard
import Chess.Engine.Movement
import Chess.Engine.Ply

namespace Chess

/-- A board-local ply validation error. -/
inductive PseudoLegalPlyError where
  /-- The source square has no piece. -/
  | sourceEmpty
  /-- The target square contains a piece of the moving color. -/
  | targetOwnPiece
  /-- A pawn reached the final rank without a promotion choice. -/
  | missingPromotion
  /-- A promotion choice was not queen, rook, bishop, or knight. -/
  | invalidPromotionPiece
  /-- A promotion choice was present on a non-promotion ply. -/
  | unexpectedPromotion
  /-- The pawn movement pattern is not pseudo-legal. -/
  | invalidPawnPly
  /-- The knight movement pattern is not pseudo-legal. -/
  | invalidKnightPly
  /-- The bishop movement pattern is not pseudo-legal. -/
  | invalidBishopPly
  /-- The rook movement pattern is not pseudo-legal. -/
  | invalidRookPly
  /-- The queen movement pattern is not pseudo-legal. -/
  | invalidQueenPly
  /-- The king movement pattern is not pseudo-legal. -/
  | invalidKingPly
  /-- The board does not have the shape required for castling. -/
  | invalidCastleShape
  /-- The board does not have the shape required for en passant. -/
  | invalidEnPassantShape
  deriving Repr, DecidableEq

/--
A certificate that a ply is pseudo-legal on a board.

This is board-local: it records the source piece and interpreted ply effect,
but does not know whose turn it is, whether castling rights or en-passant targets are
available, or whether the ply leaves a king under attack.
-/
structure PseudoLegalPly where
  /-- The original ply request. -/
  ply : Ply
  /-- The piece found on the source square. -/
  piece : Piece
  /-- The board-local execution effect inferred for the ply. -/
  effect : PlyEffect
  deriving Repr, DecidableEq

namespace PseudoLegal

/-- Whether a square contains a piece of the given color. -/
def hasPieceOfColor (board : ChessBoard) (square : Square) (color : Color) : Bool :=
  match board.get square with
  | some piece => piece.hasColor color
  | none => false

/-- Whether a square contains an opponent piece. -/
def hasOpponentPiece (board : ChessBoard) (square : Square) (color : Color) : Bool :=
  hasPieceOfColor board square color.other

/-- Whether the target square contains a piece of the moving color. -/
def targetHasOwnPiece (board : ChessBoard) (ply : Ply) (color : Color) : Bool :=
  hasPieceOfColor board ply.dst color

/-- Whether a ply has no promotion request. -/
def hasNoPromotionRequest (ply : Ply) : Bool :=
  ply.promotion.isNone

/-- Whether a pawn ply reaches the final rank. -/
def pawnReachesFinalRank (color : Color) (ply : Ply) : Bool :=
  decide (ply.dst.rankNat = Movement.pawnFinalRank color)

/-- Validate an optional promotion request for a pawn ply. -/
def validatePromotionRequest
    (color : Color) (ply : Ply) :
    Except PseudoLegalPlyError PlyEffect :=
  if pawnReachesFinalRank color ply then
    match ply.promotion with
    | none => Except.error .missingPromotion
    | some kind =>
        if kind.isPromotionTarget then
          Except.ok (.promotion kind)
        else
          Except.error .invalidPromotionPiece
  else
    match ply.promotion with
    | none => Except.ok .ordinary
    | some _ => Except.error .unexpectedPromotion

/-- Validate a pseudo-legal pawn ply and compute its effect. -/
def validatePawnPly
    (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  let targetEmpty := board.isEmpty ply.dst
  let targetOpponent := hasOpponentPiece board ply.dst color
  if Movement.pawnSingleMarch board color ply.src ply.dst then
    validatePromotionRequest color ply
  else if Movement.pawnDoubleMarch board color ply.src ply.dst then
    validatePromotionRequest color ply
  else if Movement.pawnAttacksSquare color ply.src ply.dst && targetOpponent then
    validatePromotionRequest color ply
  else if Movement.pawnAttacksSquare color ply.src ply.dst &&
      targetEmpty &&
      decide (ply.src.rankNat = Movement.pawnEnPassantRank color) then
    let capturedPawn : Square := { file := ply.dst.file, rank := ply.src.rank }
    match board.get capturedPawn with
    | some piece =>
        if piece = { color := color.other, kind := .pawn } then
          if ply.promotion.isSome then
            Except.error .unexpectedPromotion
          else
            Except.ok (.enPassant capturedPawn)
        else
          Except.error .invalidEnPassantShape
    | none => Except.error .invalidEnPassantShape
  else
    Except.error .invalidPawnPly

/-- Validate a pseudo-legal knight ply. -/
def validateKnightPly (ply : Ply) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.knightAttacksSquare ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidKnightPly

/-- Validate a pseudo-legal bishop ply. -/
def validateBishopPly (board : ChessBoard) (ply : Ply) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.bishopAttacksSquare board ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidBishopPly

/-- Validate a pseudo-legal rook ply. -/
def validateRookPly (board : ChessBoard) (ply : Ply) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.rookAttacksSquare board ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidRookPly

/-- Validate a pseudo-legal queen ply. -/
def validateQueenPly (board : ChessBoard) (ply : Ply) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.queenAttacksSquare board ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidQueenPly

/-- Validate the board-local shape of classical castling. -/
def validateCastleShape
    (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  match Movement.castleSide? ply with
  | none => Except.error .invalidCastleShape
  | some side =>
      let rookSrc := Movement.rookHomeSquare color side
      let rookDst := Movement.rookCastleSquare color side
      if ply.src = Movement.kingHomeSquare color &&
          ply.dst = Movement.kingCastleSquare color side &&
          board.get rookSrc = some ({ color, kind := .rook } : Piece) &&
          board.pathClear ply.src rookSrc then
        Except.ok (.castle rookSrc rookDst)
      else
        Except.error .invalidCastleShape

/-- Validate a pseudo-legal king ply. -/
def validateKingPly
    (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.kingAttacksSquare ply.src ply.dst then
    Except.ok .ordinary
  else if Square.rankDistance ply.src ply.dst = 0 &&
      Square.fileDistance ply.src ply.dst = 2 then
    validateCastleShape board ply color
  else
    Except.error .invalidKingPly

/-- Dispatch pseudo-legal validation by the source piece kind. -/
def validatePiecePly
    (board : ChessBoard) (ply : Ply) (piece : Piece) :
    Except PseudoLegalPlyError PlyEffect :=
  match piece.kind with
  | .pawn => validatePawnPly board ply piece.color
  | .knight => validateKnightPly ply
  | .bishop => validateBishopPly board ply
  | .rook => validateRookPly board ply
  | .queen => validateQueenPly board ply
  | .king => validateKingPly board ply piece.color

end PseudoLegal

/-- Validate a ply using only the current board and the ply's shape. -/
def validatePseudoLegalPly
    (board : ChessBoard) (ply : Ply) :
    Except PseudoLegalPlyError PseudoLegalPly :=
  match board.get ply.src with
  | none => Except.error .sourceEmpty
  | some piece =>
      if PseudoLegal.targetHasOwnPiece board ply piece.color then
        Except.error .targetOwnPiece
      else
        match PseudoLegal.validatePiecePly board ply piece with
        | Except.error error => Except.error error
        | Except.ok effect => Except.ok { ply, piece, effect }

namespace PseudoLegalPly

section Api

/-- Successful pseudo-legal validation records the original ply request. -/
theorem ply_eq_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    pseudo.ply = ply := by
  unfold validatePseudoLegalPly at h
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePiecePly board ply piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]

/-- Successful pseudo-legal validation records a piece from the source square. -/
theorem source_has_piece_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    board.get ply.src = some pseudo.piece := by
  unfold validatePseudoLegalPly at h
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePiecePly board ply piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]

/-- Successful pseudo-legal validation records the interpreted ply effect. -/
theorem effect_eq_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    PseudoLegal.validatePiecePly board ply pseudo.piece = Except.ok pseudo.effect := by
  unfold validatePseudoLegalPly at h
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePiecePly board ply piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]
              exact hEffect

end Api

end PseudoLegalPly

end Chess
