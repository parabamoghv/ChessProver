# Lean Command Line Chess Player: Feasibility Study

## Goal

Build a command line chess game in Lean 4. This is a playable rules engine and CLI, not a chess AI. Two human players enter moves and the program validates them.

## What Lean Gives Us

Lean is both a programming language and an interactive theorem prover. For this project, we can use it first as a normal functional language:

- define data types for colors, pieces, squares, moves, boards, and game state;
- write pure functions for parsing, rendering, move validation, and game updates;
- use `IO` only at the outer command line boundary;
- later add proofs that important rules are preserved by moves.

The command line interface is just Lean's `IO` monad. `main` prints text with `IO.println`, reads input with `IO.getLine`, parses the move string, applies a pure chess function, then recurses with the next game state.

## Current Prototype

The repository contains a Lake executable project:

- `Chess/Basic.lean`: core board, pieces, parsing, rendering, and pseudo-legal move validation.
- `Chess/Rules.lean`: king safety, check, checkmate, stalemate, and fully legal move validation.
- `Chess/Scenarios.lean`: explicit board positions for rule checks.
- `Chess.lean`: library entry point.
- `Main.lean`: interactive command line loop.
- `lakefile.toml`: Lake build configuration.
- `lean-toolchain`: pins the Lean toolchain.

The prototype supports:

- initial chess position;
- board rendering in the terminal;
- move input such as `e2e4`;
- turn order;
- normal piece movement for king, queen, rook, bishop, knight, and pawn;
- captures;
- blocking checks for rooks, bishops, and queens;
- pawn one-step, two-step opening moves, and diagonal captures;
- pawn promotion with move suffixes like `e7e8q`;
- castling with explicit castling rights in `GameState`;
- en passant with explicit one-turn opportunity in `GameState`;
- threefold repetition with castling and en-passant privileges included in the position identity;
- fifty-move rule using a halfmove clock;
- move history;
- check;
- checkmate;
- stalemate;
- rejection of moves that leave the moving side's king in check.

The prototype does not yet support:

- insufficient material and other dead-position draw rules;
- move history;
- algebraic notation like `Nf3` or `O-O`.

## Feasibility

This project is very feasible in Lean. A non-AI chess game is mostly a small rules engine plus a text interface, and Lean is strong at modeling exactly this kind of state transition system.

The best architecture is:

1. Keep the chess engine pure.
   Functions like `validateMove : GameState -> Move -> Except MoveError Piece` and `applyMove : GameState -> Move -> Except MoveError GameState` should not perform command line IO.

2. Keep CLI code thin.
   `Main.lean` should only read text, print text, call parser and engine functions, and loop.

3. Grow legality in layers.
   First pseudo-legal piece movement, then king safety, then special moves, then game-ending states.

4. Add proofs after behavior stabilizes.
   Useful proof targets include board coordinates staying in range, a legal move preserving exactly one king per side, and turn alternation.

## Risks

- Full chess legality is more subtle than piece movement. Check, castling constraints, en passant timing, and promotion all require additional game-state fields.
- Lean's strictness around types can slow early prototyping, but it pays off by making illegal states harder to represent.
- Terminal UI is simple but limited. For a richer interface, the engine could stay in Lean while another frontend talks to it later.

## Recommendation

Proceed. Start with the current command line prototype, then implement full legal move detection. Only after the game is fully correct should we consider optional conveniences such as move history, PGN export, clocks, or a graphical frontend.

This is not an AI project. There is no search, evaluation function, or opponent engine required.
