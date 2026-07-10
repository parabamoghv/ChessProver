import Chess.Engine.ChessBoard
import Chess.Engine.Movement
import Chess.Engine.Ply

/-! Executable position state. The theorem API is in `Chess.Theory.Engine.GameState`. -/

namespace Chess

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


end CastlingRights

/--
The current game position together with the state needed by legal-ply
validation.

Counters and repetition history are intentionally kept out of this
structure; those belong to a later play/history layer.
-/
structure GameState where
  /-- The current board. -/
  board : ChessBoard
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
  { board := ChessBoard.initial
    turn := .white
    castlingRights := CastlingRights.full
    enPassantTarget := none }

/-- Replace the board while preserving all other state fields. -/
def setBoard (game : GameState) (board : ChessBoard) : GameState :=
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


end GameState

end Chess
