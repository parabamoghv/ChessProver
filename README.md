# ChessProver

ChessProver is a two-player command-line chess simulator written in Lean 4.
The same definitions that execute a game are intended to support formal proofs
about legal play, reachability, mate, and endgames. This is a chess rules engine,
not a chess AI.

The project currently builds with Lean 4.30.0.

The code in this repository is generated with OpenAI Codex and reviewed and edited by me.

## Current Status

The simulator is playable and the core rules are implemented:

- a bounded `Fin 8` geometry and a FEN-order, 64-cell vector board;
- ordinary plies, captures, promotion, castling, and en passant;
- pseudo-legal and legal validation layers;
- turn, castling-right, en-passant, king-safety, and no-king-capture checks;
- check, checkmate, stalemate, threefold repetition, and the fifty-move rule;
- full six-field FEN parsing and a command-line game loop;
- executable Scholar's Mate, Fool's Mate, en-passant, and CLI tests;
- witness-carrying one-step and finite reachability theory;
- the first King-vs-King continuation and invariant-preservation results.

Initially, the engine used a function-valued board,
`Square -> Option Piece`. Repeated updates made longer CLI games progressively
slow, so the board now uses a concrete vector while preserving a square-based
public API.

## Run It

Build the library, executable, and tests:

```powershell
lake build
```

Start a game:

```powershell
lake exe chess
```

Enter plies in coordinate notation, for example `e2e4` or `e7e8Q`.
Square letters and promotion suffixes may be upper- or lowercase. The parser
accepts king and pawn suffixes as raw requests, but validation rejects them as
illegal promotion targets.

Load a position with all six FEN fields:

```text
fen rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1
```

The CLI is only a parser and renderer. Chess rules remain in the pure engine.

## Engine Architecture

The engine is layered so that execution, board-local chess rules, stateful
legality, and played-game history remain distinct:

```text
Geometry -> Piece -> Board -> Ply -> Execution -> Movement -> PseudoLegal
                     Board + Piece -> GameState
                     PseudoLegal + GameState -> Legal -> Game -> CLI
```

### Board and plies

```lean
abbrev BoardIndex := Fin 8

structure Square where
  file : BoardIndex
  rank : BoardIndex

structure Board where
  cells : Vector (Option Piece) 64

structure Ply where
  src : Square
  dst : Square
  promotion : Option PieceKind := none
```

Board cells are stored in FEN order: `a8`, `b8`, ..., `h8`, then rank by rank
down to `h1`. Clients use `Board.get`, `Board.set`, `Board.remove`, and the
execution API rather than indexing the vector directly.

`Ply` records user intent. Successful pseudo-legal validation interprets it as
one of four board effects:

```lean
inductive PlyEffect where
  | ordinary
  | promotion (kind : PieceKind)
  | enPassant (capturedPawn : Square)
  | castle (rookSrc rookDst : Square)
```

Execution is total and deterministic. Validation is responsible for deciding
whether a requested effect is meaningful and legal.

### Validation layers

```lean
validatePseudoLegalPly :
  Board → Ply → Except PseudoLegalPlyError PseudoLegalPly

validateLegalPly :
  GameState → Ply → Except LegalPlyError LegalPly
```

Pseudo-legal validation is board-local. It checks source and destination
occupancy, piece movement, sliding paths, pawn movement and promotion shape,
en-passant shape, and classical castling shape. Classical castling requires the
king and rook on their exact home squares, their classical destination squares,
and a clear king-to-rook path.

Legal validation adds stateful rules:

- the source piece belongs to the side to move;
- castling and en-passant state permits the interpreted effect;
- castling does not start in, pass through, or end in check;
- the ply does not capture a king;
- the moving side is not left in check.

`LegalPly` contains the pseudo-legal certificate and the fully updated next
`GameState`. Applying a legal ply therefore returns the state already recorded
by its certificate.

### Special moves

