import Chess

open Chess

def customBoard' : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .white .rook 7 0,
    pieceOn .black .king 4 7 ]

def customBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 4, -- e5
    pieceOn .black .king 7 7,
    pieceOn .black .pawn 3 4  -- d5
  ]

def customBoard2 : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .black .king 4 1,
    pieceOn .black .bishop 3 7,
    pieceOn .white .rook 2 7]

def customGame' : GameState :=
  { board := customBoard, turn := .white, castlingRights := CastlingRights.onlyForColor .white }

def customGame : GameState :=
  { board := customBoard,
    turn := .white,
    castlingRights := CastlingRights.none,
    enPassant := some {
      target := { file := 3, rank := 5 },        -- d6
      capturedPawn := { file := 3, rank := 4 },  -- d5
      capturingColor := .white
    } }

def customGame2 : GameState :=
  { board := customBoard2, turn := .white, castlingRights := CastlingRights.none }

def main (_args : List String) : IO UInt32 := do
  IO.println "Custom Position Test: Two Rooks vs King"
  IO.println s!"Initial status: {statusLine (gameStatus customGame)}"
  playLoop customGame "a1a8"
  pure 0
