# ChessProver Roadmap

This roadmap records the architecture, completed milestones, and next proof
goals for ChessProver. The project is a working chess simulator whose executable
engine is also the foundation for formal chess theory.

The project has four main phases:

- [x] engine core;
- [ ] engine API and basic proofs (in progress);
- [x] CLI parser and playable command-line interface;
- [ ] deeper theory, including mating sequences and endgame theory (in progress).

This document focuses first on the engine.

## File Structure

Keep the implementation and theory organized as follows:

```text
Chess/
  Engine/
    Geometry.lean
    Piece.lean
    ChessBoard.lean
    Ply.lean
    Execution.lean
    Movement.lean
    PseudoLegal.lean
    GameState.lean
    Legal.lean
    Game.lean
    CLI.lean

  Theory/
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

## File Flow

The intended dependency flow is:

```text
Geometry -> Piece -> ChessBoard -> Ply -> Execution -> Movement -> PseudoLegal
                   ChessBoard + Piece -> GameState
                   PseudoLegal + GameState -> Legal -> Game -> CLI
```

Conceptually:

- `Geometry.lean`, `Piece.lean`, and `ChessBoard.lean` define the static data layer;
- `Ply.lean` defines raw ply data and interpreted ply effects;
- `Execution.lean` defines deterministic board updates from interpreted effects;
- `Movement.lean` defines reusable movement, attack-shape, pawn-march,
  castling-shape, and square-control predicates;
- `PseudoLegal.lean` checks board-local movement and shape rules only;
- `GameState.lean` defines stateful chess data such as turn and castling/en-passant state;
- `Legal.lean` checks stateful legality: turn, castling rights, en-passant target matching,
  king safety, legal ply enumeration, checkmate, and stalemate;
- `Game.lean` defines played games, history, repetition, fifty-move status,
  terminal results, and `Game.playPly`;
- `CLI.lean` parses and renders, but does not define chess rules.

Important split:

```text
validatePseudoLegalPly :
  ChessBoard → Ply → Except PseudoLegalPlyError PseudoLegalPly

validateLegalPly :
  GameState → Ply → Except LegalPlyError LegalPly
```

Pseudo-legal validation is board-local. Legal validation is game-state-local.

Consequences:

- en passant can be a pseudo-legal ply when the board has the en-passant shape; the
  matching en-passant target is checked only in `Legal.lean`;
- castling can be a pseudo-legal ply when the board has the castling shape; castling
  rights and king-safety along the path are checked only in `Legal.lean`;
- moving the wrong color is not a `PseudoLegalPlyError`; it is a
  `LegalPlyError`.

## Phase 1: Engine Core

The engine should separate board representation, ply execution, ply
validation, game state, attack detection, and game termination.

### Geometry and ChessBoard

Use bounded board coordinates from the beginning:

```lean
abbrev BoardIndex := Fin 8

structure Square where
  file : BoardIndex
  rank : BoardIndex
```

The board is a concrete sixty-four-cell vector:

```lean
structure ChessBoard where
  cells : Vector (Option Piece) 64
