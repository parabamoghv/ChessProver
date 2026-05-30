import Chess.Rules

namespace Chess

/-- Build an occupied square from a color, piece kind, and zero-based coordinates. -/
def pieceOn (color : Color) (kind : PieceKind) (file rank : Nat) : PieceOn :=
  { piece := { color := color, kind := kind }, square := { file := file, rank := rank } }

/-- A board position representing Fool's Mate with white to move already checkmated. -/
def foolsMateBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .queen 3 0,
    pieceOn .white .rook 0 0,
    pieceOn .white .rook 7 0,
    pieceOn .white .bishop 2 0,
    pieceOn .white .bishop 5 0,
    pieceOn .white .knight 1 0,
    pieceOn .white .knight 6 0,
    pieceOn .white .pawn 0 1,
    pieceOn .white .pawn 1 1,
    pieceOn .white .pawn 2 1,
    pieceOn .white .pawn 3 1,
    pieceOn .white .pawn 4 1,
    pieceOn .white .pawn 5 2,
    pieceOn .white .pawn 6 3,
    pieceOn .white .pawn 7 1,
    pieceOn .black .king 4 7,
    pieceOn .black .queen 7 3,
    pieceOn .black .rook 0 7,
    pieceOn .black .rook 7 7,
    pieceOn .black .bishop 2 7,
    pieceOn .black .bishop 5 7,
    pieceOn .black .knight 1 7,
    pieceOn .black .knight 6 7,
    pieceOn .black .pawn 0 6,
    pieceOn .black .pawn 1 6,
    pieceOn .black .pawn 2 6,
    pieceOn .black .pawn 3 6,
    pieceOn .black .pawn 4 4,
    pieceOn .black .pawn 5 6,
    pieceOn .black .pawn 6 6,
    pieceOn .black .pawn 7 6 ]

/-- The Fool's Mate scenario as a game state. -/
def foolsMateGame : GameState :=
  { board := foolsMateBoard, turn := .white }

/-- A simple stalemate board with black to move. -/
def stalemateBoard : Board :=
  [ pieceOn .black .king 7 7,
    pieceOn .white .king 5 6,
    pieceOn .white .queen 6 5 ]

/-- The simple stalemate scenario as a game state. -/
def stalemateGame : GameState :=
  { board := stalemateBoard, turn := .black }

/-- A board where white has a pawn ready to promote. -/
def promotionBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 6,
    pieceOn .black .king 7 7 ]

/-- The promotion scenario as a game state. -/
def promotionGame : GameState :=
  { board := promotionBoard, turn := .white }

/-- A deliberately invalid board with a pawn on the back rank. -/
def invalidPawnBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 7,
    pieceOn .black .king 7 7 ]

/-- The invalid back-rank-pawn scenario as a game state. -/
def invalidPawnGame : GameState :=
  { board := invalidPawnBoard, turn := .white }

/-- A deliberately invalid board where the opponent is in check on the side-to-move's turn. -/
def invalidOpponentCheckBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .black .rook 4 7,
    pieceOn .black .king 7 7 ]

/-- The invalid opponent-in-check scenario as a game state. -/
def invalidOpponentCheckGame : GameState :=
  { board := invalidOpponentCheckBoard, turn := .black }

/-- A deliberately invalid board with two pieces on one square. -/
def duplicateSquareBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 4 0,
    pieceOn .black .king 7 7 ]

/-- The duplicate-square scenario as a game state. -/
def duplicateSquareGame : GameState :=
  { board := duplicateSquareBoard, turn := .white }

/-- A deliberately invalid board missing the black king. -/
def missingBlackKingBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0 ]

/-- The missing-black-king scenario as a game state. -/
def missingBlackKingGame : GameState :=
  { board := missingBlackKingBoard, turn := .white }

/-- A deliberately invalid board with two white kings. -/
def extraWhiteKingBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .king 0 0,
    pieceOn .black .king 7 7 ]

/-- The extra-white-king scenario as a game state. -/
def extraWhiteKingGame : GameState :=
  { board := extraWhiteKingBoard, turn := .white }

/-- A deliberately invalid board with more than eight white pawns. -/
def tooManyWhitePawnsBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .black .king 7 7,
    pieceOn .white .pawn 0 1,
    pieceOn .white .pawn 1 1,
    pieceOn .white .pawn 2 1,
    pieceOn .white .pawn 3 1,
    pieceOn .white .pawn 4 1,
    pieceOn .white .pawn 5 1,
    pieceOn .white .pawn 6 1,
    pieceOn .white .pawn 7 1,
    pieceOn .white .pawn 0 2 ]

/-- The too-many-white-pawns scenario as a game state. -/
def tooManyWhitePawnsGame : GameState :=
  { board := tooManyWhitePawnsBoard, turn := .white }

/-- A sparse board on which white may castle either side. -/
def castlingBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .white .rook 7 0,
    pieceOn .black .king 4 7 ]

/-- The legal castling scenario as a game state. -/
def castlingGame : GameState :=
  { board := castlingBoard,
    turn := .white,
    castlingRights := { CastlingRights.none with whiteKingSide := true, whiteQueenSide := true } }

/-- A deliberately invalid game state whose castling right lacks the required rook. -/
def invalidCastlingRightsGame : GameState :=
  { board := [ pieceOn .white .king 4 0,
               pieceOn .black .king 4 7 ],
    turn := .white,
    castlingRights := { CastlingRights.none with whiteKingSide := true } }

/-- A board where castling would pass through an attacked square. -/
def castleThroughCheckBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 7 0,
    pieceOn .black .king 0 7,
    pieceOn .black .rook 5 7 ]

/-- The castle-through-check scenario as a game state. -/
def castleThroughCheckGame : GameState :=
  { board := castleThroughCheckBoard,
    turn := .white,
    castlingRights := { CastlingRights.none with whiteKingSide := true } }

/-- A board set up to test creation of an en-passant opportunity. -/
def enPassantBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 4,
    pieceOn .black .king 7 7,
    pieceOn .black .pawn 3 6 ]

/-- The en-passant setup as a game state. -/
def enPassantGame : GameState :=
  { board := enPassantBoard, turn := .black }

/-- A sparse board used by fifty-move-rule scenarios. -/
def fiftyMoveBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .black .king 4 7 ]

/-- A game state that is immediately drawn by the fifty-move rule. -/
def fiftyMoveGame : GameState :=
  { board := fiftyMoveBoard,
    turn := .white,
    halfmoveClock := 100 }

/-- A game state with a nonzero halfmove clock for quiet-move tests. -/
def quietClockGame : GameState :=
  { board := fiftyMoveBoard,
    turn := .white,
    halfmoveClock := 42 }

/-- A board where white can make a capture to reset the halfmove clock. -/
def captureClockBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .black .king 4 7,
    pieceOn .black .bishop 0 7 ]

/-- The halfmove-clock capture-reset scenario as a game state. -/
def captureClockGame : GameState :=
  { board := captureClockBoard,
    turn := .white,
    halfmoveClock := 42 }

/-- A board where white can move a pawn to reset the halfmove clock. -/
def pawnClockBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .pawn 0 1,
    pieceOn .black .king 4 7 ]

/-- The halfmove-clock pawn-reset scenario as a game state. -/
def pawnClockGame : GameState :=
  { board := pawnClockBoard,
    turn := .white,
    halfmoveClock := 42 }

end Chess
