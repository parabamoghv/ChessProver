import Chess.Engine.Legal

namespace ChessTest.EnPassant

open Chess

/-- Build a board square from zero-based file and rank literals. -/
def sq (file rank : BoardIndex) : Square :=
  { file, rank }

/-- A raw ply with no promotion request. -/
def ply (src dst : Square) : Ply :=
  { src, dst, promotion := none }

/-- White king home square. -/
def e1 : Square := sq 4 0

/-- White pawn start square used by the tests. -/
def e2 : Square := sq 4 1

/-- The en-passant target after `e2e4`. -/
def e3 : Square := sq 4 2

/-- White pawn destination after `e2e4`. -/
def e4 : Square := sq 4 3

/-- Black pawn square that can capture `e2e4` en passant. -/
def d4 : Square := sq 3 3

/-- Black king home square. -/
def e8 : Square := sq 4 7

/-- White's double pawn march `e2e4`. -/
def e2e4 : Ply := ply e2 e4

/-- Black's en-passant capture `d4e3`. -/
def d4e3 : Ply := ply d4 e3

/-- Kings only, plus a white pawn ready to double march. -/
def boardWithoutCapturer : ChessBoard :=
  ((ChessBoard.empty.set e1 (some { color := .white, kind := .king }))
      |>.set e8 (some { color := .black, kind := .king }))
      |>.set e2 (some { color := .white, kind := .pawn })

/-- Same setup, with an adjacent black pawn able to capture en passant. -/
def boardWithCapturer : ChessBoard :=
  boardWithoutCapturer.set d4 (some { color := .black, kind := .pawn })

/-- A minimal game state with no castling rights and no en-passant target. -/
def gameOfBoard (board : ChessBoard) : GameState :=
  { board
    turn := .white
    castlingRights := CastlingRights.empty
    enPassantTarget := none }

/-- The double march in a position without an adjacent capturer. -/
def doubleMarchWithoutCapturer? : Except LegalPlyError GameState :=
  applyLegalPly (gameOfBoard boardWithoutCapturer) e2e4

/-- The double march in a position with an adjacent black capturer. -/
def doubleMarchWithCapturer? : Except LegalPlyError GameState :=
  applyLegalPly (gameOfBoard boardWithCapturer) e2e4

/-- Without an adjacent opponent pawn, a double march stores no en-passant target. -/
def doubleMarchWithoutCapturerClearsTarget : Bool :=
  match doubleMarchWithoutCapturer? with
  | Except.ok next => decide (next.enPassantTarget = none)
  | Except.error _ => false

/-- With an adjacent opponent pawn, a double march stores the en-passant target. -/
def doubleMarchWithCapturerSetsTarget : Bool :=
  match doubleMarchWithCapturer? with
  | Except.ok next => decide (next.enPassantTarget = some e3)
  | Except.error _ => false

/-- Applying the available en-passant capture succeeds and updates the board. -/
def enPassantCaptureWorks : Bool :=
  match doubleMarchWithCapturer? with
  | Except.error _ => false
  | Except.ok afterDoubleMarch =>
      match applyLegalPly afterDoubleMarch d4e3 with
      | Except.error _ => false
      | Except.ok afterCapture =>
          decide (afterCapture.board.get e3 = some { color := .black, kind := .pawn }) &&
            decide (afterCapture.board.get d4 = none) &&
            decide (afterCapture.board.get e4 = none) &&
            decide (afterCapture.enPassantTarget = none)

/-- Double pawn march without an adjacent capturer stores no en-passant target. -/
theorem doubleMarchWithoutCapturer_clears_target :
    doubleMarchWithoutCapturerClearsTarget := by
  native_decide

/-- Double pawn march with an adjacent capturer stores the normalized target. -/
theorem doubleMarchWithCapturer_sets_target :
    doubleMarchWithCapturerSetsTarget := by
  native_decide

/-- The normalized target authorizes the following en-passant capture. -/
theorem enPassant_capture_works :
    enPassantCaptureWorks := by
  native_decide

end ChessTest.EnPassant