```

The cell order follows FEN board order: `a8`, `b8`, ..., `h8`, then rank by
rank down to `h1`. Public board operations remain square-based through
`ChessBoard.get`, `ChessBoard.set`, `ChessBoard.remove`, and `ChessBoard.movePiece`.

Initially the engine used a function-valued board, `Square -> Option Piece`.
That made the player slow after repeated moves because played boards accumulated
layers of function updates. The vector board keeps lookup and equality concrete.

Since every square has exactly one vector cell, duplicate-square errors are
impossible by construction. This removes a major source of proof noise from the
prototype.

At this stage, `ChessBoard` does not need many setup rules. The more important idea
is that boards become chess-relevant when they arise from legal play. Long-term,
the central predicate should be reachability from the initial game state by
legal plies.

Suggested board names:

- [x] `BoardIndex := Fin 8`: a bounded coordinate;
- [x] `Square`: a file and rank;
- [x] `ChessBoard`: a FEN-order `Vector (Option Piece) 64` board position;
- [x] `allSquares : List Square`: canonical square enumeration.

Geometry API:

- [x] safe natural-number constructor for board indices;
- [x] safe natural-number constructor for squares;
- [x] file and rank projections as `Nat` and `Int`;
- [x] signed file and rank deltas;
- [x] absolute file and rank distances;
- [x] same-file, same-rank, same-diagonal, and adjacency checks;
- [x] square offset with off-board failure.

Useful board API:

- [x] `ChessBoard.empty`
- [x] `ChessBoard.get`
- [x] `ChessBoard.set`
- [x] `ChessBoard.movePiece`
- [x] `ChessBoard.remove`
- [x] `ChessBoard.toPieceList`
- [x] `ChessBoard.pieceCount`
- [x] `ChessBoard.kingSquare?`
- [x] `ChessBoard.initialBackRankPiece`
- [x] `ChessBoard.initial`
- [x] `Repr ChessBoard` via `ChessBoard.toPieceList`
- [x] `DecidableEq ChessBoard` structurally through the vector
- [x] `allSquares`

The API should include basic update lemmas from the start:

- [x] getting a square after setting that same square;
- [x] getting a different square after setting;
- [x] source square is empty after moving;
- [x] destination square contains the moved piece after moving.
- [x] every other square is unchanged after moving.
- [x] empty board has an empty canonical piece list.

Geometry API lemmas:

- [x] `BoardIndex.ofNat?_eq_some`;
- [x] `BoardIndex.toNat_lt_eight`;
- [x] `BoardIndex.all_length`;
- [x] `Square.ofNat?_eq_some_file`;
- [x] `Square.ofNat?_eq_some_rank`;
- [x] `Square.fileDelta_self`;
- [x] `Square.rankDelta_self`;
- [x] `Square.fileDistance_self`;
- [x] `Square.rankDistance_self`;
- [x] `Square.sameFile_self`;
- [x] `Square.sameRank_self`;
- [x] `Square.sameDiagonal_self`;
- [x] `Square.adjacent_self` (geometric adjacency includes equality, while
  `kingAttacksSquare` additionally requires distinct squares);
- [x] `Square.sameFile_comm`;
- [x] `Square.sameFile_trans`;
- [x] `Square.sameRank_comm`;
- [x] `Square.sameRank_trans`;
- [x] `Square.sameDiagonal_comm`;
- [x] `Square.adjacent_comm`;
- [x] `Square.offset?_zero_zero`;
- [x] `allSquares_length`.

### Pieces and Ply Intent

A piece should contain a color and kind:

```lean
inductive Color where
  | white
  | black

inductive PieceKind where
  | king | queen | rook | bishop | knight | pawn

structure Piece where
  color : Color
  kind : PieceKind
```

A raw ply should be small. It records source, destination, and optional
promotion choice. Castling and en passant are not raw special instructions;
they are interpreted later from the board shape.

```lean
structure Ply where
  src : Square
  dst : Square
  promotion : Option PieceKind := none
```

Validation should return the interpreted effect of the ply:

```lean
inductive PlyEffect where
  | ordinary
  | promotion (kind : PieceKind)
  | enPassant (capturedPawn : Square)
  | castle (rookSrc rookDst : Square)
```

Promotion kind appears twice for a reason:

- `Ply.promotion` is optional requested data;
- `PlyEffect.promotion kind` is the accepted, validated interpretation.

If a pawn reaches the final rank without `Ply.promotion`, validation should
raise `missingPromotion`. If `Ply.promotion` is present but the ply is not a
pseudo-legal promotion shape, validation should reject it.

Ordinary, promotion, and en-passant moves relocate the moving piece from `src`
to `dst`. Promotion and en passant then perform one extra board update:

- promotion: replace the piece at `dst` with the promoted kind;
- en passant: remove the captured pawn square;

Castling is represented by the king source/destination in `Ply` plus rook
source/destination in `PlyEffect.castle`, but execution is atomic: read the
king and rook first, clear both source squares, then place both final pieces.
This supports Chess960-style positions where the king and rook may swap squares.

Suggested ply names:

- [x] `Ply`: raw user/engine ply intent;
- [x] `PlyEffect`: the validated execution effect inferred from board shape;
- [x] `CastleSide`: kingside or queenside;
- [x] `enPassantTarget : Option Square`: normalized game-state target for an
  actually available en-passant capture;
- [x] `PseudoLegalPly`: a certificate that a ply satisfies piece movement and board
  shape rules;
- [x] `LegalPly`: a certificate that a pseudo-legal ply also satisfies state rules
  and king safety.

### Ply Execution

Ply execution should be a small board update function. It should not decide
whether a ply satisfies chess rules; it should only perform the requested board
transformation.

`PlyEffect` is board-only. It records how the board changes, not how the full
`GameState` changes. In particular, a pawn double march remains an ordinary
board update; its en-passant consequence is computed later during game-state
update.

Execution rules:

- ordinary ply: destination receives the source piece, source becomes empty;
- promotion: ordinary ply, then replace the destination piece with the requested
  promotion kind;
- en passant: ordinary ply, then remove the captured pawn square;
- castling: atomically relocate king and rook using snapshots of their original
  source squares.

Execution should be total and deterministic for any interpreted
`PlyEffect`. The validation layers are responsible for producing meaningful
effects.

This layer should be deterministic and easy to prove facts about.

Suggested execution names:

- [x] `ChessBoard.applyPlyEffect`;
- [x] `ChessBoard.applyOrdinaryPly`;
- [x] `ChessBoard.applyPromotionPly`;
- [x] `ChessBoard.applyEnPassantPly`;
- [x] `ChessBoard.applyCastlePly`.

Pseudocode:

```lean
def ChessBoard.applyOrdinaryPly (board : ChessBoard) (ply : Ply) : ChessBoard :=
  board.movePiece ply.src ply.dst

