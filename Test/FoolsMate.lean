import Chess.Engine.Game

namespace ChessTest.FoolsMate

open Chess

/-- Build a board square from zero-based file and rank literals. -/
def sq (file rank : BoardIndex) : Square :=
  { file, rank }

/-- A raw ply with no promotion request. -/
def ply (src dst : Square) : Ply :=
  { src, dst, promotion := none }

/-- White weakens the king: `f2f3`. -/
def f2f3 : Ply :=
  ply (sq 5 1) (sq 5 2)

/-- Black opens the queen diagonal: `e7e5`. -/
def e7e5 : Ply :=
  ply (sq 4 6) (sq 4 4)

/-- White advances the g-pawn two squares: `g2g4`. -/
def g2g4 : Ply :=
  ply (sq 6 1) (sq 6 3)

/-- Black delivers Fool's Mate: `d8h4#`. -/
def d8h4 : Ply :=
  ply (sq 3 7) (sq 7 3)

/-- Play one ply in an expected-success test line. -/
def thenPlay (game? : Except GameError Game) (ply : Ply) : Except GameError Game :=
  match game? with
  | Except.error error => Except.error error
  | Except.ok game => game.playPly ply

/--
The Fool's Mate line:
`1. f3 e5 2. g4 Qh4#`.
-/
def foolsMateGame? : Except GameError Game :=
  thenPlay
    (thenPlay
      (thenPlay
        (thenPlay (Except.ok Game.initial) f2f3)
        e7e5)
      g2g4)
    d8h4

/-- The final result of the Fool's Mate test line. -/
def foolsMateResult? : Except GameError (Option GameResult) :=
  match foolsMateGame? with
  | Except.error error => Except.error error
  | Except.ok game => Except.ok game.result?

/-- Whether the Fool's Mate test line reports checkmate for Black. -/
def foolsMateIsCheckmateBlack : Bool :=
  match foolsMateResult? with
  | Except.ok (some (.checkmate .black)) => true
  | _ => false

/-- The Fool's Mate test ends in checkmate for Black. -/
theorem foolsMate_checkmate_black :
    foolsMateIsCheckmateBlack := by
  native_decide

end ChessTest.FoolsMate
