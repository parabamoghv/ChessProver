import Chess.Rules

namespace Chess.Theory

open Chess

def IsCheckmateStatus : GameStatus -> Prop
  | .checkmate _ => True
  | _ => False

def IsTerminalStatus : GameStatus -> Prop
  | .checkmate _ => True
  | .stalemate _ => True
  | .threefoldRepetition => True
  | .fiftyMoveRule => True
  | _ => False

def CanContinue : GameStatus -> Prop
  | .active => True
  | .check _ => True
  | _ => False

def Step (game next : GameState) : Prop :=
  exists move, applyLegalMove game move = Except.ok next

-- `Reaches game final` means `final` can be reached from `game`
-- by a finite sequence of legal moves. The sequence may have length zero.
inductive Reaches : GameState -> GameState -> Prop where
  | refl (game : GameState) : Reaches game game
  | trans {game mid final : GameState} :
      Step game mid -> Reaches mid final -> Reaches game final

def DeadPosition (game : GameState) : Prop :=
  forall final, Reaches game final -> Not (IsCheckmateStatus (gameStatus final))

def PlayStep (game next : GameState) : Prop :=
  CanContinue (gameStatus game) /\ Step game next

inductive PlayReachesIn : Nat -> GameState -> GameState -> Prop where
  | zero (game : GameState) : PlayReachesIn 0 game game
  | succ {n : Nat} {game mid final : GameState} :
      PlayStep game mid -> PlayReachesIn n mid final -> PlayReachesIn (n + 1) game final

def GameEndsWithin (n : Nat) (game : GameState) : Prop :=
  forall final, PlayReachesIn n game final -> IsTerminalStatus (gameStatus final)

end Chess.Theory