def ChessBoard.applyPromotionPly
    (board : ChessBoard) (ply : Ply) (kind : PieceKind) : ChessBoard :=
  let board := board.applyOrdinaryPly ply
  match board.get ply.dst with
  | none => board
  | some piece =>
      board.set ply.dst (some { piece with kind := kind })

def ChessBoard.applyEnPassantPly
    (board : ChessBoard) (ply : Ply) (capturedPawn : Square) : ChessBoard :=
  (board.applyOrdinaryPly ply).remove capturedPawn

def ChessBoard.applyCastlePly
    (board : ChessBoard) (kingSrc kingDst rookSrc rookDst : Square) : ChessBoard :=
  let king := board.get kingSrc
  let rook := board.get rookSrc
  board
    |> ChessBoard.set kingSrc none
    |> ChessBoard.set rookSrc none
    |> ChessBoard.set kingDst king
    |> ChessBoard.set rookDst rook

def ChessBoard.applyPlyEffect
    (board : ChessBoard) (ply : Ply) (effect : PlyEffect) : ChessBoard :=
  match effect with
  | .ordinary => board.applyOrdinaryPly ply
  | .promotion kind => board.applyPromotionPly ply kind
  | .enPassant capturedPawn => board.applyEnPassantPly ply capturedPawn
  | .castle rookSrc rookDst =>
      board.applyCastlePly ply.src ply.dst rookSrc rookDst
