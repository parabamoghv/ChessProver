import Chess

open Chess

/-- A sparse two-rook-versus-king board kept as an editable test position. -/
def customBoard' : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .white .rook 0 0,
    pieceOn .white .rook 7 0,
    pieceOn .black .king 4 7 ]

/-- An editable custom board currently set up for an en-passant capture. -/
def customBoard : Board :=
  [ pieceOn .white .king 0 0,
    pieceOn .white .pawn 4 4, -- e5
    pieceOn .black .king 7 7,
    pieceOn .black .pawn 3 4  -- d5
  ]

/-- An alternate editable custom board for check and move-legality experiments. -/
def customBoard2 : Board :=
  [ pieceOn .white .king 4 0,
    pieceOn .black .king 4 1,
    pieceOn .black .bishop 3 7,
    pieceOn .white .rook 2 7]

/-- A custom game state using the first editable board and white castling rights. -/
def customGame' : GameState :=
  { board := customBoard, turn := .white, castlingRights := CastlingRights.onlyForColor .white }

/-- The default custom game state used by the `test` executable. -/
def customGame : GameState :=
  { board := customBoard,
    turn := .white,
    castlingRights := CastlingRights.none,
    enPassant := some {
      target := { file := 3, rank := 5 },        -- d6
      capturedPawn := { file := 3, rank := 4 },  -- d5
      capturingColor := .white
    } }

/-- A second alternate custom game state for local experiments. -/
def customGame2 : GameState :=
  { board := customBoard2, turn := .white, castlingRights := CastlingRights.none }

/-- Entry point for the custom-position test executable. -/
def main (_args : List String) : IO UInt32 := do
  IO.println "Custom Position Test: Two Rooks vs King"
  IO.println s!"Initial status: {statusLine (gameStatus customGame)}"
  playLoop customGame "a1a8"
  pure 0
