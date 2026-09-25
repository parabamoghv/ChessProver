import Chess.Engine.ChessBoard
import Chess.Engine.Movement
import Chess.Engine.Ply

/-! Executable pseudo-legal validation. The theorem API is in `Chess.Theory.Engine.PseudoLegal`. -/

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
  ply.dst.rankNat = Movement.pawnFinalRank color

/-- Validate an optional promotion request for a pawn ply. -/
def validatePromotionRequest
    (color : Color) (ply : Ply) :
    Except PseudoLegalPlyError PlyEffect :=
  match pawnReachesFinalRank color ply, ply.promotion with
  | true, none => Except.error .missingPromotion
  | true, some kind =>
    match kind.isPromotionTarget with
    | true => Except.ok (.promotion kind)
    | false => Except.error .invalidPromotionPiece
  | false, none => Except.ok .ordinary
  | false, some _ => Except.error .unexpectedPromotion

/-- Validate a pseudo-legal pawn ply and compute its effect. -/
def validatePawnPly
    (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  let targetEmpty := board.isEmpty ply.dst
  let targetOpponent := hasOpponentPiece board ply.dst color
  if Movement.isPawnSingleMarch board color ply.src ply.dst then
    validatePromotionRequest color ply
  else if Movement.isPawnDoubleMarch board color ply.src ply.dst then
    validatePromotionRequest color ply
  else if Movement.isPawnAttackSquare board color ply.src ply.dst && targetOpponent then
    validatePromotionRequest color ply
  else if Movement.isPawnAttackSquare board color ply.src ply.dst &&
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
def validateKnightPly (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.isKnightAttackSquare board color ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidKnightPly

/-- Validate a pseudo-legal bishop ply. -/
def validateBishopPly (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.isBishopAttackSquare board color ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidBishopPly

/-- Validate a pseudo-legal rook ply. -/
def validateRookPly (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.isRookAttackSquare board color ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidRookPly

/-- Validate a pseudo-legal queen ply. -/
def validateQueenPly (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.isQueenAttackSquare board color ply.src ply.dst then
    Except.ok .ordinary
  else
    Except.error .invalidQueenPly

/-- Validate the board-local shape of classical castling. -/
def validateCastleShape
    (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  match Movement.castleSide? ply.src ply.dst with
  | none => Except.error .invalidCastleShape
  | some side =>
      let rookSrc := Movement.rookHomeSquare color side
      let rookDst := Movement.rookCastleSquare color side
      if Movement.isKingCastleSquare board color ply.src ply.dst then
        Except.ok (.castle rookSrc rookDst)
      else
        Except.error .invalidCastleShape

/-- Validate a pseudo-legal king ply. -/
def validateKingPly
    (board : ChessBoard) (ply : Ply) (color : Color) :
    Except PseudoLegalPlyError PlyEffect :=
  if ply.promotion.isSome then
    Except.error .unexpectedPromotion
  else if Movement.isKingAttackSquare board color ply.src ply.dst then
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
  | .knight => validateKnightPly board ply piece.color
  | .bishop => validateBishopPly board ply piece.color
  | .rook => validateRookPly board ply piece.color
  | .queen => validateQueenPly board ply piece.color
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


end PseudoLegalPly

end Chess
