import Chess.Engine.GameState

/-!
  Basic king-count predicates on game states.

  These are small class predicates used by later theory to state that a game
  state has the expected number of kings.
-/

namespace Chess

namespace Theory

namespace Pieces

namespace King

structure WhiteKing (game : GameState) where
  sq : Square
  king : game.board.get sq = some {kind := .king, color := .white}

/-- A game state whose board has exactly one white king. -/
class HasWhiteKing (game : GameState) : Prop where
  /-- The board has exactly one white king. -/
  whiteKing : game.board.pieceCount .white .king = 1

/-- A game state whose board has exactly one black king. -/
class HasBlackKing (game : GameState) : Prop where
  /-- The board has exactly one black king. -/
  blackKing : game.board.pieceCount .black .king = 1

/-- A game state whose board has exactly one king of each color. -/
class HasBothKings (game : GameState) : Prop where
  /-- The board has exactly one white king. -/
  whiteKing : game.board.pieceCount .white .king = 1
  /-- The board has exactly one black king. -/
  blackKing : game.board.pieceCount .black .king = 1

end King

end Pieces

end Theory

end Chess
