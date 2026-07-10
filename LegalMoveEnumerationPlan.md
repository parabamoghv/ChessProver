# Efficient Legal Move Enumeration Plan

## Session goal

Build an executable, proved-complete enumeration of every legal chess move from a
`GameState`, and use it to provide the finite move list required by
`GameState.asTurnGame`:

```lean
GameState.allLegalMoves
    (state : GameState) :
    List (Σ next : GameState, Reachability.OneStep state next)
```

The final construction should support a `GameTheory.TurnGame.FiniteMoves`
instance/value for `GameState.asTurnGame` without retaining the current
brute-force enumeration of every source, destination, and promotion choice.

This document is the working plan. Update it when implementation reveals a
different dependency, proof obligation, or performance tradeoff.

## Current architecture

The relevant layers are:

```text
Chess/Engine/Geometry.lean
  -> Chess/Engine/ChessBoard.lean
  -> Chess/Engine/Movement.lean
  -> Chess/Engine/PseudoLegal.lean
  -> Chess/Engine/GameState.lean
  -> Chess/Engine/Legal.lean
  -> Chess/Engine/Execution.lean

Chess/Engine/*
  -> Chess/Theory/Engine/*
  -> Chess/Theory/OneStep.lean
  -> Chess/Theory/Reachability.lean
  -> Chess/Theory/Engine/TurnGame.lean
```

At present, `Legal.candidatePlies` generates all
`64 * 64 * 7 = 28672` raw `Ply` values. `Legal.legalPlies` validates every one,
while `GameState.hasLegalPly` performs the same broad search with early exit.
This is finite and straightforward to prove complete, but it repeats expensive
board and attack checks for overwhelmingly impossible moves.

`GameState.asTurnGame.Move state` is already exactly:

```lean
Σ next : GameState, Reachability.OneStep state next
```

and `GameTheory.TurnGame.FiniteMoves` asks for a list of those values plus a
proof that every move is in it.

## Viability conclusion

The goal is viable. The recommended design is a two-stage generator:

1. Generate a small, complete list of piece-aware raw `Ply` candidates from
   the pieces belonging to the side to move.
2. Pass those candidates through the existing `validateLegalPly` function.

The generator should encode movement geometry, blockers, occupancy, promotion
expansion, castling shapes, and en-passant shapes. The existing validator should
remain the single source of truth for stateful legality and king safety. This
avoids duplicating the most delicate rules while reducing the candidate set
from 28,672 requests to a number close to the position's pseudo-legal moves.

The central proof obligation is completeness, not merely agreement on examples:

```lean
ply ∈ generatedCandidates game ↔
  ∃ legal, validateLegalPly game ply = .ok legal
```

In practice this will probably be split into a generator soundness statement
and the essential completeness direction:

```lean
validateLegalPly game ply = .ok legal ->
  ply ∈ generatedCandidates game
```

After filtering by `validateLegalPly`, prove exact membership for the resulting
legal-certificate list.

## Architectural restrictions and risks

### Preserve the engine/theory boundary

`Reachability.OneStep` is a theory-layer type. Therefore
`GameState.allLegalMoves` must be a namespace definition in the theory bridge,
not a data field added to the engine `GameState` structure and not a definition
in `Chess/Engine`. Putting it in the engine would create a forbidden dependency
from engine code back into theory.

The engine should expose something like:

```lean
Legal.generatedPlies : GameState -> List Ply
Legal.legalPlies : GameState -> List LegalPly
```

The theory bridge can map each `LegalPly` certificate to the dependent pair
containing its `next` state and the corresponding `Reachability.OneStep`.

### Avoid import cycles during the folder split

Piece files will share geometry, board queries, and ray traversal. Dispatch code
may import all piece files, but an individual piece file must not import the
dispatcher. Shared definitions such as `CastleSide`, home squares, pawn rank
constants, and generic ray traversal need a deliberately low-level home.

