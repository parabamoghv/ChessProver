import Chess.Theory.Material

namespace Chess.Theory

open Chess

theorem king_vs_king_is_dead_position (game : GameState) :
    IsKingVsKing game -> DeadPosition game := by
  sorry

theorem king_bishop_vs_king_is_dead_position (game : GameState) :
    IsKingBishopVsKing game -> DeadPosition game := by
  sorry

theorem king_knight_vs_king_is_dead_position (game : GameState) :
    IsKingKnightVsKing game -> DeadPosition game := by
  sorry

theorem king_bishop_vs_king_bishop_same_color_is_dead_position (game : GameState) :
    IsKingBishopVsKingBishopSameColor game -> DeadPosition game := by
  sorry

end Chess.Theory
