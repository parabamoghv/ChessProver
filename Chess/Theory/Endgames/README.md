# Endgame Theory

This folder contains endgame-specific chess theory.  The engine-level facts
needed by several endgames should live in `Chess/Theory/Engine`, while this
folder should state and prove results using game states, legal plies, and
reachable-position data.

## King Versus King Strategy

The king-versus-king development is organized in three layers.

1. `KingVsKingEndgame`

   This is the material-only class.  It says every square is either empty, the
   side-to-move king, or the opponent king.  It does not assert reachability,
   uniqueness of kings, or king separation.

2. `KingPairData`

   This is the general king invariant.  It records the side-to-move king
   square, the opponent king square, uniqueness of those kings, and geometric
   separation.  This should be true at the initial state and should be
   preserved along reachable paths by legal `OneStep`s.

3. `KingVsKingPositionData`

   This is the detailed bare-kings workhorse.  It contains the located,
   separated kings and proves every non-king square is empty.  The intended
   construction is:

   - use `KingPairData` from reachability to obtain king locations and
     separation;
   - use `KingVsKingEndgame` to rule out all non-king pieces;
   - combine them into `KingVsKingPositionData`.

The continuation theorem is now proved from `KingVsKingPositionData`. If the
kings are separated by file distance, the construction moves the side-to-move
king vertically. Otherwise, rank separation supplies a safe horizontal move.
The resulting ply is proved pseudo-legal, legal, and sufficient to establish
`game.hasLegalPly = true`.

The initial state has `KingPairData`. For a legal `OneStep game next`, the
development also computes the two king squares in `next` and proves that each
contains the correctly colored king. The next preservation work is to prove
uniqueness and separation for these computed squares, completing a
`KingPairData next` value.

The remaining main composition is:

```lean
Reachability.ReachableFromInitial state →
KingVsKingEndgame state →
KingVsKingPositionData state
```

After one-step `KingPairData` preservation is lifted along reachable paths,
this composition and the established bare-kings continuation theorem will give
a legal ply for every reachable king-versus-king endgame state.
