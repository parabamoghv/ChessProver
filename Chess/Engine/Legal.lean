import Chess.Engine.Execution
import Chess.Engine.GameState
import Chess.Engine.Movement
import Chess.Engine.PseudoLegal

namespace Chess

namespace ChessBoard

/--
Whether at least one king of `color` is currently attacked.

On reachable chess states there should be exactly one king of the requested
color. On arbitrary boards this remains total and gives the engine a compact
king-safety predicate.
-/
def hasKingInCheck (board : ChessBoard) (color : Color) : Bool :=
  allSquares.all fun square =>
    match board.get square with
    | some { color := pieceColor, kind := .king } =>
        pieceColor != color || Movement.isSquareAttackedBy board color.other square
    | _ => true

section CheckApi

/-- On the empty board, the king of either color is trivially unsafe. -/
@[simp] theorem hasKingInCheck_empty (color : Color) :
    ChessBoard.empty.hasKingInCheck color := by
  simp [hasKingInCheck]

/-- No king is in check on the initial board. -/
@[simp] theorem hasKingInCheck_initial (color : Color) :
    ChessBoard.initial.hasKingInCheck color = false := by
  cases color <;> native_decide

end CheckApi

end ChessBoard

/-- A game-state-local legal-ply validation error. -/
inductive LegalPlyError where
  /-- The underlying board-local pseudo-legal validation failed. -/
  | pseudoLegalError (error : PseudoLegalPlyError)
  /-- The source piece does not belong to the side to move. -/
  | wrongTurn
  /-- A castling ply was attempted after the relevant right had been lost. -/
  | invalidCastlingRight
  /-- An en-passant ply did not match the current en-passant target. -/
  | invalidEnPassantTarget
  /-- A castling king starts on, crosses, or lands on a square attacked now. -/
  | kingPassesThroughCheck
  /-- A legal ply may never capture either king. -/
  | cannotCaptureKing
  /-- After the ply is applied, at least one moving-side king is attacked. -/
  | kingLeftInCheck
  deriving Repr, DecidableEq

/-- Terminal results determined by a single legal chess position. -/
inductive GameStateResult where
  /-- The side to move is checkmated, so `winner` has won. -/
  | checkmate (winner : Color)
  /-- The side to move has no legal ply but is not in check. -/
  | stalemate
  deriving Repr, DecidableEq

/--
A certificate that a ply is legal in a game state.

It includes the pseudo-legal certificate and the fully updated next game state.
-/
structure LegalPly where
  /-- The board-local pseudo-legal certificate. -/
  pseudoLegal : PseudoLegalPly
  /-- The next game state after applying the legal ply. -/
  next : GameState
  deriving Repr, DecidableEq

namespace Legal

/-- Whether `square` is the classical kingside rook home square for `color`. -/
def isKingsideRookHome (color : Color) (square : Square) : Bool :=
  square = Movement.rookHomeSquare color .kingside

/-- Whether `square` is the classical queenside rook home square for `color`. -/
def isQueensideRookHome (color : Color) (square : Square) : Bool :=
  square = Movement.rookHomeSquare color .queenside

/-- Remove any castling right associated with a rook home square. -/
def removeRookRightAtSquare
    (rights : CastlingRights) (color : Color) (square : Square) :
    CastlingRights :=
  if isKingsideRookHome color square then
    rights.removeKingside color
  else if isQueensideRookHome color square then
    rights.removeQueenside color
  else
    rights

/-- Whether a ply effect is an en-passant capture allowed by this game state. (If en passant then target ok) -/
def enPassantTargetOk (game : GameState) (ply : Ply) (effect : PlyEffect) : Bool :=
  match effect with
  | .enPassant _ =>
      match game.enPassantTarget with
      | some target => decide (ply.dst = target)
      | none => false
  | _ => true

/-- Whether a castling effect has the relevant historical castling right. -/
def castlingRightOk (game : GameState) (ply : Ply) (effect : PlyEffect) : Bool :=
  match effect with
  | .castle _ _ =>
      match Movement.castleSide? ply with
      | some side => game.castlingRights.hasRight game.turn side
      | none => false
  | _ => true

