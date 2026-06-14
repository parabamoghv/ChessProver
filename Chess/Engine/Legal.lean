import Chess.Engine.Execution
import Chess.Engine.GameState
import Chess.Engine.Movement
import Chess.Engine.PseudoLegal

namespace Chess

namespace Board

/--
Whether at least one king of `color` is currently attacked.

On reachable chess states there should be exactly one king of the requested
color. On arbitrary boards this remains total and gives the engine a compact
king-safety predicate.
-/
def hasKingInCheck (board : Board) (color : Color) : Bool :=
  allSquares.all fun square =>
    match board.get square with
    | some { color := pieceColor, kind := .king } =>
        pieceColor != color || Movement.isSquareAttackedBy board color.other square
    | _ => true

section CheckApi

/-- On the empty board, the king of either color is trivially unsafe. -/
@[simp] theorem hasKingInCheck_empty (color : Color) :
    Board.empty.hasKingInCheck color := by
  simp [hasKingInCheck]

/-- No king is in check on the initial board. -/
@[simp] theorem hasKingInCheck_initial (color : Color) :
    Board.initial.hasKingInCheck color = false := by
  cases color <;> native_decide

end CheckApi

end Board

/-- A game-state-local legal-move validation error. -/
inductive LegalMoveError where
  /-- The underlying board-local pseudo-legal validation failed. -/
  | pseudoLegalError (error : PseudoLegalMoveError)
  /-- The source piece does not belong to the side to move. -/
  | wrongTurn
  /-- A castling move was attempted after the relevant right had been lost. -/
  | invalidCastlingRight
  /-- An en-passant move did not match the current en-passant target. -/
  | invalidEnPassantTarget
  /-- A castling king starts on, crosses, or lands on a square attacked now. -/
  | kingPassesThroughCheck
  /-- After the move is applied, at least one moving-side king is attacked. -/
  | kingLeftInCheck
  deriving Repr, DecidableEq

/--
A certificate that a move is legal in a game state.

It includes the pseudo-legal certificate and the fully updated next game state.
-/
structure LegalMove where
  /-- The board-local pseudo-legal certificate. -/
  pseudoLegal : PseudoLegalMove
  /-- The next game state after applying the legal move. -/
  next : GameState
  deriving Repr, DecidableEq

namespace Legal

/-- The home rank for a color's king and rooks in classical chess. -/
def homeRank : Color → Nat
  | .white => 0
  | .black => 7

/-- Whether `square` is the classical kingside rook home square for `color`. -/
def isKingsideRookHome (color : Color) (square : Square) : Bool :=
  square.fileNat = 7 && square.rankNat = homeRank color

/-- Whether `square` is the classical queenside rook home square for `color`. -/
def isQueensideRookHome (color : Color) (square : Square) : Bool :=
  square.fileNat = 0 && square.rankNat = homeRank color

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

/-- Infer the classical castling side from a king move, if possible. -/
def castleSide? (move : Move) : Option CastleSide :=
  if move.src.rank = move.dst.rank && move.src.fileNat = 4 && move.dst.fileNat = 6 then
    some .kingside
  else if move.src.rank = move.dst.rank && move.src.fileNat = 4 && move.dst.fileNat = 2 then
    some .queenside
  else
    none

/-- Whether a move effect is an en-passant capture allowed by this game state. (If en passant then target ok) -/
def enPassantTargetOk (game : GameState) (move : Move) (effect : MoveEffect) : Bool :=
  match effect with
  | .enPassant _ =>
      match game.enPassantTarget with
      | some target => decide (move.dst = target)
      | none => false
  | _ => true

/-- Whether a castling effect has the relevant historical castling right. -/
def castlingRightOk (game : GameState) (move : Move) (effect : MoveEffect) : Bool :=
  match effect with
  | .castle _ _ =>
      match castleSide? move with
      | some side => game.castlingRights.hasRight game.turn side
      | none => false
  | _ => true

/--
Whether the king path for a castling move is safe on the current board.

For a castling effect, the king source, transit square, and destination must not
currently be attacked by the opponent.
-/
def castlingKingPathSafe
    (board : Board) (color : Color) (move : Move) (effect : MoveEffect) : Bool :=
  match effect with
  | .castle _ rookDst =>
      !Movement.isSquareAttackedBy board color.other move.src &&
        !Movement.isSquareAttackedBy board color.other rookDst &&
        !Movement.isSquareAttackedBy board color.other move.dst
  | _ => true

