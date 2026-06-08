import Chess.Engine.CLI

namespace ChessTest.CLI

open Chess

/-- Build a board square from zero-based file and rank literals. -/
def sq (file rank : BoardIndex) : Square :=
  { file, rank }

/-- The parser accepts ordinary square notation. -/
theorem parseSquare_e4 :
    Chess.CLI.parseSquare "e4" = Except.ok (sq 4 3) := by
  rfl

/-- The parser accepts ordinary coordinate moves without promotion. -/
theorem parseMove_e2e4 :
    Chess.CLI.parseMove "e2e4" =
      Except.ok ({ src := sq 4 1, dst := sq 4 3, promotion := none } : Move) := by
  rfl

/-- The parser accepts uppercase file characters in coordinate moves. -/
theorem parseMove_E2E4 :
    Chess.CLI.parseMove "E2E4" =
      Except.ok ({ src := sq 4 1, dst := sq 4 3, promotion := none } : Move) := by
  rfl

/-- The parser accepts queen promotion notation. -/
theorem parseMove_e7e8q :
    Chess.CLI.parseMove "e7e8q" =
      Except.ok ({ src := sq 4 6, dst := sq 4 7, promotion := some .queen } : Move) := by
  rfl

/-- Uppercase file characters do not force the promotion character to lowercase. -/
theorem parseMove_E7E8q :
    Chess.CLI.parseMove "E7E8q" =
      Except.ok ({ src := sq 4 6, dst := sq 4 7, promotion := some .queen } : Move) := by
  rfl

/-- Uppercase promotion input is accepted separately from lowercase input. -/
theorem parseMove_E7E8Q :
    Chess.CLI.parseMove "E7E8Q" =
      Except.ok ({ src := sq 4 6, dst := sq 4 7, promotion := some .queen } : Move) := by
  rfl

/--
The parser accepts king promotion notation so that engine validation, rather than parsing,
rejects it as an illegal promotion piece.
-/
theorem parseMove_e7e8k :
    Chess.CLI.parseMove "e7e8k" =
      Except.ok ({ src := sq 4 6, dst := sq 4 7, promotion := some .king } : Move) := by
  rfl

/-- Bad move lengths are rejected by the parser. -/
theorem parseMove_bad_length :
    Chess.CLI.parseMove "bad" =
      Except.error (Chess.CLI.ParseError.invalidMoveLength "bad") := by
  rfl

/-- Input normalization trims surrounding whitespace without lowercasing the move. -/
theorem normalizeInput_trims_preserves_case :
    Chess.CLI.normalizeInput "  E7E8q \r\n" = "E7E8q" := by
  rfl

/-- The simple renderer shows the initial board with ASCII pieces and dots. -/
theorem renderBoardSimple_initial :
    Chess.CLI.renderBoardSimple Board.initial =
      "8 r n b q k b n r\n" ++
      "7 p p p p p p p p\n" ++
      "6 . . . . . . . .\n" ++
      "5 . . . . . . . .\n" ++
      "4 . . . . . . . .\n" ++
      "3 . . . . . . . .\n" ++
      "2 P P P P P P P P\n" ++
      "1 R N B Q K B N R\n" ++
      "  a b c d e f g h" := by
  native_decide

end ChessTest.CLI
