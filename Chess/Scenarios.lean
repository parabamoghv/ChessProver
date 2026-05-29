import Chess.Rules

namespace Chess

def pieceOn (color : Color) (kind : PieceKind) (file rank : Nat) : PieceOn :=
  { piece := { color := color, kind := kind }, square := { file := file, rank := rank } }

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

def foolsMateGame : GameState :=
  { board := foolsMateBoard, turn := .white }

def stalemateBoard : Board :=
  [ pieceOn .black .king 7 7,
    pieceOn .white .king 5 6,
    pieceOn .white .queen 6 5 ]

def stalemateGame : GameState :=
  { board := stalemateBoard, turn := .black }

def promotionBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 6,
    pieceOn .black .king 7 7 ]

def promotionGame : GameState :=
  { board := promotionBoard, turn := .white }

def invalidPawnBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 7,
    pieceOn .black .king 7 7 ]

def invalidPawnGame : GameState :=
  { board := invalidPawnBoard, turn := .white }

def invalidOpponentCheckBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .black .rook 4 7,
    pieceOn .black .king 7 7 ]

def invalidOpponentCheckGame : GameState :=
  { board := invalidOpponentCheckBoard, turn := .black }

def duplicateSquareBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 4 0,
    pieceOn .black .king 7 7 ]

def duplicateSquareGame : GameState :=
  { board := duplicateSquareBoard, turn := .white }

def missingBlackKingBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0 ]

def missingBlackKingGame : GameState :=
  { board := missingBlackKingBoard, turn := .white }

def extraWhiteKingBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .king 0 0,
    pieceOn .black .king 7 7 ]

def extraWhiteKingGame : GameState :=
  { board := extraWhiteKingBoard, turn := .white }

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

def tooManyWhitePawnsGame : GameState :=
  { board := tooManyWhitePawnsBoard, turn := .white }

def castlingBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .white .rook 7 0,
    pieceOn .black .king 4 7 ]

def castlingGame : GameState :=
  { board := castlingBoard,
    turn := .white,
    castlingRights := { CastlingRights.none with whiteKingSide := true, whiteQueenSide := true } }

def invalidCastlingRightsGame : GameState :=
  { board := [ pieceOn .white .king 4 0,
               pieceOn .black .king 4 7 ],
    turn := .white,
    castlingRights := { CastlingRights.none with whiteKingSide := true } }

def castleThroughCheckBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 7 0,
    pieceOn .black .king 0 7,
    pieceOn .black .rook 5 7 ]

def castleThroughCheckGame : GameState :=
  { board := castleThroughCheckBoard,
    turn := .white,
    castlingRights := { CastlingRights.none with whiteKingSide := true } }

def enPassantBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 4,
    pieceOn .black .king 7 7,
    pieceOn .black .pawn 3 6 ]

def enPassantGame : GameState :=
  { board := enPassantBoard, turn := .black }

def fiftyMoveBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .black .king 4 7 ]

def fiftyMoveGame : GameState :=
  { board := fiftyMoveBoard,
    turn := .white,
    halfmoveClock := 100 }

def quietClockGame : GameState :=
  { board := fiftyMoveBoard,
    turn := .white,
    halfmoveClock := 42 }

def captureClockBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .black .king 4 7,
    pieceOn .black .bishop 0 7 ]

def captureClockGame : GameState :=
  { board := captureClockBoard,
    turn := .white,
    halfmoveClock := 42 }

def pawnClockBoard : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .pawn 0 1,
    pieceOn .black .king 4 7 ]

def pawnClockGame : GameState :=
  { board := pawnClockBoard,
    turn := .white,
    halfmoveClock := 42 }

end Chess
