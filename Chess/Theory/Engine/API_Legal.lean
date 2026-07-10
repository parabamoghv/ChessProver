import Chess.Engine.Legal
import Chess.Theory.Engine.Piece
import Chess.Theory.Engine.Geometry
import Chess.Theory.Engine.ChessBoard
import Chess.Theory.Engine.Movement

namespace Chess
namespace ChessBoard


/-- On the empty board, the king of either color is trivially unsafe. -/
@[simp] theorem hasKingInCheck_empty (color : Color) :
    ChessBoard.empty.hasKingInCheck color := by
  simp [hasKingInCheck]

/-- No king is in check on the initial board. -/
@[simp] theorem hasKingInCheck_initial (color : Color) :
    ChessBoard.initial.hasKingInCheck color = false := by
  cases color <;> native_decide

end ChessBoard
end Chess

namespace Chess
namespace Legal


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

end Legal
end Chess

namespace Chess
namespace GameState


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

end GameState
end Chess