/--
Whether the king path for a castling ply is safe on the current board.

For a castling effect, the king source, transit square, and destination must not
currently be attacked by the opponent.
-/
def castlingKingPathSafe
    (board : ChessBoard) (color : Color) (ply : Ply) (effect : PlyEffect) : Bool :=
  match effect with
  | .castle _ rookDst =>
      !Movement.isSquareAttackedBy board color.other ply.src &&
        !Movement.isSquareAttackedBy board color.other rookDst &&
        !Movement.isSquareAttackedBy board color.other ply.dst
  | _ => true

/-- Update castling rights after the pseudo-legal ply is made. -/
def nextCastlingRights (game : GameState) (pseudo : PseudoLegalPly) : CastlingRights :=
  let rights :=
    if pseudo.piece.kind = .king then
      game.castlingRights.removeBoth pseudo.piece.color
    else if pseudo.piece.kind = .rook then
      removeRookRightAtSquare game.castlingRights pseudo.piece.color pseudo.ply.src
    else
      game.castlingRights
  match game.board.get pseudo.ply.dst with
  | some { color := capturedColor, kind := .rook } =>
      removeRookRightAtSquare rights capturedColor pseudo.ply.dst
  | _ => rights

/-- Whether `square` currently contains an opponent pawn relative to `color`. -/
def hasOpponentPawn (board : ChessBoard) (color : Color) (square : Square) : Bool :=
  board.get square = some { color := color.other, kind := .pawn }

/-- Whether an adjacent opponent pawn can use an en-passant target. -/
def hasEnPassantCapturer (board : ChessBoard) (color : Color) (capturedPawn : Square) : Bool :=
  let queenSideCapturer :=
    match capturedPawn.offset? (-1) 0 with
    | some square => hasOpponentPawn board color square
    | none => false
  let kingSideCapturer :=
    match capturedPawn.offset? 1 0 with
    | some square => hasOpponentPawn board color square
    | none => false
  queenSideCapturer || kingSideCapturer

/--
Compute the next en-passant target square.

A double pawn march stores a target only when at least one adjacent opponent pawn
can actually use it; all other legal plies clear the target.
-/
def nextEnPassant
    (game : GameState) (nextBoard : ChessBoard) (pseudo : PseudoLegalPly) :
    Option Square :=
  if pseudo.piece.kind = .pawn &&
      Movement.pawnDoubleMarch game.board pseudo.piece.color pseudo.ply.src pseudo.ply.dst then
    match pseudo.ply.src.offset? 0 (Movement.pawnForwardDelta pseudo.piece.color) with
    | some target =>
        let capturedPawn := pseudo.ply.dst
        if hasEnPassantCapturer nextBoard pseudo.piece.color capturedPawn then
          some target
        else
          none
    | none => none
  else
    none

/-- Apply a pseudo-legal ply effect and update the game-state bookkeeping. -/
def nextState (game : GameState) (pseudo : PseudoLegalPly) : GameState :=
  let nextBoard := game.board.applyPlyEffect pseudo.ply pseudo.effect
  { board := nextBoard
    turn := game.turn.other
    castlingRights := nextCastlingRights game pseudo
    enPassantTarget := nextEnPassant game nextBoard pseudo }

/-- Lift pseudo-legal validation errors into legal-ply errors. -/
def validatePseudoLegal
    (game : GameState) (ply : Ply) :
    Except LegalPlyError PseudoLegalPly :=
  match validatePseudoLegalPly game.board ply with
  | Except.ok pseudo => Except.ok pseudo
  | Except.error error => Except.error (.pseudoLegalError error)

/-- Validate the side-to-move condition for a pseudo-legal ply. -/
def validateTurn (game : GameState) (pseudo : PseudoLegalPly) :
    Except LegalPlyError Unit :=
  if pseudo.piece.color = game.turn then
    Except.ok ()
  else
    Except.error .wrongTurn

section TurnApi