```

The exact Lean implementation may avoid pipeline notation if it makes proofs
simpler. The important part is that the update order is fixed and documented.

Execution API lemmas:

- [x] effect branches reduce to their full executors:
  `applyPlyEffect_ordinary`, `applyPlyEffect_promotion`,
  `applyPlyEffect_enPassant`, `applyPlyEffect_castle`;
- [x] ordinary ply destination/source/other-square lemmas;
- [x] promotion ply destination/source/other-square lemmas;
- [x] en-passant ply destination/source/captured-pawn/other-square lemmas;
- [x] atomic castling king/rook destination/source/other-square lemmas;
- [x] `applyPlyEffect` square lemmas factor through the direct executor lemmas;
- [x] empty-board sanity lemmas for every executor and every `PlyEffect`.

Current proof-style conventions:

- prefer `exact` when a named lemma matches the goal directly;
- use `simpa using` when a named lemma needs light normalization;
- use `simp only [...]` when local hypotheses or a small fixed rewrite set are
  enough;
- use broader `simp [...]` only when it is genuinely doing definition reduction
  or case cleanup.

### Movement Predicates

`Movement.lean` is the shared vocabulary for board-local movement facts. It is
not a validator and does not produce errors. Instead, it supplies predicates
that can be reused by pseudo-legal validation and attack detection.

Implemented movement predicates:

- [x] pawn direction and rank helpers;
- [x] pawn attack shape;
- [x] pawn single march;
- [x] pawn double march;
- [x] knight attack shape;
- [x] bishop attack shape with path clearing;
- [x] rook attack shape with path clearing;
- [x] queen attack shape with path clearing;
- [x] king adjacent attack shape;
- [x] classical home squares for kings, queens, rooks, bishops, and knights;
- [x] classical king and rook castling destination squares;
- [x] castling-side inference from a king ply.

Next movement task:

- [x] refactor `PseudoLegal.lean` to use these predicates directly.

### Pseudo-Legal Moves

Pseudo-legal plies are built on top of ply intent, the current board, and
execution. They check board-local movement and shape facts only.

Pseudo-legal ply validation must not depend on `GameState`.

Pseudo-legal ply checks:

- [x] source square contains a piece;
- [x] target square does not contain a piece of the moving color;
- [x] ordinary moves satisfy the piece movement pattern;
- [x] sliding pieces do not ply through occupied squares;
- [x] pawns ply in the correct direction;
- [x] captures land on opponent pieces, except for en passant shape;
- [x] promotion starts from the penultimate rank and lands on the final rank;
- [x] promotion piece is queen, rook, bishop, or knight;
- [x] castling shape is a king ply from home square to the castling target;
- [x] raw castling board facts hold: exact king and rook home squares, exact
  classical destinations, an empty king destination, and a clear king-to-rook
  path;
- [x] en passant shape holds: pawn on fifth rank, diagonal ply to empty square,
  opponent pawn adjacent on the source rank.

This layer should not mention turn, castling rights, en-passant targets, check,
checkmate, or draw rules. It should define movement and board-shape validity.

Piece-specific validation should be considered:

- pawn validation handles pushes, captures, promotion shape, and en-passant
  board shape;
- king validation handles ordinary king moves and castling board shape;
- rook, bishop, knight, and queen validation handle their movement shape and
  blockers.

Piece-specific error types can keep proofs local and readable, while the global
`PseudoLegalPlyError` wraps them.

Current implementation note: pseudo-legal castling recognizes classical
castling board shape. The lower execution layer remains atomic and
Chess960-compatible, but Chess960 pseudo-legal recognition should be designed
explicitly before enabling it.

Suggested validation names:

- `validatePseudoLegalPly :
    ChessBoard → Ply → Except PseudoLegalPlyError PseudoLegalPly`
- `PseudoLegalPlyError`: source/target/piece-pattern/special-shape errors;
- `PseudoLegalPly.piece`: the source piece established by validation;
- `PseudoLegalPly.ply`: the original ply intent.
- `PseudoLegalPly.effect`: the interpreted effect inferred from board shape.

### Attack/Control API

Build attack detection before legal plies. The first implementation lives in
`Movement.lean`; a separate attack file can be introduced later if this API
grows beyond movement-local predicates.

Definition idea:

```lean
pieceAttacksSquare board src piece target
```

Informally, a piece attacks a square if its movement pattern controls that
square, using board occupancy only for blockers where relevant. This is not
identical to "there is a pseudo-legal ply to that square"; for example, pawns
attack diagonally even when the target square is empty.

Important: the attack API should not mention check. It should only talk about
attacks.

Related functions:

- [x] `pieceAttacksSquare`
- [x] `isSquareAttackedBy`
- [x] `isSquareAttacked`
- [ ] `attackedSquaresBy`

Later, check becomes a derived idea:

```lean
king is in check := king square is under attack by the opponent
```

### Game State

Legal plies and game status require game state. The state should track:

```lean
structure GameState where
  board : ChessBoard
  turn : Color
  castlingRights : CastlingRights
  enPassantTarget : Option Square
```

`GameState` is the repetition key: if the same `GameState` occurs three times,
the game is drawn by threefold repetition. Game history and clocks should live
in a separate play-record structure, not inside `GameState`.

State components:

- [x] board;
- [x] side to move;
- [x] castling rights;
- [x] normalized en-passant target;
- [x] `Repr GameState`;
- [x] `DecidableEq GameState`.
- [x] `GameState.initial` built from `ChessBoard.initial`.

### Legal Moves

Legal plies are pseudo-legal plies plus stateful castling/en-passant and king-safety rules.

Legal/state update is responsible for consequences that are not board effects,
including switching turns, updating castling rights, clearing or creating the
normalized en-passant target, and later updating any play-record counters.

Legal-ply checks:

- [x] source piece has the side whose turn it is;
- [x] if the ply is castling, the playing side must have the relevant castling
  right;
- [x] if the ply is en passant, the ply destination must match the current
  en-passant target;
- [x] while castling, the king must not start on, cross, or land on an attacked
  square;
- [x] no legal ply may capture or overwrite a king, including secondary
  en-passant and castling effect squares;
- [x] after applying the ply, the playing side's king must not be under attack.

So the intended layering is:

```text
ply execution
  → pseudo-legal ply validation
  → legal ply validation
