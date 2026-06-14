# Theory Development Guidelines

This folder contains theorem-facing development for the chess engine.

## Layering

Theory should flow outward from the executable engine:

```text
Chess/Engine
  -> Chess/Theory/Engine
  -> Chess/Theory/*
```

`Chess/Engine` contains executable definitions and small local API lemmas.
`Chess/Theory/Engine` contains reusable engine-facing lemmas about those
definitions. More specialized theory, such as endgames or mate theory, should
depend on these layers rather than reaching into low-level details directly.

## Engine-Theory Boundary

When working anywhere under `Chess/Theory`, do not edit files under
`Chess/Engine` unless explicitly said so by the user.

If a proof attempt in the theory folder reveals that the engine API is missing
something, or that an engine definition has an awkward theorem-facing shape,
stop and report the issue. If possible, include the desired lemma statement or
a small counterexample. Engine changes should be an explicit separate task.

## Non-Engine Theory Restrictions

Outside `Chess/Theory/Engine`, theorem statements and definitions should be at
the legal-move and game-state level.

Allowed concepts outside `Chess/Theory/Engine`:

- `GameState`
- `LegalMove`
- `validateLegalMove`
- `applyLegalMove`
- `Game`
- `Game.playMove`
- check, checkmate, stalemate, and other status predicates
- reachability predicates built from legal moves or played games

Avoid exposing these concepts outside `Chess/Theory/Engine`:

- `Board`
- `PseudoLegalMove`
- `validatePseudoLegalMove`
- piece-specific pseudo-legal movement internals
- low-level board update details

If a specialized theory needs a fact about boards, pseudo-legal moves, movement,
or execution, first prove or import an appropriate reusable lemma from
`Chess/Theory/Engine`.

## Readability Goal

Specialized theory files should read like chess theory, not engine plumbing.
Prefer definitions and theorem statements phrased in terms of positions, legal
moves, games, reachability, mate, and draw outcomes.

Low-level proof work is allowed, but it should be hidden behind reusable lemmas
in `Chess/Theory/Engine` whenever possible.

## Reachability Direction

Reachability theory should be layered:

1. one legal move from one `GameState` to another;
2. finite sequences of legal moves;
3. played-game reachability through `Game.playMove`;
4. specialized consequences for checkmate, stalemate, draw, and endgames.

The intended high-level theory should quantify over reachable `GameState`s,
not arbitrary board configurations, unless the file is explicitly part of
`Chess/Theory/Engine`.
