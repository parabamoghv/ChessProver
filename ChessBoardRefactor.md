# ChessBoard Refactor Notes

This note records the board representation refactor from the original
function-valued board to a concrete sixty-four-cell board.

## Decision

`ChessBoard` is now a structure containing a one-dimensional vector:

```lean
structure ChessBoard where
  cells : Vector (Option Piece) 64
```

The vector order follows FEN board order:

```text
a8, b8, c8, d8, e8, f8, g8, h8,
a7, b7, ...,
...
a1, b1, c1, d1, e1, f1, g1, h1
```

Initially the engine used:

```lean
abbrev ChessBoard := Square -> Option Piece
```

That representation was proof-friendly, but repeated play created layered
function updates. Terminal checks such as checkmate and stalemate inspect the
board many times, so played CLI positions became much slower than equivalent
positions loaded directly from FEN.

## Engine Changes

- `ChessBoard` changed from an abbrev/function to a structure.
- `ChessBoard.cells` stores `Vector (Option Piece) 64`.
- `ChessBoard.fenIndexNat` maps a `Square` to its FEN-order natural index.
- `ChessBoard.fenIndex` maps a `Square` to `Fin 64`.
- `ChessBoard.squareOfFenIndex` maps `Fin 64` back to a `Square`.
- `ChessBoard.empty` is built with `Vector.ofFn`.
- `ChessBoard.initial` is built with `Vector.ofFn` in FEN order.
- `ChessBoard.get` reads from `cells` using `fenIndex`.
- `ChessBoard.set` updates `cells` using `Vector.set`.
- `ChessBoard.remove`, `ChessBoard.movePiece`, `ChessBoard.isEmpty`, `ChessBoard.isOccupied`,
  `ChessBoard.pathClear`, `ChessBoard.pieceCount`, `ChessBoard.toPieceList`, and
  `ChessBoard.kingSquare?` keep the same public API shape.
- `ChessBoard` now derives `DecidableEq` structurally from the vector.
- `Repr ChessBoard` still prints through `ChessBoard.toPieceList`.

## API and Proof Changes

- `ChessBoard.ext` was reproved through vector extensionality.
- `ChessBoard.get_empty`, `ChessBoard.get_set_same`, and `ChessBoard.get_set_other` were
  reproved against the vector implementation.
- Added `ChessBoard.set_empty_none`, used by empty-board execution lemmas.
- Existing `ChessBoard.toPieceList` membership and injectivity lemmas were preserved.
- The old custom `DecidableEq ChessBoard` via `toPieceList` was removed because
  structural vector equality is now available.

## Downstream Repairs

- `Execution.lean` no longer uses `funext` for empty-board executor lemmas;
  it uses the board API instead.
- `Execution.lean` castling other-square proof now uses `ChessBoard.get_set_other`
  instead of unfolding board functions.
- `Movement.lean` and `Legal.lean` empty-board proofs now avoid unfolding
  `ChessBoard.empty`.

## Review Points

- Check that the FEN index convention is correct:
  `a8 = 0`, `h8 = 7`, `a1 = 56`, `h1 = 63`.
- Check that `ChessBoard.get` and CLI/FEN rendering agree on square orientation.
- Check that the public API remains square-based, so most engine files do not
  depend on the vector internals.
- Check that `DecidableEq ChessBoard` is now structural, avoiding repeated
  `toPieceList` comparison during history checks.

## Verification

The full project builds with:

```bash
lake build
```

The executable target should also be rebuilt explicitly when timing the CLI:

```bash
lake build chess
```

After the vector board and early-exit terminal-status changes, a scripted
ten-ply CLI session completed in roughly `0.09s`, and a played Scholar's Mate
session completed in roughly `0.20s` on the local machine used for this
refactor.