The current `Movement.lean` imports `Chess.Theory.Engine.ChessBoard`, which is
opposite the documented layering direction. Before or during the split, inspect
why this import is needed and replace it with the narrowest engine import if
possible. Do not deepen this dependency.

### Attack squares are not always move destinations

The proposed bishop algorithm mixes two related but distinct concepts:

- attacked/controlled squares, used for check and castling safety;
- pseudo-legal destinations, which exclude squares occupied by a friendly
  piece but include an enemy-occupied stopping square.

For chess attack semantics, a friendly occupied square is normally controlled
even though the bishop cannot move onto it. Existing
`bishopAttacksSquare board src dst` is based on a clear path and can therefore
report the occupied endpoint as attacked. Consequently, one list should not be
silently used for both meanings. Prefer either separate functions or a generic
ray traversal with two projections, and state each membership theorem precisely.

Pawn attacks versus pawn moves are an even stronger reason to keep these APIs
separate.

### Special moves require state, not only a board

Castling rights and the en-passant target are fields of `GameState`. Piece-local
board move generation cannot establish their full legality. It may generate the
small number of correctly shaped candidates and let `validateLegalPly` reject
them, or a state-aware special-move generator may prefilter them. Begin with the
first option because it minimizes duplicated logic.

Promotions must expand each pawn destination on the final rank into exactly the
four legal promotion targets: queen, rook, bishop, and knight. Non-promotion
moves must carry `promotion := none`.

### Legal filtering still performs king-safety checks

Piece-aware generation removes the dominant brute-force cost but each candidate
will still be applied and checked for self-check. This is a good first efficient
implementation. Pin/check-evasion-aware generation can be a later optimization
only after measurement; it is substantially harder to prove correct.

### Dependent-pair equality may affect the final completeness proof

`FiniteMoves.complete` asks for list membership of dependent pairs containing
proof-bearing `OneStep` values. Two extensionally identical moves can contain
different proof terms. Lean's proof irrelevance should handle proposition-valued
certificate fields, but the exact `OneStep` representation and sigma equality
may require a small extensionality lemma. Design the mapping canonically from
`LegalPly` and prove the bridge lemma early before committing to the final API.

### Preserve current work

The worktree already contains modified, deleted, and untracked files, including
files directly relevant to this project. Treat all of them as user work. Before
each phase, inspect the diff and make narrow edits without reverting or
overwriting unrelated changes.

## Proposed module layout

The exact split should be validated against Lean imports before moving code:

```text
Chess/Engine/PieceMovement/
  Common.lean       -- directions/ray traversal and shared list helpers
  Pawn.lean         -- attacks, marches, captures, promotion destinations
  Knight.lean       -- fixed offsets
  Bishop.lean       -- diagonal rays
  Rook.lean         -- orthogonal rays
  Queen.lean        -- diagonal + orthogonal rays
  King.lean         -- adjacent moves; possibly castle shape helpers
  Special.lean      -- optional: promotion expansion, en passant, castling

Chess/Engine/Movement.lean
  -- compatibility facade and piece dispatcher importing the modules above
```

Do not split merely by file size. Put a definition in the lowest module that
has all required inputs, and keep stateful legal validation in `Legal.lean`.
During migration, `Movement.lean` can re-export old names so downstream code and
proofs continue to compile. Renaming `bishopAttacksSquare` to
`isBishopAttackSquare` is cosmetic and should be deferred unless compatibility
aliases make it essentially free.

## Function families and contracts

Names are provisional. Each enumerator needs a Boolean/list correspondence
theorem.

### Generic helpers

- bounded offset-list generation;
- ray traversal in a direction until the board edge or first occupied square;
- attack-ray squares, including the first occupied endpoint;
- move-ray destinations, including an enemy endpoint and excluding a friendly
  endpoint;
- membership lemmas relating traversal output to direction, path clearance,
  and endpoint occupancy.

### Per-piece APIs

