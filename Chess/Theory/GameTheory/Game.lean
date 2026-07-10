namespace GameTheory

/--
A minimal model of a turn-based game.

The type `Move s` is dependent on the current state, so a term
`m : Move s` should be read as a legal move available at `s`.  This keeps the
abstract theory clean: legality is represented by inhabiting the move type
rather than by carrying a separate legality proof.

The fields `turn` and `result` are intentionally independent.  A concrete game
may later prove compatibility facts, such as terminal states having no player
to move, but the base structure does not impose those policies.
-/
structure TurnGame where
  /-- The players or agents who may be assigned turns. -/
  Player : Type
  /-- The game states or positions. -/
  State : Type
  /-- The legal moves available from a state. -/
  Move : State → Type
  /-- The possible terminal outcomes of the game. -/
  Result : Type
  /-- The player whose turn it is, or `none` when no player is to move. -/
  turn : State → Option Player
  /-- The terminal result of a state, when the game is already over. -/
  result : State → Option Result
  /-- Apply a legal move to produce the next state. -/
  next : (s : State) → Move s → State

namespace TurnGame

variable (G : TurnGame)

/--
Data witnessing that `target` is obtained from `source` by one legal move.

Because `Move source` is the type of legal moves at `source`, the only extra
certificate needed is that applying the move produces the advertised target
state.
-/
structure OneStep (source target : G.State) where
  /-- The legal move witnessing the transition. -/
  move : G.Move source
  /-- Applying the witness move produces the target state. -/
  next_eq : G.next source move = target

/--
Data witnessing a finite path of legal moves from one state to another.

This is the move-by-move version of reachability: a value of
`ReachablePath source target` contains every legal move played along the path,
not just the proposition that such a path exists.
-/
inductive ReachablePath : G.State → G.State → Type where
  /-- Every state reaches itself by the empty path. -/
  | refl (state : G.State) : ReachablePath state state
  /-- Append one legal move to an existing reachable path. -/
  | cons {source middle target : G.State} :
      ReachablePath source middle →
      G.OneStep middle target →
      ReachablePath source target

/-- The number of legal moves carried by a reachable path. -/
def ReachablePath.length {source target : G.State}
    (path : G.ReachablePath source target) : Nat :=
  match path with
  | ReachablePath.refl _ => 0
  | ReachablePath.cons path _ => path.length + 1

/--
`target` is reachable from `source` when there exists a finite legal-move path
from `source` to `target`.
-/
def Reachable (source target : G.State) : Prop :=
  Nonempty (G.ReachablePath source target)

/-- Every state is reachable from itself by the empty path. -/
theorem reachable_refl (state : G.State) :
    G.Reachable state state :=
  ⟨ReachablePath.refl state⟩

/-- Append one legal move to a reachable path. -/
theorem reachable_step
    {source middle target : G.State}
    (hReach : G.Reachable source middle)
    (hStep : G.OneStep middle target) :
    G.Reachable source target := by
  rcases hReach with ⟨path⟩
  exact ⟨ReachablePath.cons path hStep⟩

/-- One-step reachability gives finite reachability. -/
theorem reachable_of_oneStep
    {source target : G.State}
    (h : G.OneStep source target) :
    G.Reachable source target :=
  ⟨ReachablePath.cons (ReachablePath.refl source) h⟩

/-- Finite reachability is transitive. -/
theorem reachable_trans
    {source middle target : G.State}
    (hLeft : G.Reachable source middle)
    (hRight : G.Reachable middle target) :
    G.Reachable source target := by
  rcases hRight with ⟨path⟩
  induction path with
  | refl =>
      exact hLeft
  | cons path step ih =>
      exact G.reachable_step ih step

/--
`ForcesWithin friendly accept n s` means that the coalition `friendly` can force
an acceptable terminal result from `s` within `n` plies.

The definition is intentionally adversarial:

* if the current player is friendly, it is enough to exhibit one move;
* if the current player is not friendly, every move must preserve the claim;
* at depth zero, the state must already have an acceptable terminal result.

The predicate `friendly : G.Player → Prop` lets the same definition cover a
single player, a coalition, or a cooperative game where every player is
friendly.
-/
def ForcesWithin
    (friendly : G.Player → Prop) [DecidablePred friendly]
    (accept : G.Result → Prop) :
    Nat → G.State → Prop
  | 0, s =>
      ∃ r, G.result s = some r ∧ accept r
  | n + 1, s =>
      match G.result s with
      | some r => accept r
      | none =>
          match G.turn s with
          | none => False
          | some p =>
              if friendly p then
                ∃ m : G.Move s, ForcesWithin friendly accept n (G.next s m)
              else
                ∀ m : G.Move s, ForcesWithin friendly accept n (G.next s m)

/--
Specialization of `ForcesWithin` to the coalition consisting of a single
player.

For a two-player adversarial game, this is the usual notion that player `p`
can force an accepted result within `n` plies.
-/
def PlayerForcesWithin
    [DecidableEq G.Player]
    (p : G.Player) (accept : G.Result → Prop)
    (n : Nat) (s : G.State) : Prop :=
  G.ForcesWithin (fun q => q = p) accept n s

/--
A state is winning for a coalition if the coalition can force an acceptable
result in some finite number of plies.

This packages the existential bound separately from `ForcesWithin`; tablebase
proofs usually establish the stronger bounded statement first.
-/
def WinningPosition
    (friendly : G.Player → Prop) [DecidablePred friendly]
    (accept : G.Result → Prop) (s : G.State) : Prop :=
  ∃ n, G.ForcesWithin friendly accept n s

/--
Single-player convenience wrapper for `WinningPosition`.
-/
def PlayerWinningPosition
    [DecidableEq G.Player]
    (p : G.Player) (accept : G.Result → Prop) (s : G.State) : Prop :=
  ∃ n, G.PlayerForcesWithin p accept n s

/--
An enumeration of the legal moves of a turn game.

This is deliberately separate from `TurnGame`: the semantic definitions only
need dependent legal moves, while automation and tablebase tactics need a
finite list to split universal reply goals.  Duplicates are harmless for
soundness, though a concrete implementation may choose to prove stronger
normalization facts later.
-/
structure FiniteMoves where
  /-- A finite list of all legal moves available from a state. -/
  moves : (s : G.State) → List (G.Move s)
  /-- Every legal move appears in the move list. -/
  complete : ∀ (s : G.State) (m : G.Move s), m ∈ moves s

/--
A bridge from an external raw-move format into the dependent legal move type of
a game.

The abstract game theory does not mention raw moves. A tablebase tactic can
receive a raw move, decode it at the current state, and proceed only after the
decoder produces an actual `Move s`.
-/
structure MoveDecoder where
  /-- The external syntax used by a tablebase or parser. -/
  RawMove : Type
  /-- Try to interpret a raw move as a legal move at the given state. -/
  decode : (s : G.State) → RawMove → Option (G.Move s)

end TurnGame

end GameTheory
