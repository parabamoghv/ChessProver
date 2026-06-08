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

/-- Whether the standard initial-position FEN parses to the engine's initial game. -/
def parseFenGameInitialOk : Bool :=
  match Chess.CLI.parseFenGame
      "rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1" with
  | Except.ok game => decide (game = Game.initial)
  | Except.error _ => false

/-- The standard initial-position FEN parses to the engine's initial game. -/
theorem parseFenGame_initial :
    parseFenGameInitialOk := by
  native_decide

/-- A FEN record can set side to move, castling rights, and halfmove clock. -/
def parsedFenStateFieldsOk : Bool :=
  match Chess.CLI.parseFenGame
      "4k3/8/8/8/8/8/8/4K3 b Kq - 17 42" with
  | Except.ok game =>
      decide (game.current.turn = .black) &&
        game.current.castlingRights.whiteKingside &&
        !game.current.castlingRights.whiteQueenside &&
        !game.current.castlingRights.blackKingside &&
        game.current.castlingRights.blackQueenside &&
        decide (game.halfmoveClock = 17)
  | Except.error _ => false

/-- FEN state fields are transferred into a fresh game. -/
theorem parseFenGame_state_fields :
    parsedFenStateFieldsOk := by
  native_decide

/-- A FEN en-passant target is normalized away when no pawn can use it. -/
def fenUnusableEnPassantNormalizesToNone : Bool :=
  match Chess.CLI.parseFenGame
      "rnbqkbnr/pppppppp/8/8/4P3/8/PPPP1PPP/RNBQKBNR b KQkq e3 0 1" with
  | Except.ok game => decide (game.current.enPassantTarget = none)
  | Except.error _ => false

/-- Unusable FEN en-passant targets are not stored in `GameState`. -/
theorem parseFenGame_unusable_enPassant_none :
    fenUnusableEnPassantNormalizesToNone := by
  native_decide

/-- A FEN en-passant target is stored when an adjacent pawn can use it. -/
def fenUsableEnPassantStoresTarget : Bool :=
  match Chess.CLI.parseFenGame
      "4k3/8/8/8/3pP3/8/8/4K3 b - e3 0 1" with
  | Except.ok game => decide (game.current.enPassantTarget = some (sq 4 2))
  | Except.error _ => false

/-- Usable FEN en-passant targets are stored as normalized targets. -/
theorem parseFenGame_usable_enPassant_some :
    fenUsableEnPassantStoresTarget := by
  native_decide

/-- Whether dot empties are rejected in exact FEN board placement. -/
def parseFenBoardRejectsDots : Bool :=
  match Chess.CLI.parseFenBoard "......../8/8/8/8/8/8/8" with
  | Except.error (.invalidBoardChar '.') => true
  | _ => false

/-- Dot empties are not valid in exact FEN board placement. -/
theorem parseFenBoard_rejects_dots :
    parseFenBoardRejectsDots := by
  native_decide

/-- Whether short ranks are rejected in exact FEN board placement. -/
def parseFenBoardRejectsShortRank : Bool :=
  match Chess.CLI.parseFenBoard "7/8/8/8/8/8/8/8" with
  | Except.error (.invalidRankLength "7" 7) => true
  | _ => false

/-- FEN ranks must expand to exactly eight files. -/
theorem parseFenBoard_rejects_short_rank :
    parseFenBoardRejectsShortRank := by
  native_decide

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