- Pawn:
  - attack squares from fixed diagonal offsets;
  - single/double march destinations;
  - capture and en-passant-shaped destinations;
  - promotion expansion.
- Knight:
  - eight bounded offsets, filtered by destination occupancy for moves;
  - occupancy-independent attack targets where appropriate.
- Bishop:
  - four diagonal rays.
- Rook:
  - four orthogonal rays.
- Queen:
  - union of bishop and rook rays.
- King:
  - eight adjacent offsets;
  - two castling-shaped candidates handled separately from ordinary attacks.

For every piece, distinguish at least these layers:

```lean
...AttacksSquare : ... -> Square -> Bool
...AttackSquares : ... -> List Square
...MoveSquares   : ... -> List Square
```

Only introduce all three when they have real consumers. The required theorem
shape is:

```lean
dst ∈ ...AttackSquares ... ↔ ...AttacksSquare ... dst = true
```

Move-square theorems additionally encode friendly/enemy endpoint rules.

## Implementation phases

### Phase 0: Baseline and specification

- Build the current project and run the existing tests without changing code.
- Record baseline build/test results and, if practical, evaluation time for
  initial-position `legalPlies` and `hasLegalPly`.
- Inventory every import and use of `Movement.*`, `candidatePlies`,
  `legalPlies`, and `hasLegalPly`.
- Decide the canonical ordering and duplicate policy. Prefer deterministic,
  duplicate-free output, though `FiniteMoves` itself permits duplicates.

Exit condition: current behavior and dependency surface are documented.

### Phase 1: Shared bounded traversal

- Implement bounded offset and ray-list helpers in a low-level engine module.
- Prove termination structurally (a maximum of seven ray steps is convenient).
- Prove membership/stop-at-blocker lemmas before using the helpers broadly.
- Add focused tests for edges, empty rays, friendly blockers, enemy blockers,
  and occupied endpoints.

Exit condition: ray and offset helpers compile with reusable correctness lemmas.

### Phase 2: Piece modules, one at a time

Recommended order: knight, king ordinary moves, bishop, rook, queen, pawn.
This progresses from fixed offsets to rays and leaves the rule-dense pawn last.

For each piece:

1. Move or wrap the existing Boolean predicate without changing semantics.
2. Add the list-valued attack API.
3. Prove Boolean/list membership equivalence.
4. Add move destinations with occupancy semantics if needed.
5. Prove their membership characterization.
6. Compile all downstream imports before continuing.

Exit condition: all ordinary pieces have proved-complete local enumerators and
existing callers still work through the facade.

### Phase 3: Special candidate construction

- Expand promotion destinations into the four valid promotion kinds.
- Generate at most two castling-shaped king plies from the home square.
- Generate en-passant-shaped pawn plies only near the state target, or initially
  generate the two diagonal shapes and let validation reject them.
- Prove every pseudo/legal special move is represented.

Exit condition: no legal promotion, castle, or en-passant move can be omitted.

### Phase 4: Position-wide candidate enumeration

- Enumerate occupied squares containing `game.turn` pieces.
- Dispatch by `PieceKind` to the corresponding destination generator.
- Construct raw `Ply` values with correct promotion fields.
- Filter candidates using the unchanged `validateLegalPly`.
- Prove:
  - generated sources belong to the side to move;
  - generated candidates have piece-appropriate shapes;
  - every successfully validated ply occurs in the candidate list;
  - membership in the filtered list is equivalent to successful validation.
- Replace internal uses of brute-force `candidatePlies` only after these proofs
  are complete. Consider retaining a clearly named exhaustive generator as a
  specification/reference implementation for tests and proofs.

Exit condition: efficient `Legal.legalPlies game` is sound and complete relative
to `validateLegalPly`.

### Phase 5: `hasLegalPly` and terminal status

- Rebase `GameState.hasLegalPly` on the new generator with early exit.
- Repair the small theory API lemmas that currently unfold
  `Legal.candidatePlies` directly.