```

More precisely, `validateLegalPly` uses nested `match` blocks to apply these
checks in order:

1. pseudo-legal validation;
2. turn validation;
3. castling-right validation;
4. en-passant-target validation;
5. castling king-path safety;
6. no-king-capture validation;
7. moving-side king safety on the resulting state.

Suggested legal API names:

- [x] `validateLegalPly : GameState → Ply → Except LegalPlyError LegalPly`
- [x] `LegalPly.pseudoLegal : PseudoLegalPly`
- [x] `LegalPly.next : GameState`
- [x] `applyLegalPly : GameState → Ply → Except LegalPlyError GameState`
- [x] `Legal.candidatePlies : List Ply`
- [x] `Legal.legalPlies : GameState → List LegalPly`
- [x] `Legal.inCheck : GameState → Bool`
- [x] `Legal.hasLegalPly : GameState → Bool`
- [x] `Legal.hasNoLegalPly : GameState → Bool`
- [x] `Legal.isCheckmate : GameState → Bool`
- [x] `Legal.isStalemate : GameState → Bool`

Implementation note: `Legal.legalPlies` still builds the full list of legal
plies, but terminal detection uses `Legal.hasLegalPly`, an early-exit search
over candidates. This keeps checkmate/stalemate detection responsive in the CLI.

Current legal-state updates:

- [x] board updated through `ChessBoard.applyPlyEffect`;
- [x] turn flips after a legal ply;
- [x] castling rights are removed after king moves, rook plies from a home
  square, or a rook is captured on a home square;
- [x] an en-passant target is created only after a pawn double march with at
  least one adjacent opponent pawn able to capture;
- [x] otherwise the en-passant target is cleared.

Check, checkmate, and stalemate are expressed using attack detection and legal
moves, not baked into the lower movement layer.

### Game Termination

Game termination conditions:

- [x] no legal plies for the side to move;
- [x] threefold repetition;
- [x] fifty-move rule.

Status definitions:

- [x] check: current-side king safety predicate;
- [x] checkmate: in check and no legal plies;
- [x] stalemate: not in check and no legal plies;
- [x] draw by repetition;
- [x] draw by fifty-move rule.

The play/history layer lives in `Game.lean`:

- [x] `Game`: current `GameState`, newest-first history, and halfmove clock;
- [x] `Game.initial`;
- [x] `Game.repetitionCount`;
- [x] `Game.isThreefoldRepetition`;
- [x] `Game.isFiftyMoveRule`;
- [x] `Game.isTerminal`;
- [x] `GameResult`;
- [x] `Game.result?`;
- [x] `Game.playPly`.

## Phase 2: Engine API and Basic Proofs

The first proofs should be small and tied directly to engine helper functions.

Initial proof targets:

- [x] `ChessBoard.get_set_same`;
- [x] `ChessBoard.get_set_other`;
- [x] moving a piece empties the source square;
- [x] moving a piece fills the target square;
- [x] `ChessBoard.toPieceList` membership bridge;
- [x] `ChessBoard.toPieceList` injectivity;
- [x] `ChessBoard.toPieceList` equality iff board equality;
- [x] `ChessBoard.toPieceList` equality iff pointwise lookup equality;
- [x] structural `DecidableEq ChessBoard` through the vector;
- [x] initial material counts for rooks, bishops, knights, king, queen, and pawns;
- [x] successful pseudo-legal ply has a source piece;
- [x] successful legal ply has a pseudo-legal certificate;
- [x] successful legal ply has the correct turn color;
- [x] successful legal ply cannot capture a king;
- [x] successful legal ply does not leave the playing side's king in check;
- [x] successful legal ply passes castling/en-passant helper validators;
- [x] successful `applyLegalPly` corresponds to successful `validateLegalPly`;
- [x] successful `Game.playPly` gives a legal certificate;
- [x] successful `Game.playPly` updates current state and history;
- [x] one-step reachability is legal ply application;
- [x] `hasLegalPly` iff there is an `applyLegalPly` successor;
- [x] one-step reachability implies the player who just played is not in check.
- [x] one-step reachability changes both the turn and the board;
- [x] a pseudo-legal king ply has only an ordinary or castling effect.
- [x] successful application recovers its concrete `LegalPly` certificate
  without choice, behind an opaque specification boundary;
- [x] `OneStep.piece` and `OneStep.plyEffect` expose the moved piece and effect;
- [x] `OneStep.src`, `OneStep.dst`, and `OneStep.color` expose the ply endpoints
  and moving color;
- [x] every `OneStep` starts on its moved piece, cannot target a same-color
  piece, clears its source, and has promotion-aware destination contents;
- [x] an ordinary pawn ply is characterized as a double march, single march,
  or pawn attack at every theory layer;
- [x] ordinary knight, bishop, rook, queen, and king attack facts lift from
  pseudo-legal validation through legal application to `OneStep`;
- [x] ordinary bishop, rook, and king steps expose their required clear paths;
- [x] promotion, en-passant, and castling steps expose their complete
  piece/geometry/board-effect data;
- [x] each ply effect preserves every square outside the squares it explicitly
  changes.

These theorems should be developed alongside the engine, not after the engine
is already large.

### Engine Tests

Executable Lean tests live under `Test/` and are built by Lake.

- [x] `Test.ScholarsMate`: starts from `Game.initial`, plays a Scholar's Mate
  line, and checks `Game.result? = some (.checkmate .white)`;
- [x] `Test.FoolsMate`: starts from `Game.initial`, plays Fool's Mate, and
  checks `Game.result? = some (.checkmate .black)`.
- [x] `Test.EnPassant`: checks normalized en-passant target creation, clearing,
  and capture execution.
- [x] `Test.CLI`: checks ply parsing, simple rendering, and full exact FEN setup.

## Phase 3: CLI Parser and Player

The CLI should be a boundary layer around the pure engine.

Parser responsibilities:

- [x] parse square notation like `e4`;
- [x] parse moves like `e2e4`;
- [x] parse promotion suffixes like `e7e8q`;
- [x] reject off-board notation before it reaches the engine;
- [x] support full exact FEN through `fen <full FEN>`.

FEN support:

- [x] parse all six FEN fields;
- [x] board placement starts at `a8`, proceeds file-right, then rank-down;
- [x] empty squares use only digits `1` through `8`; dots are rejected;
- [x] active color is `w` or `b`;
- [x] castling rights are `KQkq`-style or `-`;
- [x] en-passant field is `-` or a valid square;
- [x] raw FEN en-passant targets are normalized into `GameState.enPassantTarget`,
  storing `some target` only when the side to move has an actual adjacent pawn
  able to capture;
- [x] halfmove clock is stored in `Game.halfmoveClock`;
- [x] fullmove number is parsed and checked positive, but not stored yet.

Player responsibilities:

- [x] render the board;
- [x] show side to move;
- [ ] show legal plies from `Legal.legalPlies`;
- [x] apply moves through `Game.playPly`;
- [x] display legal and game errors;
- [x] display terminal results from `Game.result?`.

The CLI should not contain chess rules.

## Phase 4: Deeper Theory

Once the engine API is stable, develop higher-level theory.

### Reachability Theory

Atomic legal transition theory lives in `Chess/Theory/OneStep.lean`.
Finite path and strategy theory lives in `Chess/Theory/Reachability.lean`.
Reachability is witness-carrying before it is propositionally wrapped:

```lean
structure OneStep (source target : GameState) where
  witnessPly : Ply
  certificate : applyLegalPly source witnessPly = Except.ok target

