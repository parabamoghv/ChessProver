# Lean Chess

A small command line chess game written in Lean 4. This is a game player for two humans, not a chess AI.

## Run

This project is pinned to Lean `v4.29.1` in `lean-toolchain`.

If elan is configured normally:

```powershell
lake build
lake exe chess
```

In this workspace, elan tried to check GitHub before using the local toolchain, so the verified offline command was:

```powershell
C:\Users\parab\.elan\toolchains\leanprover--lean4---v4.29.1\bin\lake.exe build
.\.lake\build\bin\chess.exe
```

Enter moves in long coordinate form:

```text
e2e4
g8f6
q
```

## How Lean Talks To The Command Line

Lean keeps side effects inside the `IO` monad. The chess rules are pure functions, while `Main.lean` is the shell around them.

The flow is:

1. `main` starts the program and prints intro text.
2. `gameLoop` renders the current board with `IO.println`.
3. It reads one line from standard input:

   ```lean
   let stdin <- IO.getStdin
   let input <- stdin.getLine
   ```

4. It trims and parses the string as a move such as `e2e4`.
5. It calls pure engine code:

   ```lean
   applyLegalMove game move
   ```

6. If the move is legal, it recursively calls `gameLoop` with the new `GameState`.
7. If the move is illegal, it prints the error and loops with the old state.

That separation is important. It means most of the chess code can be tested, reasoned about, and eventually proved without involving the terminal.

## Current Rule Coverage

Implemented:

- board, colors, pieces, squares, moves, and game state;
- initial chess position;
- turn order;
- normal movement for all six piece types;
- captures;
- blocked-path checks for rook, bishop, and queen;
- pawn one-step, two-step opening, and diagonal capture;
- pawn promotion with move suffixes like `e7e8q`;
- castling with king moves like `e1g1`, `e1c1`, `e8g8`, and `e8c8`;
- en passant with normal coordinate moves like `e5d6`;
- threefold repetition, including side to move, castling rights, and en-passant privilege in the repeated-position key;
- fifty-move rule using a 100-halfmove clock;
- move history;
- check;
- checkmate;
- stalemate;
- rejecting moves that leave your own king in check.

Not implemented yet:

- algebraic notation.

## Project Shape

- `Chess/Basic.lean`: board, pieces, parsing, rendering, and pseudo-legal movement.
- `Chess/Rules.lean`: king safety, check, checkmate, stalemate, and fully legal moves.
- `Chess/Cli.lean`: shared terminal UI used by both executables.
- `Chess/Scenarios.lean`: explicit board positions for rule checks.
- `Main.lean`: command line interface.
- `Test.lean`: editable custom-position entry point.

## Quick Rule Checks

Fool's mate is recognized by the CLI:

```text
f2f3
e7e5
g2g4
d8h4
```

You can ask Lean to evaluate explicit checkmate and stalemate scenarios:

```powershell
C:\Users\parab\.elan\toolchains\leanprover--lean4---v4.29.1\bin\lake.exe env lean StatusCheck.lean
```

For editable custom positions, change `customBoard` and `customGame` in `Test.lean`, then run:

```powershell
C:\Users\parab\.elan\toolchains\leanprover--lean4---v4.29.1\bin\lake.exe exe test
```

By default, `test` starts a playable two-rooks-vs-king endgame.

When editing custom boards, pawns may only be placed on ranks 2 through 7. A pawn on rank 1 or rank 8 is an invalid position; use a promoted piece instead.

If a king is in check in a custom position, that king's color must be the side to move.

Every custom board must also have exactly one white king, exactly one black king, at most one piece on each square, and no more than eight pawns per side.

Castling rights are part of `GameState`. Custom boards default to no castling rights unless you set `castlingRights`, and any enabled right must have the matching king and rook on their home squares.

En passant opportunity is part of `GameState`. It is set after a qualifying two-square pawn move and expires after the next move.

The fifty-move rule uses `halfmoveClock` in `GameState`. It increments after quiet non-pawn moves and resets after any pawn move or capture.
