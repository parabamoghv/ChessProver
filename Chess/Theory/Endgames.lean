import Chess.Theory.Material

namespace Chess.Theory

open Chess

def HasMateIn : Nat -> GameState -> Prop
  | 0, game => IsCheckmateStatus (gameStatus game)
  | n + 1, game =>
      exists move next,
        applyLegalMove game move = Except.ok next /\
        (IsCheckmateStatus (gameStatus next) \/
          (CanContinue (gameStatus next) /\
            forall reply afterReply,
              applyLegalMove next reply = Except.ok afterReply ->
                HasMateIn n afterReply))

def HasWinningPosition (game : GameState) : Prop :=
  exists n, HasMateIn n game

theorem white_king_queen_vs_king_is_winning_position (game : GameState) :
    IsWhiteKingQueenVsKing game -> HasWinningPosition game := by
  sorry

end Chess.Theory
