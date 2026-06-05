# Lean Chess

This repository contains a Lean 4 chess simulator built around a proof-friendly
engine design.

The goal is to build:

- a working command-line chess player for two humans;
- a small, proof-friendly chess engine;
- a growing Lean theory about the engine, legal moves, mate, and endgames.

The current source of truth is [Roadmap.md](Roadmap.md). It describes the engine
architecture, move layers, proof roadmap, CLI plan, and future theory goals.

## Current Status

The core data layer is in place: finite board coordinates, pieces,
function-valued boards, raw moves, move effects, deterministic execution,
game-state context, pseudo-legal validation, and a shared movement-predicate
layer.

Next goals:

1. Add `Attack.lean` on top of `Movement.lean`.
2. Use attack detection in `Legal.lean` for legal move king
   safety.

## Current Development

The engine is being built from a proof-friendly foundation. The current
completed layers are geometry, pieces, board operations, move intent, move
execution, movement predicates, and game-state vocabulary.

```lean
abbrev BoardIndex := Fin 8

structure Square where
  file : BoardIndex
  rank : BoardIndex
```

Implemented engine files:

- `Geometry.lean`: bounded coordinates, squares, deltas, distances, adjacency,
  line predicates, `allSquares`, and small API lemmas;
- `Piece.lean`: colors, piece kinds, promotion targets, and pieces;
- `Board.lean`: function-valued board representation, board updates, canonical
  occupied-square lists, piece counting, king lookup, the standard starting
  board, initial material-count theorems, update lemmas, `Repr`, and
  `DecidableEq` via `toPieceList`;
- `Move.lean`: raw move intent and interpreted `MoveEffect`;
- `Execution.lean`: deterministic ordinary, promotion, en-passant, castling, and
  interpreted-effect execution, with square-level API lemmas;
- `Movement.lean`: shared board-local movement and attack-shape predicates for
  pawns, pieces, and classical castling shape;
- `GameState.lean`: castling rights, en-passant privilege, the current chess
  position state, and `GameState.initial`, with `Repr` and `DecidableEq`;
- `PseudoLegal.lean`: board-local move validation, pseudo-legal certificates,
  movement-shape errors, and first source-piece API lemmas, refactored through
  `Movement.lean`.

The intended board representation is:

```lean
abbrev Board := Square → Option Piece
```

This README is the public-facing overview, while `Roadmap.md` remains the
working checklist.

The next implementation target is `Attack.lean`. Pseudo-legal validation is
board-local; legal validation will later use game state for turn, castling
rights, en-passant privilege, and king safety.

`MoveEffect` is intentionally board-only: it describes how to update the board,
not how to update the whole `GameState`. State consequences such as creating an
en-passant privilege after a pawn double march will be computed separately from
movement predicates during legal/state update.

## Planned Build Order

- [ ] engine core;
- [ ] basic API and proofs;
- [ ] CLI parser and playable command-line interface;
- [ ] deeper theory, including mate-in-n and endgames.

## Folder Layout

The project separates executable engine code from larger theory files:

```text
Chess/
  Engine/
    Geometry.lean
    Piece.lean
    Board.lean
    Move.lean
    Execution.lean
    Movement.lean
    PseudoLegal.lean
    Attack.lean
    GameState.lean
    Legal.lean
    Status.lean
    Cli.lean

  Theory/
    Engine/
      Execution.lean
      PseudoLegal.lean
      Legal.lean

    Endgames/
      KingKing.lean
      Queen.lean
      Rook.lean
      Pawn.lean

    Mate.lean
```

Engine files may include small `@[simp]` lemmas that are part of the local API,
such as board `get`/`set` facts. Larger preservation, reachability, legality,
and endgame theorems should live under `Chess/Theory/`.

## Notes

This is not a chess AI. It is a chess rules engine and simulator, designed so
that the same definitions can also support formal proofs.
