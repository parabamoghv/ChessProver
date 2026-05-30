import Chess

open Chess

/-- Entry point for the standard chess executable. -/
def main (_args : List String) : IO UInt32 := do
  IO.println "Lean Chess"
  IO.println "This version validates normal movement, castling, en passant, promotion, checkmate, stalemate, and draw rules."
  playLoop initialGame "e2e4"
  pure 0
