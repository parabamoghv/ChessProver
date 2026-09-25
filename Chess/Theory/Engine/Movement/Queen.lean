import Chess.Engine.Movement.Queen
import Chess.Theory.Engine.Movement.Rook
import Chess.Theory.Engine.Movement.Bishop

namespace Chess.Movement

/-- Queen attack-list membership is exactly the executable queen attack test. -/
theorem mem_queenAttackSquares_iff
    (board : ChessBoard) (color : Color) (src dst : Square) :
    dst ∈ queenAttackSquares board color src ↔
      isQueenAttackSquare board color src dst = true := by
  simp [queenAttackSquares, isQueenAttackSquare,
    mem_bishopAttackSquares_iff, mem_rookAttackSquares_iff]

/-- Every listed queen destination satisfies the executable queen attack test. -/
theorem isQueenAttackSquare_of_mem_queenAttackSquares
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : dst ∈ queenAttackSquares board color src) :
    isQueenAttackSquare board color src dst :=
  (mem_queenAttackSquares_iff board color src dst).mp h

/-- Every executable queen attack is present in its generated attack list. -/
theorem mem_queenAttackSquares_of_isQueenAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isQueenAttackSquare board color src dst) :
    dst ∈ queenAttackSquares board color src :=
  (mem_queenAttackSquares_iff board color src dst).mpr h

/-- A queen attack is either diagonal or orthogonal. -/
theorem diagonal_or_file_or_rank_of_isQueenAttackSquare
    {board : ChessBoard} {color : Color} {src dst : Square}
    (h : isQueenAttackSquare board color src dst) :
    Square.sameDiagonal src dst ∨
      Square.sameFile src dst ∨ Square.sameRank src dst := by
  simp only [isQueenAttackSquare, Bool.or_eq_true] at h
  rcases h with hBishop | hRook
  · exact Or.inl (sameDiagonal_of_isBishopAttackSquare hBishop)
  · exact Or.inr (sameFile_or_sameRank_of_isRookAttackSquare hRook)

end Chess.Movement
