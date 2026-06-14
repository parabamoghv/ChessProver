# Lean Chess

This repository contains a Lean 4 chess simulator built around a proof-friendly
engine design.

The goal is to build:

- a working command-line chess player for two humans;
- a small, proof-friendly chess engine;
- a growing Lean theory about the engine, legal plies, mate, and endgames.

The current source of truth is [Roadmap.md](Roadmap.md). It describes the engine
architecture, ply layers, proof roadmap, CLI plan, and future theory goals.

## Current Status

The core engine is in place: finite board coordinates, pieces, a concrete
sixty-four-cell vector board, raw plies, ply effects, deterministic execution,
game-state context, pseudo-legal validation, legal validation, legal ply
enumeration, game status, play history, threefold repetition, the fifty-move
rule, full FEN setup, and a playable command-line loop.

Initially the engine used a function-valued board, `Square -> Option Piece`.
That was proof-friendly, but repeated played positions made the command-line
player slow, so the board is now a compact FEN-order vector.

Next goals:

1. Continue hardening the CLI boundary with more parser/render tests.
2. Extend reachability theory from one-step reachability to finite legal play.

## Current Development

The engine is being built from a proof-friendly foundation. The current
completed layers are geometry, pieces, board operations, ply intent, ply
execution, movement predicates, game-state vocabulary, pseudo-legal validation,
legal ply validation, game/play history, terminal results, CLI parsing/rendering,
full exact FEN setup, and executable smoke tests.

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
- `Board.lean`: FEN-order `Vector (Option Piece) 64` board representation,
  board updates, canonical occupied-square lists, piece counting, king lookup,
  the standard starting board, initial material-count theorems, update lemmas,
  `Repr`, and structural `DecidableEq`;
- `Ply.lean`: raw ply intent and interpreted `PlyEffect`;
- `Execution.lean`: deterministic ordinary, promotion, en-passant, castling, and
  interpreted-effect execution, with square-level API lemmas;
- `Movement.lean`: shared board-local movement and attack-shape predicates for
  pawns, pieces, classical castling shape, and square-control checks;
- `GameState.lean`: castling rights, the normalized en-passant target, the current chess
  position state, and `GameState.initial`, with `Repr` and `DecidableEq`;
- `PseudoLegal.lean`: board-local ply validation, pseudo-legal certificates,
  movement-shape errors, and first source-piece API lemmas, refactored through
  `Movement.lean`;
- `Legal.lean`: game-state-local legal validation, including turn, castling
  rights, en-passant target matching, castling king-path safety, king safety after the
  ply, legal certificates, `applyLegalPly`, legal ply enumeration, early-exit
  legal-ply existence checks, check, checkmate, and stalemate;
- `Game.lean`: played-game history, threefold repetition, fifty-move rule,
  terminal results, and `Game.playPly`.

Implemented theory files:

- `Chess/Theory/Engine/Legal.lean`: facts about validator layers, successful
  legal validation, errors, ply status, checkmate, and stalemate;
- `Chess/Theory/Engine/Game.lean`: facts about `Game.result?` and `Game.playPly`;
- `Chess/Theory/Reachability.lean`: one-step reachability by legal ply
  application, counted `ReachableIn n`, existential finite reachability,
  reachability from the initial state, legal-ply existence bridges,
  always-continue/cannot-checkmate predicates, color-blind mate-in-ply
  predicates, and the fact that the player who just played is not in check.

Executable tests:

- `Test/ScholarsMate.lean`: Scholar's Mate ends in checkmate for White;
- `Test/FoolsMate.lean`: Fool's Mate ends in checkmate for Black.
- `Test/CLI.lean`: ply parsing, board rendering, and full FEN setup.
- `Test/EnPassant.lean`: normalized en-passant targets and en-passant capture.

Run the interactive CLI with:

```bash
lake exe chess
```

Inside the CLI, load a full FEN position with:

```text
fen rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1
```

Run everything with:

```bash
lake build
```

The board representation is:

```lean
structure Board where
  cells : Vector (Option Piece) 64
```

The cells are stored in FEN order: `a8`, `b8`, ..., `h8`, then rank by rank
down to `h1`. Public board operations remain square-based through `Board.get`
and `Board.set`. See [BoardRefactor.md](BoardRefactor.md) for the refactor
notes.

This README is the public-facing overview, while `Roadmap.md` remains the
working checklist.

Pseudo-legal validation is board-local. Legal validation uses game state for
turn, castling rights, en-passant target matching, castling path safety, and king
safety. The current attack/control predicates live in `Movement.lean`; a
separate `Attack.lean` can still be added later if the attack API grows large.

`PlyEffect` is intentionally board-only: it describes how to update the board,
not how to update the whole `GameState`. State consequences such as castling
rights, en-passant target updates, and turn switching are handled by legal/state
update. Play-level consequences such as repetition history and halfmove clocks
are handled by `Game.playPly`.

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
    Ply.lean
    Execution.lean
    Movement.lean
    PseudoLegal.lean
    GameState.lean
    Legal.lean
    Game.lean
    Cli.lean

  Theory/
    Reachability.lean

    Engine/
      Execution.lean
      PseudoLegal.lean
      Legal.lean
      Game.lean

    Endgames/
      KingKing.lean
      Queen.lean
      Rook.lean
      Pawn.lean

    Mate.lean

Test/
  ScholarsMate.lean
  FoolsMate.lean
```

Engine files may include small `@[simp]` lemmas that are part of the local API,
such as board `get`/`set` facts. Larger preservation, reachability, legality,
and endgame theorems should live under `Chess/Theory/`.

## Notes

This is not a chess AI. It is a chess rules engine and simulator, designed so
that the same definitions can also support formal proofs.
