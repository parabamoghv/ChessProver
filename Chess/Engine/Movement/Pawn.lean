import Chess.Engine.Movement.Common

namespace Chess.Movement

def pawnForwardDelta : Color → Int
  | .white => 1
  | .black => -1

def pawnStartRank : Color → Nat
  | .white => 1
  | .black => 6

def pawnPenultimateRank : Color → Nat
  | .white => 6
  | .black => 1

def pawnFinalRank : Color → Nat
  | .white => 7
  | .black => 0

def pawnEnPassantRank : Color → Nat
  | .white => 4
  | .black => 3

def isPawnAttackSquare (color : Color) (src dst : Square) : Bool :=
  Square.absInt (Square.fileDelta src dst) = 1 &&
    Square.rankDelta src dst = pawnForwardDelta color

/-- The on-board squares attacked by a pawn, independent of occupancy. -/
def pawnAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  [-1, 1].filterMap fun fileStep =>
    match src.offset? fileStep (pawnForwardDelta color) with
    | none => none
    | some dst =>
        match board.get dst with
        | some piece => if piece.color = color then none else some dst
        | none => some dst

def pawnSingleMarch (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  Square.fileDelta src dst = 0 &&
    Square.rankDelta src dst = pawnForwardDelta color &&
    board.isEmpty dst

def pawnDoubleMarch (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  Square.fileDelta src dst = 0 &&
    Square.rankDelta src dst = 2 * pawnForwardDelta color &&
    decide (src.rankNat = pawnStartRank color) &&
    board.isEmpty dst &&
    match src.offset? 0 (pawnForwardDelta color) with
    | some middle => board.isEmpty middle
    | none => false

end Chess.Movement