- Preserve checkmate/stalemate behavior and prove the existing equivalences to
  existence of an applicable legal ply.

Exit condition: terminal-state APIs no longer depend on the 28,672-ply search.

### Phase 6: Dependent all-legal-moves bridge

- In the theory bridge, convert each engine `LegalPly` to:

  ```lean
  ⟨legal.next, Reachability.OneStep ...⟩
  ```

- Define `GameState.allLegalMoves` with the requested sigma type.
- Prove every `GameState.asTurnGame.Move state` occurs in this list.
- Package it as `GameState.asTurnGameFiniteMoves` (name provisional), a
  `GameTheory.TurnGame.FiniteMoves GameState.asTurnGame` value or instance.
- Add any required sigma/`OneStep` extensionality lemma in the narrowest theory
  module.

Exit condition: `FiniteMoves.complete` is proved without axioms or brute-force
source/destination enumeration.

### Phase 7: Verification and optimization

- Run the full build and all existing scenario tests.
- Add move-count regression tests at least for:
  - initial position (20);
  - positions with check evasions;
  - castling legal/illegal cases;
  - en passant legal and self-check-illegal cases;
  - all four promotions;
  - checkmate and stalemate (0).
- Differential-test the efficient enumerator against the retained exhaustive
  reference on a useful set of reachable and synthetic positions.
- Benchmark before/after. Optimize further only from measurements.

Exit condition: correctness is regression-tested, completeness is proved, and
the new implementation shows a material reduction in enumeration work.

## Proof strategy

Prefer compositional proofs over proving the whole generator correct at once:

1. bounded offsets are complete for their explicit delta list;
2. a ray list is characterized by direction, board bounds, path clearance, and
   first-blocker behavior;
3. each piece list is equivalent to its existing Boolean predicate plus the
   relevant occupancy condition;
4. dispatch is complete by cases on `PieceKind`;
5. board-wide enumeration is complete because every square occurs in
   `allSquares`;
6. successful `validatePseudoLegalPly` exposes the source piece and movement
   facts needed to enter the generated list;
7. successful `validateLegalPly` implies successful pseudo-legal validation, so
   legal completeness follows;
8. filtering converts raw candidates into `LegalPly` certificates;
9. the certificate-to-`OneStep` bridge establishes `FiniteMoves.complete`.

Keep executable definitions in `Chess/Engine`, reusable low-level proofs in
`Chess/Theory/Engine` when they are not small API lemmas, and chess-level
dependent move/reachability proofs in `Chess/Theory` as required by
`Chess/Theory/AGENT.md`.

## Decisions to revisit during implementation

- Whether attack-square lists or only move-square lists are needed for every
  piece.
- Whether the first friendly blocker belongs in an attack list; settle this by
  matching the existing attack predicate and chess-control semantics exactly.
- Whether `Special.lean` is useful or whether special candidate generation fits
  more cleanly in pawn/king modules plus `Legal.lean`.
- Whether `legalPlies` should return `List LegalPly`, `List Ply`, or both. The
  certificate list is most useful for the final dependent bridge; raw plies are
  useful for CLI/testing.
- Whether the exhaustive generator should remain public as a specification
  oracle or be test-only after migration.
- Whether list ordering is part of the public API. Avoid proving or promising a
  specific ordering unless a consumer needs it.

## Definition of done

The project goal is achieved when all of the following hold:

- piece-aware generation is used instead of the broad 28,672-candidate search;
- every generated result is legal;
- every legal ply is represented, by theorem;
- attack and move destination semantics are explicitly separated and proved;
- castling, en passant, and all four promotions are covered;
- `GameState.allLegalMoves state` has type
  `List (Σ next, Reachability.OneStep state next)`;
- a complete `FiniteMoves` implementation exists for `GameState.asTurnGame`;
- full tests/build pass and differential tests agree with the exhaustive oracle;
- no engine-to-theory dependency or import cycle has been introduced.
