import Chess.Engine.Legal

namespace Chess

/-- Errors produced by the play/history layer. -/
inductive GameError where
  /-- The requested move failed legal-move validation. -/
  | legalMoveError (error : LegalMoveError)
  /-- A move was requested after the game had already reached a terminal state. -/
  | gameAlreadyTerminal
  deriving Repr, DecidableEq

/-- The reason a game has ended. -/
inductive GameResult where
  /-- The side to move is checkmated, so `winner` has won. -/
  | checkmate (winner : Color)
  /-- The side to move has no legal move but is not in check. -/
  | stalemate
  /-- The current game state has occurred at least three times. -/
  | threefoldRepetition
  /-- One hundred halfmoves have occurred since the last pawn move or capture. -/
  | fiftyMoveRule
  deriving Repr, DecidableEq

/--
A played game state.

`GameState` remains the position key. `Game` adds play history and the
halfmove clock needed for repetition and fifty-move termination.
-/
structure Game where
  /-- The current position. -/
  current : GameState
  /-- Position history, newest first. -/
  history : List GameState
  /-- Halfmoves since the last pawn move or capture. -/
  halfmoveClock : Nat
  deriving Repr, DecidableEq

namespace Game

/-- The initial game before any move has been played. -/
def initial : Game :=
  { current := GameState.initial
    history := [GameState.initial]
    halfmoveClock := 0 }

/-- Count occurrences of a game state in the recorded history. -/
def repetitionCount (game : Game) (state : GameState) : Nat :=
  (game.history.filter fun seen => seen = state).length

/-- Whether the current position has appeared at least three times. -/
def isThreefoldRepetition (game : Game) : Bool :=
  decide (game.repetitionCount game.current >= 3)

/-- Whether the fifty-move rule applies. -/
def isFiftyMoveRule (game : Game) : Bool :=
  decide (game.halfmoveClock >= 100)

/-- Whether the game is terminal under the currently implemented terminal rules. -/
def isTerminal (game : Game) : Bool :=
  Legal.isCheckmate game.current ||
    Legal.isStalemate game.current ||
    game.isThreefoldRepetition ||
    game.isFiftyMoveRule

/-- The terminal result, if the game has ended. -/
def result? (game : Game) : Option GameResult :=
  if Legal.isCheckmate game.current then
    some (.checkmate game.current.turn.other)
  else if Legal.isStalemate game.current then
    some .stalemate
  else if game.isThreefoldRepetition then
    some .threefoldRepetition
  else if game.isFiftyMoveRule then
    some .fiftyMoveRule
  else
    none

/-- Whether the legal move is a pawn move. -/
def isPawnMove (legal : LegalMove) : Bool :=
  legal.pseudoLegal.piece.kind = .pawn

/-- Whether the legal move captures a piece. -/
def isCapture (game : Game) (legal : LegalMove) : Bool :=
  match game.current.board.get legal.pseudoLegal.move.dst with
  | some _ => true
  | none =>
      match legal.pseudoLegal.effect with
      | .enPassant _ => true
      | _ => false

/-- Update the halfmove clock after a legal move. -/
def nextHalfmoveClock (game : Game) (legal : LegalMove) : Nat :=
  if isPawnMove legal || isCapture game legal then
    0
  else
    game.halfmoveClock + 1

/-- Play one move, updating the current state, history, and halfmove clock. -/
def playMove (game : Game) (move : Move) : Except GameError Game :=
  if game.isTerminal then
    Except.error .gameAlreadyTerminal
  else
    match validateLegalMove game.current move with
    | Except.error error => Except.error (.legalMoveError error)
    | Except.ok legal =>
        Except.ok
          { current := legal.next
            history := legal.next :: game.history
            halfmoveClock := nextHalfmoveClock game legal }

section Api

/-- The initial game starts from the initial game state. -/
@[simp] theorem initial_current :
    Game.initial.current = GameState.initial := rfl

/-- The initial game history contains exactly the initial game state. -/
@[simp] theorem initial_history :
    Game.initial.history = [GameState.initial] := rfl

/-- The initial halfmove clock is zero. -/
@[simp] theorem initial_halfmoveClock :
    Game.initial.halfmoveClock = 0 := rfl

end Api

end Game

end Chess