/-- If turn validation succeeds, the pseudo-legal source piece has the side to move. -/
theorem turn_eq_of_validateTurn_ok
    {game : GameState} {pseudo : PseudoLegalPly} {u : Unit}
    (h : validateTurn game pseudo = Except.ok u) :
    pseudo.piece.color = game.turn := by
  cases u
  unfold validateTurn at h
  by_cases hTurn : pseudo.piece.color = game.turn
  · exact hTurn
  · simp [hTurn] at h

/-- If the pseudo-legal source piece has the wrong color, turn validation fails. -/
theorem validateTurn_error_of_wrong_turn
    {game : GameState} {pseudo : PseudoLegalPly}
    (h : pseudo.piece.color ≠ game.turn) :
    validateTurn game pseudo = Except.error .wrongTurn := by
  unfold validateTurn
  simp [h]

end TurnApi

/-- Validate stateful castling rights for a pseudo-legal ply. -/
def validateCastlingRight (game : GameState) (pseudo : PseudoLegalPly) :
    Except LegalPlyError Unit :=
  if castlingRightOk game pseudo.ply pseudo.effect then
    pure ()
  else
    throw .invalidCastlingRight

/-- Validate the stateful en-passant target for a pseudo-legal ply. -/
def validateEnPassantTarget (game : GameState) (pseudo : PseudoLegalPly) :
    Except LegalPlyError Unit :=
  if enPassantTargetOk game pseudo.ply pseudo.effect then
    pure ()
  else
    throw .invalidEnPassantTarget

/-- Validate the extra king-path safety rule for castling. -/
def validateCastlingKingPath (game : GameState) (pseudo : PseudoLegalPly) :
    Except LegalPlyError Unit :=
  if castlingKingPathSafe game.board game.turn pseudo.ply pseudo.effect then
    pure ()
  else
    throw .kingPassesThroughCheck

/-- Whether a square currently contains a king. -/
def squareHasKing (board : ChessBoard) (square : Square) : Bool :=
  match board.get square with
  | some { kind := .king, .. } => true
  | _ => false

/-- Whether the pseudo-legal ply would overwrite or remove a king. -/
def capturesKing (game : GameState) (pseudo : PseudoLegalPly) : Bool :=
  squareHasKing game.board pseudo.ply.dst ||
    match pseudo.effect with
    | .enPassant capturedPawn => squareHasKing game.board capturedPawn
    | .castle _ rookDst => squareHasKing game.board rookDst
    | _ => false

/-- Validate that a legal ply does not capture a king. -/
def validateDoesNotCaptureKing (game : GameState) (pseudo : PseudoLegalPly) :
    Except LegalPlyError Unit :=
  if capturesKing game pseudo then
    throw .cannotCaptureKing
  else
    pure ()

end Legal

/-- Validate a legal ply in the current game state. -/
def validateLegalPly
    (game : GameState) (ply : Ply) :
    Except LegalPlyError LegalPly :=
  match Legal.validatePseudoLegal game ply with
  | Except.error error => Except.error error
  | Except.ok pseudo =>
      match Legal.validateTurn game pseudo with
      | Except.error error => Except.error error
      | Except.ok _ =>
          match Legal.validateCastlingRight game pseudo with
          | Except.error error => Except.error error
          | Except.ok _ =>
              match Legal.validateEnPassantTarget game pseudo with
              | Except.error error => Except.error error
              | Except.ok _ =>
                  match Legal.validateCastlingKingPath game pseudo with
                  | Except.error error => Except.error error
                  | Except.ok _ =>
                      match Legal.validateDoesNotCaptureKing game pseudo with
                      | Except.error error => Except.error error
                      | Except.ok _ =>
                          let next := Legal.nextState game pseudo
                          if next.board.hasKingInCheck game.turn then
                            Except.error .kingLeftInCheck
                          else
                            Except.ok { pseudoLegal := pseudo, next }

/-- Apply a legal ply and return the next game state. -/
def applyLegalPly (game : GameState) (ply : Ply) :
    Except LegalPlyError GameState :=
  match validateLegalPly game ply with
  | Except.ok legal => Except.ok legal.next
  | Except.error error => Except.error error

