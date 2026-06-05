import Chess.Engine.Board
import Chess.Engine.Move

namespace Chess

/-- The two named sides on which castling can occur. -/
inductive CastleSide where
  | kingside
  | queenside
  deriving Repr, DecidableEq

/--
The historical castling rights for both players.

These fields record whether the right has been lost, not whether castling is
currently legal on the board.
-/
structure CastlingRights where
  /-- Whether White still has the kingside castling right. -/
  whiteKingside : Bool
  /-- Whether White still has the queenside castling right. -/
  whiteQueenside : Bool
  /-- Whether Black still has the kingside castling right. -/
  blackKingside : Bool
  /-- Whether Black still has the queenside castling right. -/
  blackQueenside : Bool
  deriving Repr, DecidableEq

namespace CastlingRights

/-- No side has any castling right. -/
def empty : CastlingRights :=
  { whiteKingside := false
    whiteQueenside := false
    blackKingside := false
    blackQueenside := false }

/-- Both sides have both castling rights. -/
def full : CastlingRights :=
  { whiteKingside := true
    whiteQueenside := true
    blackKingside := true
    blackQueenside := true }

/-- Query one castling right by color and side. -/
def hasRight (rights : CastlingRights) (color : Color) (side : CastleSide) : Bool :=
  match color, side with
  | .white, .kingside => rights.whiteKingside
  | .white, .queenside => rights.whiteQueenside
  | .black, .kingside => rights.blackKingside
  | .black, .queenside => rights.blackQueenside

/-- Remove the kingside castling right for one color. -/
def removeKingside (rights : CastlingRights) (color : Color) : CastlingRights :=
  match color with
  | .white => { rights with whiteKingside := false }
  | .black => { rights with blackKingside := false }

/-- Remove the queenside castling right for one color. -/
def removeQueenside (rights : CastlingRights) (color : Color) : CastlingRights :=
  match color with
  | .white => { rights with whiteQueenside := false }
  | .black => { rights with blackQueenside := false }

/-- Remove both castling rights for one color. -/
def removeBoth (rights : CastlingRights) (color : Color) : CastlingRights :=
  (rights.removeKingside color).removeQueenside color

section Api

/-- The empty castling-rights record has no rights. -/
@[simp] theorem hasRight_empty (color : Color) (side : CastleSide) :
    CastlingRights.empty.hasRight color side = false := by
  cases color <;> cases side <;> rfl

/-- The full castling-rights record has every right. -/
@[simp] theorem hasRight_full (color : Color) (side : CastleSide) :
    CastlingRights.full.hasRight color side := by
  cases color <;> cases side <;> rfl

/-- Removing kingside rights removes exactly that side for the chosen color. -/
@[simp] theorem hasRight_removeKingside_same (rights : CastlingRights) (color : Color) :
    (rights.removeKingside color).hasRight color .kingside = false := by
  cases color <;> rfl

/-- Removing queenside rights removes exactly that side for the chosen color. -/
@[simp] theorem hasRight_removeQueenside_same (rights : CastlingRights) (color : Color) :
    (rights.removeQueenside color).hasRight color .queenside = false := by
  cases color <;> rfl

/-- Removing both rights removes any castling right for the chosen color. -/
@[simp] theorem hasRight_removeBoth_same
    (rights : CastlingRights) (color : Color) (side : CastleSide) :
    (rights.removeBoth color).hasRight color side = false := by
  cases color <;> cases side <;> rfl

/-- Removing both rights for one color leaves the other color's rights unchanged. -/
@[simp] theorem hasRight_removeBoth_other
    (rights : CastlingRights) (color : Color) (side : CastleSide) :
    (rights.removeBoth color).hasRight color.other side =
      rights.hasRight color.other side := by
  cases color <;> cases side <;> rfl

end Api

end CastlingRights

/--
The current en-passant privilege, if one exists.

The target is the square the capturing pawn lands on, `capturedPawn` is the pawn
removed by the capture, and the two boolean fields record whether the capturer
exists on the queenside or kingside adjacent file.
-/
structure EnPassantPrivilege where
  /-- The landing square for the en-passant capture. -/
  target : Square
  /-- The pawn removed by the en-passant capture. -/
  capturedPawn : Square
  /-- Whether the queenside adjacent pawn has the privilege. -/
  queenSideCapturer : Bool
  /-- Whether the kingside adjacent pawn has the privilege. -/
  kingSideCapturer : Bool
  deriving Repr, DecidableEq

namespace EnPassantPrivilege

/-- Whether at least one pawn has this en-passant privilege. -/
def hasAnyCapturer (ep : EnPassantPrivilege) : Bool :=
  ep.queenSideCapturer || ep.kingSideCapturer

/-- The queenside capturer square, if it is on the board. -/
def queenSideCapturerSquare? (ep : EnPassantPrivilege) : Option Square :=
  ep.capturedPawn.offset? (-1) 0

/-- The kingside capturer square, if it is on the board. -/
def kingSideCapturerSquare? (ep : EnPassantPrivilege) : Option Square :=
  ep.capturedPawn.offset? 1 0

/-- Whether this privilege allows an en-passant capture from `src`. -/
def allowsCaptureFrom (ep : EnPassantPrivilege) (src : Square) : Bool :=
  (ep.queenSideCapturer && decide (ep.queenSideCapturerSquare? = some src)) ||
    (ep.kingSideCapturer && decide (ep.kingSideCapturerSquare? = some src))

