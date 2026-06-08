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
  /--
  The current en-passant target square, if an en-passant capture is actually
  available to the side to move.
  -/
  enPassantTarget : Option Square
  deriving Repr, DecidableEq


namespace GameState

/-- The standard chess starting state. -/
def initial : GameState :=
  { board := Board.initial
    turn := .white
    castlingRights := CastlingRights.full
    enPassantTarget := none }

/-- Replace the board while preserving all other state fields. -/
def setBoard (game : GameState) (board : Board) : GameState :=
  { game with board := board }

/-- Switch the side to move while preserving all other state fields. -/
def switchTurn (game : GameState) : GameState :=
  { game with turn := game.turn.other }

/-- Clear the current en-passant target. -/
def clearEnPassant (game : GameState) : GameState :=
  { game with enPassantTarget := none }

/-- Set the current en-passant target square. -/
def setEnPassantTarget (game : GameState) (target : Square) : GameState :=
  { game with enPassantTarget := some target }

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

/-- There is no en-passant target before any move has been played. -/
@[simp] theorem initial_enPassantTarget :
    GameState.initial.enPassantTarget = none := rfl

/-- Reading the board after `setBoard` returns the replacement board. -/
@[simp] theorem board_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).board = board := rfl

/-- Updating the board preserves the side to move. -/
@[simp] theorem turn_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).turn = game.turn := rfl

/-- Updating the board preserves castling rights. -/
@[simp] theorem castlingRights_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).castlingRights = game.castlingRights := rfl

/-- Updating the board preserves the en-passant target. -/
@[simp] theorem enPassantTarget_setBoard (game : GameState) (board : Board) :
    (game.setBoard board).enPassantTarget = game.enPassantTarget := rfl

/-- Switching turns changes the side to move to the opposite color. -/
@[simp] theorem turn_switchTurn (game : GameState) :
    game.switchTurn.turn = game.turn.other := rfl

/-- Switching turns preserves the board. -/
@[simp] theorem board_switchTurn (game : GameState) :
    game.switchTurn.board = game.board := rfl

/-- Switching turns preserves castling rights. -/
@[simp] theorem castlingRights_switchTurn (game : GameState) :
    game.switchTurn.castlingRights = game.castlingRights := rfl

/-- Switching turns preserves the en-passant target. -/
@[simp] theorem enPassantTarget_switchTurn (game : GameState) :
    game.switchTurn.enPassantTarget = game.enPassantTarget := rfl

/-- Clearing en-passant state removes the current target. -/
@[simp] theorem enPassantTarget_clearEnPassant (game : GameState) :
    game.clearEnPassant.enPassantTarget = none := rfl

/-- Setting en-passant state stores exactly the supplied target square. -/
@[simp] theorem enPassantTarget_setEnPassantTarget
    (game : GameState) (target : Square) :
    (game.setEnPassantTarget target).enPassantTarget = some target := rfl

/-- Replacing castling rights stores exactly the supplied rights. -/
@[simp] theorem castlingRights_setCastlingRights
    (game : GameState) (rights : CastlingRights) :
    (game.setCastlingRights rights).castlingRights = rights := rfl

end Api

end GameState

end Chess