namespace Legal

section PlyEnumeration

/--
All promotion request choices considered during brute-force ply generation.

This deliberately includes invalid promotion choices such as king and pawn; the
validation layers decide which generated moves are legal.
-/
def promotionChoices : List (Option PieceKind) :=
  [ none,
    some .king,
    some .queen,
    some .rook,
    some .bishop,
    some .knight,
    some .pawn ]

/--
All raw ply requests on the finite board.

This is a deliberately broad candidate list: every source square, every
destination square, and every promotion request choice.
-/
def candidatePlies : List Ply :=
  allSquares.flatMap fun src =>
    allSquares.flatMap fun dst =>
      promotionChoices.map fun promotion =>
        { src, dst, promotion }

/-- All legal plies available from the current game state. -/
def legalPlies (game : GameState) : List LegalPly :=
  candidatePlies.filterMap fun ply =>
    match validateLegalPly game ply with
    | Except.ok legal => some legal
    | Except.error _ => none

/-- Validate one candidate ply as an optional legal certificate. -/
def legalPly? (game : GameState) (ply : Ply) : Option LegalPly :=
  match validateLegalPly game ply with
  | Except.ok legal => some legal
  | Except.error _ => none

end PlyEnumeration

end Legal

namespace GameState

section Status

/-- Whether the side to move is currently in check. -/
def inCheck (game : GameState) : Bool :=
  game.board.hasKingInCheck game.turn

/-- Whether the side to move has at least one legal ply. -/
def hasLegalPly (game : GameState) : Bool :=
  Legal.candidatePlies.any fun ply => (Legal.legalPly? game ply).isSome

/-- Whether the side to move has no legal plies. -/
def hasNoLegalPly (game : GameState) : Bool :=
  !hasLegalPly game

/-- Whether the game is over because the side to move has no legal ply. -/
def isGameOverByPlies (game : GameState) : Bool :=
  hasNoLegalPly game

/-- Whether the side to move is checkmated. -/
def isCheckmate (game : GameState) : Bool :=
  if inCheck game then
    hasNoLegalPly game
  else
    false

/-- Whether the side to move is stalemated. -/
def isStalemate (game : GameState) : Bool :=
  if inCheck game then
    false
  else
    hasNoLegalPly game

/--
The terminal result determined by the current position alone.

This covers the legal-move terminal cases: checkmate and stalemate.  History
and clock based draw rules are handled by the higher-level `Game.result?`.
-/
def result? (game : GameState) : Option GameStateResult :=
  let checked := game.inCheck
  let hasMove := game.hasLegalPly
  if !hasMove then
    if checked then
      some (.checkmate game.turn.other)
    else
      some .stalemate
  else
    none

section StatusApi

/-- `inCheck` is the current-turn king-safety predicate on the board. -/
@[simp] theorem inCheck_eq (game : GameState) :
    inCheck game = game.board.hasKingInCheck game.turn := rfl

/-- `hasLegalPly` searches candidates and stops after the first legal ply. -/
@[simp] theorem hasLegalPly_eq (game : GameState) :
    hasLegalPly game = Legal.candidatePlies.any fun ply => (Legal.legalPly? game ply).isSome := rfl

/-- `hasNoLegalPly` is the negation of the early-exit legal-ply search. -/
@[simp] theorem hasNoLegalPly_eq (game : GameState) :
    hasNoLegalPly game = !hasLegalPly game := rfl

/-- Ply-based game over is exactly having no legal plies. -/
@[simp] theorem isGameOverByPlies_eq (game : GameState) :
    isGameOverByPlies game = hasNoLegalPly game := rfl

/-- State-local results are computed from check and legal-ply availability. -/
@[simp] theorem result?_eq (game : GameState) :
    result? game =
      let checked := game.inCheck
      let hasMove := game.hasLegalPly
      if !hasMove then
        if checked then
          some (.checkmate game.turn.other)
        else
          some .stalemate
      else
        none := rfl

end StatusApi

end Status

end GameState

end Chess