/-- Whether this privilege matches the en-passant information in a move. -/
def allowsMove (ep : EnPassantPrivilege) (move : Move) (capturedPawn : Square) : Bool :=
  decide (move.dst = ep.target) &&
    decide (capturedPawn = ep.capturedPawn) &&
    ep.allowsCaptureFrom move.src

section Api

/-- Without either adjacent capturer, no square is allowed to capture en passant. -/
@[simp] theorem allowsCaptureFrom_noCapturers
    (ep : EnPassantPrivilege) (src : Square)
    (hQueen : ep.queenSideCapturer = false)
    (hKing : ep.kingSideCapturer = false) :
    ep.allowsCaptureFrom src = false := by
  simp only [allowsCaptureFrom, hQueen, hKing, Bool.false_and, Bool.false_or]

/-- A move with the wrong target square is not allowed by this en-passant privilege. -/
theorem allowsMove_wrongTarget
    (ep : EnPassantPrivilege) (move : Move) (capturedPawn : Square)
    (h : move.dst ≠ ep.target) :
    ep.allowsMove move capturedPawn = false := by
  unfold allowsMove
  simp only [h, decide_false, Bool.false_and]

/-- A move with the wrong captured pawn is not allowed by this en-passant privilege. -/
theorem allowsMove_wrongCapturedPawn
    (ep : EnPassantPrivilege) (move : Move) {capturedPawn : Square}
    (h : capturedPawn ≠ ep.capturedPawn) :
    ep.allowsMove move capturedPawn = false := by
  unfold allowsMove
  simp only [h, decide_false, Bool.and_false, Bool.false_and]

end Api

end EnPassantPrivilege

/--
The current game position together with the state needed by legal-move
validation.

Move counters and repetition history are intentionally kept out of this
structure; those belong to a later play/history layer.
-/
structure GameState where
  /-- The current board. -/
  board : Board
  /-- The side to move. -/
  turn : Color
  /-- Historical castling rights for both sides. -/
  castlingRights : CastlingRights
  /-- The current en-passant privilege, if one exists. -/
  enPassant : Option EnPassantPrivilege
  deriving Repr, DecidableEq


namespace GameState

/-- The standard chess starting state. -/
def initial : GameState :=
  { board := Board.initial
    turn := .white
    castlingRights := CastlingRights.full
    enPassant := none }

/-- Replace the board while preserving all other state fields. -/
def setBoard (game : GameState) (board : Board) : GameState :=
  { game with board := board }

/-- Switch the side to move while preserving all other state fields. -/
def switchTurn (game : GameState) : GameState :=
  { game with turn := game.turn.other }

/-- Clear the current en-passant privilege. -/
def clearEnPassant (game : GameState) : GameState :=
  { game with enPassant := none }

/-- Set the current en-passant privilege. -/
def setEnPassant (game : GameState) (ep : EnPassantPrivilege) : GameState :=
  { game with enPassant := some ep }

/-- Replace castling rights while preserving all other state fields. -/
def setCastlingRights (game : GameState) (rights : CastlingRights) : GameState :=
  { game with castlingRights := rights }

section Api

/-- The initial state uses the standard starting board. -/
@[simp] theorem initial_board :
    GameState.initial.board = Board.initial := rfl

/-- White moves first in the initial state. -/
@[simp] theorem initial_turn :
    GameState.initial.turn = .white := rfl

/-- Both sides begin with both castling rights. -/
@[simp] theorem initial_castlingRights :
    GameState.initial.castlingRights = CastlingRights.full := rfl

/-- There is no en-passant privilege before any move has been played. -/
@[simp] theorem initial_enPassant :
    GameState.initial.enPassant = none := rfl

/-- Reading the board after `setBoard` returns the replacement board. -/
@[simp] theorem board_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).board = board := rfl

/-- Updating the board preserves the side to move. -/
@[simp] theorem turn_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).turn = game.turn := rfl

/-- Updating the board preserves castling rights. -/
@[simp] theorem castlingRights_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).castlingRights = game.castlingRights := rfl

/-- Updating the board preserves the en-passant privilege. -/
@[simp] theorem enPassant_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).enPassant = game.enPassant := rfl

/-- Switching turns changes the side to move to the opposite color. -/
@[simp] theorem turn_switchTurn (game : GameState) :
    game.switchTurn.turn = game.turn.other := rfl

/-- Switching turns preserves the board. -/
@[simp] theorem board_switchTurn (game : GameState) :
    game.switchTurn.board = game.board := rfl

/-- Switching turns preserves castling rights. -/
@[simp] theorem castlingRights_switchTurn (game : GameState) :
    game.switchTurn.castlingRights = game.castlingRights := rfl

/-- Switching turns preserves the en-passant privilege. -/
@[simp] theorem enPassant_switchTurn (game : GameState) :
    game.switchTurn.enPassant = game.enPassant := rfl

/-- Clearing en-passant rights removes the current privilege. -/
@[simp] theorem enPassant_clearEnPassant (game : GameState) :
    game.clearEnPassant.enPassant = none := rfl

/-- Setting en-passant rights stores exactly the supplied privilege. -/
@[simp] theorem enPassant_setEnPassant
    (game : GameState) (ep : EnPassantPrivilege) :
    (game.setEnPassant ep).enPassant = some ep := rfl

/-- Replacing castling rights stores exactly the supplied rights. -/
@[simp] theorem castlingRights_setCastlingRights
    (game : GameState) (rights : CastlingRights) :
    (game.setCastlingRights rights).castlingRights = rights := rfl

end Api

end GameState

end Chess
