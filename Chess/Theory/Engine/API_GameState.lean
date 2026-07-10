import Chess.Engine.GameState
import Chess.Theory.Engine.Piece
import Chess.Theory.Engine.Geometry

namespace Chess
namespace CastlingRights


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

end CastlingRights
end Chess

namespace Chess
namespace GameState


/-- The initial state uses the standard starting board. -/
@[simp] theorem initial_board :
    GameState.initial.board = ChessBoard.initial := rfl

/-- White moves first in the initial state. -/
@[simp] theorem initial_turn :
    GameState.initial.turn = .white := rfl

/-- Both sides begin with both castling rights. -/
@[simp] theorem initial_castlingRights :
    GameState.initial.castlingRights = CastlingRights.full := rfl

/-- There is no en-passant target before any ply has been played. -/
@[simp] theorem initial_enPassantTarget :
    GameState.initial.enPassantTarget = none := rfl

/-- Reading the board after `setBoard` returns the replacement board. -/
@[simp] theorem board_setBoard (game : GameState) (board : ChessBoard) :
    (game.setBoard board).board = board := rfl

/-- Updating the board preserves the side to move. -/
@[simp] theorem turn_setBoard (game : GameState) (board : ChessBoard) :
    (game.setBoard board).turn = game.turn := rfl

/-- Updating the board preserves castling rights. -/
@[simp] theorem castlingRights_setBoard (game : GameState) (board : ChessBoard) :
    (game.setBoard board).castlingRights = game.castlingRights := rfl

/-- Updating the board preserves the en-passant target. -/
@[simp] theorem enPassantTarget_setBoard (game : GameState) (board : ChessBoard) :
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

end GameState
end Chess

