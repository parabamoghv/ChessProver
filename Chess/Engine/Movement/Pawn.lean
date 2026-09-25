import Chess.Engine.Movement.Common

namespace Chess.Movement

abbrev pawnStartRank (color : Color) : BoardIndex :=
  absoluteRank color 1

abbrev pawnStartRankSquare (color : Color) (file : BoardIndex) : Square :=
  atRelativeRank color 1 file

abbrev pawnPenultimateRank (color : Color) : BoardIndex :=
  penultimateRank color

abbrev pawnPenultimateRankSquare (color : Color) (file : BoardIndex) : Square :=
  penultimateRankSquare color file

def pawnFinalRank (color : Color) : BoardIndex :=
  finalRank color

def pawnEnPassantRank (color : Color) : BoardIndex :=
  enPassantRank color

def pawnInitialSingleMarchDestination (color : Color) (file : BoardIndex) : Square :=
  match color with
  | .white => { file, rank := 2 }
  | .black => { file, rank := 5 }

def pawnDoubleMarchDestination (color : Color) (file : BoardIndex) : Square :=
  match color with
  | .white => { file, rank := 3 }
  | .black => { file, rank := 4 }


inductive PawnDirection where
  | singleMarchNoPromotion
  | doubleMarch
  | attackRightNoPromotion
  | attackLeftNoPromotion
  | singleMarchPromotion
  | attackRightPromotion
  | attackLeftPromotion
  deriving Repr, DecidableEq

namespace PawnDirection

def step : Color →  PawnDirection → Int × Int
  | .white, .singleMarchNoPromotion => (0, 1)
  | .white, .doubleMarch => (0, 2)
  | .white, .attackRightNoPromotion => (1, 1)
  | .white, .attackLeftNoPromotion => (-1, 1)
  | .white, .singleMarchPromotion => (0, 1)
  | .white, .attackRightPromotion => (1, 1)
  | .white, .attackLeftPromotion => (-1, 1)
  | .black, .singleMarchNoPromotion => (0, -1)
  | .black, .doubleMarch => (0, -2)
  | .black, .attackRightNoPromotion => (-1, -1)
  | .black, .attackLeftNoPromotion => (1, -1)
  | .black, .singleMarchPromotion => (0, -1)
  | .black, .attackRightPromotion => (-1, -1)
  | .black, .attackLeftPromotion => (1, -1)

def all : List PawnDirection :=
  [.singleMarchNoPromotion, .doubleMarch, .attackRightNoPromotion, .attackLeftNoPromotion]

def promotionDirections : List PawnDirection :=
  [.singleMarchPromotion, .attackRightPromotion, .attackLeftPromotion]

def attackDirections : List PawnDirection :=
  [.attackRightNoPromotion, .attackLeftNoPromotion, .attackRightPromotion, .attackLeftPromotion]

def isPawnDoubleMarchSquare (color : Color) (src dst : Square) : Bool :=
  if src.rank = pawnStartRank color then
    src.offset?.uncurry (step color .doubleMarch) = some dst
  else
    false

def isPawnSingleMarchSquare (color : Color) (src dst : Square) : Bool :=
  src.offset?.uncurry (step color .singleMarchNoPromotion) = some dst

def isPawnPromotionSquare (color : Color) (_ dst : Square) : Bool :=
  dst.rank = finalRank color

def pawnDirection? (color : Color) (src dst : Square) : Option PawnDirection :=
  if isPawnDoubleMarchSquare color src dst then
    some .doubleMarch
  else if isPawnSingleMarchSquare color src dst then
    if isPawnPromotionSquare color src dst then
      some .singleMarchPromotion
    else
      some .singleMarchNoPromotion
  else if src.offset?.uncurry (step color .attackRightNoPromotion) = some dst then
    if isPawnPromotionSquare color src dst then
      some .attackRightPromotion
    else
      some .attackRightNoPromotion
  else if src.offset?.uncurry (step color .attackLeftNoPromotion) = some dst then
    if isPawnPromotionSquare color src dst then
      some .attackLeftPromotion
    else
      some .attackLeftNoPromotion
  else
    none

end PawnDirection

def isPawnAttackSquare (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  match PawnDirection.pawnDirection? color src dst with
  | some pawnDir =>
      match board.get dst with
      | some piece => piece.color ≠ color
      | none => false
  | none => false

/-- The on-board squares attacked by a pawn, independent of occupancy. -/
def pawnAttackSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  (pawnAttackForwardDirection color).flatMap fun rayDir =>
    rayAttackSquares board color src { direction := rayDir, distance := 1 }

def isPawnSingleMarch (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  let df := dst.fileInt - src.fileInt
  let dr := dst.rankInt - src.rankInt
  (df, dr) = (pawnSingleForwardDirection color) && board.get dst = none

def pawnSingleMarchSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  let (df, dr) := (pawnSingleForwardDirection color)
  match Square.offset? src df dr with
  | none => []
  | some dst => if board.get dst = none then [dst] else []

def isPawnDoubleMarch (board : ChessBoard) (color : Color) (src dst : Square) : Bool :=
  let pawnIntermediateSquare := pawnInitialSingleMarchDestination color src.file
  let pawnDoubleMarchSquare := pawnDoubleMarchDestination color src.file
  src.rank = pawnStartRank color && dst = pawnDoubleMarchSquare && board.get pawnIntermediateSquare = none && board.get dst = none

def pawnDoubleMarchSquares (board : ChessBoard) (color : Color) (src : Square) : List Square :=
  let pawnIntermediateSquare := pawnInitialSingleMarchDestination color src.file
  let pawnDoubleMarchSquare := pawnDoubleMarchDestination color src.file
  if src.rank = pawnStartRank color && board.get pawnIntermediateSquare = none && board.get pawnDoubleMarchSquare = none then
    [pawnDoubleMarchSquare]
  else
    []

end Chess.Movement
