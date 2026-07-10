import Chess.Engine.Legal

namespace Chess

/-- Errors produced by the play/history layer. -/
inductive GameError where
  /-- The requested ply failed legal-ply validation. -/
  | legalPlyError (error : LegalPlyError)
  /-- A ply was requested after the game had already reached a terminal state. -/
  | gameAlreadyTerminal
  deriving Repr, DecidableEq

/-- The reason a game has ended. -/
inductive GameResult where
  /-- The side to move is checkmated, so `winner` has won. -/
  | checkmate (winner : Color)
  /-- The side to move has no legal ply but is not in check. -/
  | stalemate
  /-- The current game state has occurred at least three times. -/
  | threefoldRepetition
  /-- One hundred halfmoves have occurred since the last pawn ply or capture. -/
  | fiftyMoveRule
  deriving Repr, DecidableEq

namespace GameStateResult

/-- Lift a position-local terminal result into the full game-result type. -/
def toGameResult : GameStateResult → GameResult
  | .checkmate winner => .checkmate winner
  | .stalemate => .stalemate

end GameStateResult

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
  /-- Halfmoves since the last pawn ply or capture. -/
  halfmoveClock : Nat
  deriving Repr, DecidableEq

namespace Game

/-- The initial game before any ply has been played. -/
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

/-- The terminal result, if the game has ended. -/
def result? (game : Game) : Option GameResult :=
  match game.current.result? with
  | some result => some result.toGameResult
  | none =>
  if game.isThreefoldRepetition then
    some .threefoldRepetition
  else if game.isFiftyMoveRule then
    some .fiftyMoveRule
  else
    none

/-- Whether the game is terminal under the currently implemented terminal rules. -/
def isTerminal (game : Game) : Bool :=
  game.result?.isSome

/-- Whether the legal ply is a pawn ply. -/
def isPawnPly (legal : LegalPly) : Bool :=
  legal.pseudoLegal.piece.kind = .pawn

/-- Whether the legal ply captures a piece. -/
def isCapture (game : Game) (legal : LegalPly) : Bool :=
  match game.current.board.get legal.pseudoLegal.ply.dst with
  | some _ => true
  | none =>
      match legal.pseudoLegal.effect with
      | .enPassant _ => true
      | _ => false

/-- Update the halfmove clock after a legal ply. -/
def nextHalfmoveClock (game : Game) (legal : LegalPly) : Nat :=
  if isPawnPly legal || isCapture game legal then
    0
  else
    game.halfmoveClock + 1

/-- Play one ply, updating the current state, history, and halfmove clock. -/
def playPly (game : Game) (ply : Ply) : Except GameError Game :=
  if game.isTerminal then
    Except.error .gameAlreadyTerminal
  else
    match validateLegalPly game.current ply with
    | Except.error error => Except.error (.legalPlyError error)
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