inductive ReachablePath : GameState → GameState → Type

def Reachable (source target : GameState) : Prop :=
  Nonempty (ReachablePath source target)
```

Current reachability facts:

- [x] `OneStep` is equivalent to an applicable legal ply and to a successful
  legal validator certificate with the requested next state;
- [x] a state has a legal ply iff it has some `OneStep` successor;
- [x] `OneStep game game` is impossible and every one-step transition changes
  the board;
- [x] after a one-step transition, the player who just played is not in check;
- [x] `ReachablePath.length` counts the legal plies in a witness path;
- [x] `Reachable` is reflexive and transitive, and contains every `OneStep`;
- [x] `ReachableFromInitial` specializes reachability to `GameState.initial`;
- [x] initially reachable positions remain initially reachable after a legal
  one-step continuation;
- [x] `ColorCanAlwaysMove` and `BothColorsCanAlwaysMove` describe reachable
  futures where one or both colors always have a legal ply;
- [x] `ColorCannotCheckmate` and `NeitherColorCanCheckmate` describe reachable
  futures where one or both colors cannot deliver checkmate;
- [x] if a color can always move, the opponent cannot checkmate that color.

Next reachability layers:

- [ ] played-game reachability using `Game.playPly`;
- [ ] convenient extraction of the explicit ply list from `ReachablePath`;
- [ ] preservation of reusable board and piece invariants along
  `ReachablePath`;
- [ ] connections between reachable positions, material predicates, and
  endgame theory.

### Mate Detection

Checkmate and stalemate are implemented in terms of the current-side check
predicate and the early-exit legal-ply search. `Chess/Theory/Engine/Legal.lean`
contains the basic decomposition and mutual-exclusion theorems. Future work can
add higher-level characterizations through `OneStep` and executable mate search.

### Mating Sequences and Mate in N

The first color-blind forced-mate data lives in
`Chess/Theory/Reachability.lean` as mutually inductive types:

- `MateSequence game` provides a chosen legal `OneStep` and a
  `GetsMatedSequence` for the resulting state;
- `GetsMatedSequence game` is either checkmate now, or proof that the side has
  a legal ply together with a `MateSequence` for every one-step reply.

This representation records the strategy tree rather than only asserting that
one exists. Current API extracts a first legal step and constructs sequences
from immediate checkmate or from a legal step into get-mated data.

Next mate work:

- [ ] define a depth/height measure for finite mating sequence data;
- [ ] derive `HasMateInPly n` and `GetsMatedInPly n` propositions from bounded
  sequence depth, if indexed statements are useful to theorem clients;
- [ ] prove executable mate search sound and complete against the theorem-facing
  definitions;
- [ ] restore a computed Scholar's Mate penultimate-position example after the
  bounded interface is fixed.

### Endgame Theory

Initial endgame families:

- [ ] king vs king (active development);
- [ ] king and queen vs king;
- [ ] king and rook vs king;
- [ ] pawn endgames.

The long-term goal is to connect material predicates, legal reachability, and
mate/draw outcomes.

Current King-vs-King milestones:

- [x] `IsKingVsKingMaterial`: exactly one king of each color and no non-king
  pieces;
- [x] `IsKingVsKingEndgame`: material plus propositional reachability from the
  initial state;
- [x] `KingPairData`: a color-indexed king-square function, uniqueness for each
  color, and geometric white/black separation;
- [x] `KingVsKingEndgameData`: a color-indexed king-square function,
  white/black separation, and emptiness away from both king squares;
- [x] vertical and horizontal safe-step geometry for separated kings;
- [x] every `KingVsKingEndgameData` state has a validated legal king ply and
  therefore `hasLegalPly = true`;
- [x] the initial game state has `KingPairData`;
- [x] after a `OneStep`, computed turn/opponent king squares contain the
  correctly colored kings in the next state;
- [x] prove uniqueness and separation for those computed squares, yielding
  `KingPairData next` from `KingPairData game` and `OneStep game next`;
- [x] lift one-step preservation constructively along `ReachablePath`;
- [x] construct `KingPairData` for every explicit path from
  `GameState.initial`;
- [x] combine reachable `KingPairData` with `IsKingVsKingMaterial` to construct
  `KingVsKingEndgameData`;
- [x] derive `Nonempty (KingVsKingEndgameData game)` from
  `IsKingVsKingEndgame game` without choice, with a separate noncomputable
  extractor when concrete data is required;
- [x] conclude that every state carrying `IsKingVsKingEndgame` has a legal ply;
- [x] preserve king-only material and `IsKingVsKingEndgame` through reachable
  future states;
- [x] conclude formally that both colors can always continue and neither side
  can checkmate.

## Documentation Split

- `README.md` is the public project overview and quick start;
- `Roadmap.md` records detailed architecture, decisions, and milestones;
- `ChessBoardRefactor.md` records the function-board to vector-chess-board migration;
- `Chess/Theory/AGENT.md` records the engine/theory dependency boundary;
- `Chess/Theory/Endgames/README.md` records the current endgame proof strategy.

If this roadmap becomes harder to navigate, split stable engine architecture
into `Engine.md` and long-term theorem plans into `Theory.md`.