Promotion is requested through `Ply.promotion`. Validation requires promotion
on a pawn ply to the final rank and permits only queen, rook, bishop, or knight.
Execution moves the pawn and replaces it at the destination with the promoted
piece kind.

En passant is recognized from board shape during pseudo-legal validation. The
legal layer additionally requires the destination to equal the current
`GameState.enPassantTarget`. A target is stored only after a double pawn march
when an adjacent opponent pawn can actually capture; it is cleared after the
next ply.

Castling is represented by the king's source and destination plus the rook
source and destination in `PlyEffect.castle`. Pseudo-legal validation checks the
classical king and rook home squares, exact destinations, and clear king-to-rook
path. Legal validation checks historical rights and king-path safety. Execution
relocates king and rook atomically; this lower execution primitive can also
represent Chess960-style king/rook relocation even though validation currently
recognizes classical castling only.

### Game state and termination

`GameState` is the chess-position key:

```lean
structure GameState where
  board : Board
  turn : Color
  castlingRights : CastlingRights
  enPassantTarget : Option Square
```

`Game` adds newest-first position history and the halfmove clock. Its terminal
results are checkmate, stalemate, threefold repetition, and the fifty-move
rule. Pawn plies, including promotion, and captures reset the halfmove clock.

## Theory Architecture

Executable definitions and their small API lemmas live in `Chess/Engine`.
Reusable implementation-facing proofs live in `Chess/Theory/Engine`.
Higher-level theory is phrased in terms of game states, legal plies, games, and
reachability.

`Reachability.OneStep source target` carries the witness ply and a certificate
that applying it produces `target`. `Reachability.ReachablePath` carries a
finite chain of such steps; `Reachability.Reachable` is its propositional
existence wrapper. The theory also contains continuation/checkmate predicates
and mutually inductive `MateSequence` and `GetsMatedSequence` data.

Successful application recovers its witnessing `LegalPly` without choice. The
recovery implementation is opaque so downstream theory uses its validator and
next-state equations without unfolding the engine. Consequently,
`OneStep.piece` and `OneStep.plyEffect` expose the moved piece and interpreted
effect. `OneStep.src`, `OneStep.dst`, and `OneStep.color` provide the basic
chess-level transition data. The current API proves source occupancy, exclusion
of a same-color target, source clearing, promotion-aware destination contents,
piece-specific movement facts, effect-specific changed squares, and unchanged
contents everywhere else. These facts are lifted through pseudo-legal
validation, legal validation, and application.

The King-vs-King development currently provides:

- a material-only `KingVsKingEndgame` class;
- `KingPairData`, recording the two unique, separated king squares;
- `KingVsKingPositionData`, adding the absence of all other pieces;
- a constructed legal king ply from every `KingVsKingPositionData` position;
- `KingPairData` for the initial state;
- computed next king squares for a `OneStep`, with proofs that both squares
  contain the correctly colored kings in the resulting state.

The next endgame milestone is to preserve all remaining `KingPairData` fields
across one legal step, lift that preservation along reachable paths, and combine
it with the material class to obtain the full King-vs-King continuation result.

## Layout

```text
Chess/
  Engine/
    Geometry.lean
    Piece.lean
    Board.lean
    Ply.lean
    Execution.lean
    Movement.lean
    GameState.lean
    PseudoLegal.lean
    Legal.lean
    Game.lean
    CLI.lean

  Theory/
    AGENT.md
    Reachability.lean
    Engine/
      Geometry.lean
      PseudoLegal.lean
      Legal.lean
      Game.lean
    Pieces/
      King.lean
    Endgames/
      README.md
      KingVsKing.lean

Test/
  ScholarsMate.lean
  FoolsMate.lean
  EnPassant.lean
  CLI.lean

scripts/
  test_cli_timed.py
```

See [Roadmap.md](Roadmap.md) for detailed design decisions, completed API work,
and future proof goals. [BoardRefactor.md](BoardRefactor.md) records the vector
board migration.
