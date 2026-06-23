# Endgame Theory

This folder contains endgame-specific chess theory.  The engine-level facts
needed by several endgames should live in `Chess/Theory/Engine`, while this
folder should state and prove results using game states, legal plies, and
reachable-position data.

## King Versus King Strategy

The king-versus-king development is organized in four layers.

1. `IsKingVsKingMaterial`

   This material-only class says there is exactly one king of each color and
   that every occupied square contains a king.

2. `IsKingVsKingEndgame`

   This proposition-valued class extends `IsKingVsKingMaterial` with
   `ReachableFromInitial`. It states the semantic endgame condition without
   choosing a concrete reachability witness.

3. `KingPairData`

   This is the general king invariant. It assigns each color a unique king
   square and records geometric separation between the white and black kings.
   Turn-relative king squares are derived views. This data is true initially
   and preserved along reachable paths by legal `OneStep`s.

4. `KingVsKingEndgameData`

   This is the detailed bare-kings workhorse. It assigns a square to each
   color, proves those squares contain the corresponding kings, records
   white/black separation, and proves every other square is empty.
   Turn-relative king squares are derived views. The intended construction is:

   - use `KingPairData` from reachability to obtain king locations and
     separation;
   - use `IsKingVsKingMaterial` to rule out all non-king pieces;
   - combine them constructively into `KingVsKingEndgameData`.

The continuation theorem is now proved from `KingVsKingEndgameData`. If the
kings are separated by file distance, the construction moves the side-to-move
king vertically. Otherwise, rank separation supplies a safe horizontal move.
The resulting ply is proved pseudo-legal, legal, and sufficient to establish
`game.hasLegalPly = true`.

The initial state has `KingPairData`. This data is preserved across every legal
`OneStep` and transported constructively along an explicit `ReachablePath`.

The established constructive composition is:

```lean
Reachability.ReachablePath GameState.initial state →
IsKingVsKingMaterial state →
KingVsKingEndgameData state
```

At the proposition-only class level, this gives the choice-free conclusion
`Nonempty (KingVsKingEndgameData state)`. A separate noncomputable definition
uses `Classical.choice` when an actual data value is required. The final
continuation theorem avoids choice by eliminating `Nonempty` directly into the
proposition that the endgame state has a legal ply.

King-only occupancy is preserved first across one legal step and then along
finite reachable paths. Combined with transported `KingPairData` and
transitivity of initial reachability, this proves that every state reachable
from an `IsKingVsKingEndgame` state is itself an `IsKingVsKingEndgame`.
Consequently both colors always have a legal continuation in every reachable
future state, and neither color can checkmate from a king-versus-king endgame.