/-- Update castling rights after the pseudo-legal move is made. -/
def nextCastlingRights (game : GameState) (pseudo : PseudoLegalMove) : CastlingRights :=
  let rights :=
    if pseudo.piece.kind = .king then
      game.castlingRights.removeBoth pseudo.piece.color
    else if pseudo.piece.kind = .rook then
      removeRookRightAtSquare game.castlingRights pseudo.piece.color pseudo.move.src
    else
      game.castlingRights
  match game.board.get pseudo.move.dst with
  | some { color := capturedColor, kind := .rook } =>
      removeRookRightAtSquare rights capturedColor pseudo.move.dst
  | _ => rights

/-- Whether `square` currently contains an opponent pawn relative to `color`. -/
def hasOpponentPawn (board : Board) (color : Color) (square : Square) : Bool :=
  board.get square = some { color := color.other, kind := .pawn }

/-- Whether an adjacent opponent pawn can use an en-passant target. -/
-- Think: We can redefine this using `enPassantTarget` instead of `capturedPawn`. We need to do offset by -1 and forward delta for queenside, and offset by +1 and forward delta for kingside. Reason: We use enPassantTarget everywhere so we dont need to recalculate caturedPawn.
def hasEnPassantCapturer (board : Board) (color : Color) (capturedPawn : Square) : Bool :=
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
can actually use it; all other legal moves clear the target.
-/
def nextEnPassant
    (game : GameState) (nextBoard : Board) (pseudo : PseudoLegalMove) :
    Option Square :=
  if pseudo.piece.kind = .pawn &&
      Movement.pawnDoubleMarch game.board pseudo.piece.color pseudo.move.src pseudo.move.dst then
    match pseudo.move.src.offset? 0 (Movement.pawnForwardDelta pseudo.piece.color) with
    | some target =>
        let capturedPawn := pseudo.move.dst
        -- Think: Assuming we redefine the above, we can directly use target. We dont even have to use nextBoard. We use hasEnPassantCapturer game.board pseudo.piece.color target.
        if hasEnPassantCapturer nextBoard pseudo.piece.color capturedPawn then
          some target
        else
          none
    | none => none
  else
    none

/-- Apply a pseudo-legal move effect and update the game-state bookkeeping. -/
def nextState (game : GameState) (pseudo : PseudoLegalMove) : GameState :=
  let nextBoard := game.board.applyMoveEffect pseudo.move pseudo.effect
  { board := nextBoard
    turn := game.turn.other
    castlingRights := nextCastlingRights game pseudo
    -- Think: Assuming above changes are made, nextEnPassantTarget is just nextEnPassant game pseudo.
    enPassantTarget := nextEnPassant game nextBoard pseudo }

/-- Lift pseudo-legal validation errors into legal-move errors. -/
def validatePseudoLegal
    (game : GameState) (move : Move) :
    Except LegalMoveError PseudoLegalMove :=
  match validatePseudoLegalMove game.board move with
  | Except.ok pseudo => Except.ok pseudo
  | Except.error error => Except.error (.pseudoLegalError error)

/-- Validate the side-to-move condition for a pseudo-legal move. -/
def validateTurn (game : GameState) (pseudo : PseudoLegalMove) :
    Except LegalMoveError Unit :=
  if pseudo.piece.color = game.turn then
    Except.ok ()
  else
    Except.error .wrongTurn

section TurnApi

/-- If turn validation succeeds, the pseudo-legal source piece has the side to move. -/
theorem turn_eq_of_validateTurn_ok
    {game : GameState} {pseudo : PseudoLegalMove} {u : Unit}
    (h : validateTurn game pseudo = Except.ok u) :
    pseudo.piece.color = game.turn := by
  cases u
  unfold validateTurn at h
  by_cases hTurn : pseudo.piece.color = game.turn
  · exact hTurn
  · simp [hTurn] at h

/-- If the pseudo-legal source piece has the wrong color, turn validation fails. -/
theorem validateTurn_error_of_wrong_turn
    {game : GameState} {pseudo : PseudoLegalMove}
    (h : pseudo.piece.color ≠ game.turn) :
    validateTurn game pseudo = Except.error .wrongTurn := by
  unfold validateTurn
  simp [h]

end TurnApi

