# ChessProver

ChessProver is a two-player command-line chess simulator written in Lean 4.
The same definitions that run a game are also used to prove statements about
legal play, reachability, mate, and endgames.

The project currently builds with Lean 4.30.0.

The code in this repository is generated with OpenAI Codex and reviewed and
edited by me.

![Fool's Mate in the command-line interface](Media/FoolsMatePlay.png)

![A King-vs-King theorem in Lean](Media/KingVsKingEndgame.png)

## Play Chess

Build the project:

```powershell
lake build
lake build chess
```

Start the command-line player:

```powershell
lake exe chess
```

Enter plies in coordinate notation:

```text
e2e4
g8f6
e7e8Q
```

Promotion letters are written after the destination square. The engine accepts
the input shape first, then validation decides whether the ply is actually
legal.

You can also load a full six-field FEN position from inside the CLI:

```text
fen rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1
```

For a quick Fool's Mate demo, paste these plies after starting `lake exe chess`:

```text
f2f3
e7e5
g2g4
d8h4
```

A simple King-and-Queen versus King setup can be loaded with:

```text
fen 8/8/8/8/8/8/5Q2/4K2k w - - 0 1
```

## Engine Overview

The engine is layered so that board execution, chess movement, game-state
legality, and played-game history stay separate:

```text
Geometry -> Piece -> ChessBoard -> Ply -> Execution -> Movement -> PseudoLegal
                     ChessBoard + Piece -> GameState
                     PseudoLegal + GameState -> Legal -> Game -> CLI
```

The board is a concrete 64-cell vector in FEN order: `a8`, `b8`, ..., `h8`,
then rank by rank down to `h1`. The public API is square-based, so most code
uses `ChessBoard.get`, `ChessBoard.set`, `ChessBoard.remove`, and execution helpers rather
than direct vector indexing.

```lean
abbrev BoardIndex := Fin 8

structure Square where
  file : BoardIndex
  rank : BoardIndex

structure ChessBoard where
  cells : Vector (Option Piece) 64

structure Ply where
  src : Square
  dst : Square
  promotion : Option PieceKind := none
```

The engine interprets a requested `Ply` as one of four effects:

```lean
inductive PlyEffect where
  | ordinary
  | promotion (kind : PieceKind)
  | enPassant (capturedPawn : Square)
  | castle (rookSrc rookDst : Square)
```

Execution is total and deterministic. Validation decides whether a requested
ply is meaningful and legal.

## Validation

ChessProver uses two main validation layers.

Pseudo-legal validation is board-local. It checks that a piece moves like that
piece, that sliding pieces have clear paths, that pawns move or capture with a
valid shape, and that promotion, en passant, and castling have the right board
shape.

```lean
inductive PseudoLegalPlyError where
  | sourceEmpty
  | targetOwnPiece
  | missingPromotion
  | invalidPromotionPiece
  | unexpectedPromotion
  | invalidPawnPly
  | invalidKnightPly
  | invalidBishopPly
  | invalidRookPly
  | invalidQueenPly
  | invalidKingPly
  | invalidCastleShape
  | invalidEnPassantShape
```

Legal validation adds the stateful chess rules: whose turn it is, whether
castling and en-passant rights permit the interpreted effect, whether castling
passes through check, whether a king is being captured, and whether the moving
side is left in check.

```lean
inductive LegalPlyError where
  | pseudoLegalError (error : PseudoLegalPlyError)
  | wrongTurn
  | invalidCastlingRight
  | invalidEnPassantTarget
  | kingPassesThroughCheck
  | cannotCaptureKing
  | kingLeftInCheck
```

The main entry points are:

```lean
validatePseudoLegalPly :
  ChessBoard -> Ply -> Except PseudoLegalPlyError PseudoLegalPly

validateLegalPly :
  GameState -> Ply -> Except LegalPlyError LegalPly

applyLegalPly :
  GameState -> Ply -> Except LegalPlyError GameState
```

## Special Moves

Promotion is requested through `Ply.promotion`. Validation requires a pawn ply
to the final rank and permits promotion only to queen, rook, bishop, or knight.

En passant is recognized from board shape during pseudo-legal validation. The
legal layer additionally requires the destination to match the current
`GameState.enPassantTarget`.

Castling is represented as a king ply together with a rook source and rook
destination in `PlyEffect.castle`. The pseudo-legal layer checks classical king
and rook home squares, exact destinations, and clear king-to-rook path. The
legal layer checks historical castling rights and king-path safety.

## Game State And Termination

`GameState` is the position key. It contains exactly the information needed to
decide legal plies from the current position:

```lean
structure GameState where
  board : ChessBoard
  turn : Color
  castlingRights : CastlingRights
  enPassantTarget : Option Square
```

`Game` adds played-game history and the halfmove clock:

```lean
structure Game where
  current : GameState
  history : List GameState
  halfmoveClock : Nat
```

Implemented terminal results are:

- checkmate;
- stalemate;
- threefold repetition;
- the fifty-move rule.

Pawn plies, including promotion, and captures reset the halfmove clock.

## Theory

Executable definitions and small API lemmas live in `Chess/Engine`. Reusable
implementation-facing proofs live in `Chess/Theory/Engine`. Higher-level chess
theory is written using game states, legal plies, games, and reachability.

The basic atom of the theory is `Reachability.OneStep source target`: one legal
ply played from one game state to the next. In ordinary chess language, it is a
single half-move together with the proof that the engine accepts it.

Finite reachability is built from chains of `OneStep`s. This lets later theory
talk about positions that arise through legal play instead of arbitrary boards.

For King versus King, the theory defines an `IsKingVsKingEndgame` predicate:
the position has exactly one white king, exactly one black king, no other
pieces, and is reachable from the initial position. Reachability matters
because it rules out impossible raw boards, such as adjacent kings.

The current King-vs-King result proves that both colors can always continue and
neither color can checkmate the other. The detailed strategy lives in
[Chess/Theory/Endgames/README.md](Chess/Theory/Endgames/README.md).

## Current Status

The engine is implemented and more or less stable:

- bounded `Fin 8` geometry;
- FEN-order 64-cell vector board;
- ordinary plies, captures, promotion, castling, and en passant;
- pseudo-legal and legal validation layers;
- turn, castling-right, en-passant, king-safety, and no-king-capture checks;
- check, checkmate, stalemate, threefold repetition, and the fifty-move rule;
- full six-field FEN parsing;
- playable command-line loop;
- executable Scholar's Mate, Fool's Mate, en-passant, FEN, and CLI tests;
- witness-carrying one-step and finite reachability theory;
- King-vs-King continuation and no-checkmate theory.

Initially, the engine used a function-valued board,
`Square -> Option Piece`. Longer CLI games became too slow, so the board now
uses a concrete vector while preserving a square-based public API.

## Roadmap

Near-term engine work:

- support standard algebraic notation, such as `e4`, `Nf3`, `Qh4#`, and
  castling notation;
- keep polishing CLI ergonomics and position-loading examples.

Near-term theory work:

- extend endgame theory beyond King versus King;
- develop pawn endgames as the next major milestone;
- add mate-in-`n` examples and more reusable reachability lemmas;
- continue separating clean chess statements from engine implementation facts.

## Layout

```text
Chess/
  Engine/
    Geometry.lean
    Piece.lean
    ChessBoard.lean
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
    OneStep.lean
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

See [Roadmap.md](Roadmap.md) for detailed design notes and future proof goals.
[ChessBoardRefactor.md](ChessBoardRefactor.md) records the vector chess-board migration.

## Thanks

Suggestions, corrections, examples, and proof ideas are very welcome. The goal
is a chess simulator people can play with and a Lean development people can
read, inspect, and extend.
