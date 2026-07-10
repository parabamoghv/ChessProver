import Chess.Engine.Game
import Chess.Theory.Engine.Piece
import Chess.Theory.Engine.Geometry

namespace Chess
namespace Game


/-- The initial game starts from the initial game state. -/
@[simp] theorem initial_current :
    Game.initial.current = GameState.initial := rfl

/-- The initial game history contains exactly the initial game state. -/
@[simp] theorem initial_history :
    Game.initial.history = [GameState.initial] := rfl

/-- The initial halfmove clock is zero. -/
@[simp] theorem initial_halfmoveClock :
    Game.initial.halfmoveClock = 0 := rfl

end Game
end Chess