/-- Validate stateful castling rights for a pseudo-legal move. -/
def validateCastlingRight (game : GameState) (pseudo : PseudoLegalMove) :
    Except LegalMoveError Unit :=
  if castlingRightOk game pseudo.move pseudo.effect then
    pure ()
  else
    throw .invalidCastlingRight

/-- Validate the stateful en-passant target for a pseudo-legal move. -/
def validateEnPassantTarget (game : GameState) (pseudo : PseudoLegalMove) :
    Except LegalMoveError Unit :=
  if enPassantTargetOk game pseudo.move pseudo.effect then
    pure ()
  else
    throw .invalidEnPassantTarget

/-- Validate the extra king-path safety rule for castling. -/
def validateCastlingKingPath (game : GameState) (pseudo : PseudoLegalMove) :
    Except LegalMoveError Unit :=
  if castlingKingPathSafe game.board game.turn pseudo.move pseudo.effect then
    pure ()
  else
    throw .kingPassesThroughCheck

end Legal

/-- Validate a legal move in the current game state. -/
def validateLegalMove
    (game : GameState) (move : Move) :
    Except LegalMoveError LegalMove :=
  match Legal.validatePseudoLegal game move with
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
                      let next := Legal.nextState game pseudo
                      if next.board.hasKingInCheck game.turn then
                        Except.error .kingLeftInCheck
                      else
                        Except.ok { pseudoLegal := pseudo, next }

/-- Apply a legal move and return the next game state. -/
def applyLegalMove (game : GameState) (move : Move) :
    Except LegalMoveError GameState :=
  match validateLegalMove game move with
  | Except.ok legal => Except.ok legal.next
  | Except.error error => Except.error error

namespace Legal

section MoveEnumeration

/--
All promotion request choices considered during brute-force move generation.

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
All raw move requests on the finite board.

This is a deliberately broad candidate list: every source square, every
destination square, and every promotion request choice.
-/
def candidateMoves : List Move :=
  allSquares.flatMap fun src =>
    allSquares.flatMap fun dst =>
      promotionChoices.map fun promotion =>
        { src, dst, promotion }

/-- All legal moves available from the current game state. -/
def legalMoves (game : GameState) : List LegalMove :=
  candidateMoves.filterMap fun move =>
    match validateLegalMove game move with
    | Except.ok legal => some legal
    | Except.error _ => none

/-- Validate one candidate move as an optional legal certificate. -/
def legalMove? (game : GameState) (move : Move) : Option LegalMove :=
  match validateLegalMove game move with
  | Except.ok legal => some legal
  | Except.error _ => none

end MoveEnumeration

end Legal

namespace GameState

section Status

/-- Whether the side to move is currently in check. -/
def inCheck (game : GameState) : Bool :=
  game.board.hasKingInCheck game.turn

/-- Whether the side to move has at least one legal move. -/
def hasLegalMove (game : GameState) : Bool :=
  Legal.candidateMoves.any fun move => (Legal.legalMove? game move).isSome

/-- Whether the side to move has no legal moves. -/
def hasNoLegalMove (game : GameState) : Bool :=
  !hasLegalMove game

/-- Whether the game is over because the side to move has no legal move. -/
def isGameOverByMoves (game : GameState) : Bool :=
  hasNoLegalMove game

/-- Whether the side to move is checkmated. -/
def isCheckmate (game : GameState) : Bool :=
  if inCheck game then
    hasNoLegalMove game
  else
    false

/-- Whether the side to move is stalemated. -/
def isStalemate (game : GameState) : Bool :=
  if inCheck game then
    false
  else
    hasNoLegalMove game

section StatusApi

/-- `inCheck` is the current-turn king-safety predicate on the board. -/
@[simp] theorem inCheck_eq (game : GameState) :
    inCheck game = game.board.hasKingInCheck game.turn := rfl

/-- `hasLegalMove` searches candidates and stops after the first legal move. -/
@[simp] theorem hasLegalMove_eq (game : GameState) :
    hasLegalMove game = Legal.candidateMoves.any fun move => (Legal.legalMove? game move).isSome := rfl

/-- `hasNoLegalMove` is the negation of the early-exit legal-move search. -/
@[simp] theorem hasNoLegalMove_eq (game : GameState) :
    hasNoLegalMove game = !hasLegalMove game := rfl

/-- Move-based game over is exactly having no legal moves. -/
@[simp] theorem isGameOverByMoves_eq (game : GameState) :
    isGameOverByMoves game = hasNoLegalMove game := rfl

end StatusApi

end Status

end GameState

end Chess
