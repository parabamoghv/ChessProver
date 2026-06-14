# Lean Chess Roadmap

This roadmap describes the restart plan for the Lean chess project. The goal is
to build a working chess simulator whose engine is clean enough to verify and
whose theory can grow naturally from the implementation.

The project has four main phases:

- [ ] engine core;
- [ ] engine API and basic proofs;
- [x] CLI parser and playable command-line interface;
- [ ] deeper theory, including mate-in-n and endgame theory.

This document focuses first on the engine.

## File Structure

Keep the implementation and theory organized as follows:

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

## File Flow

The intended dependency flow is:

```text
Geometry
  → Piece
  → Board
  → Ply
  → Execution
  → Movement
  → PseudoLegal
  → GameState
  → Legal
  → Game
  → Cli
```

Conceptually:

- `Geometry.lean`, `Piece.lean`, and `Board.lean` define the static data layer;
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
- `Cli.lean` parses and renders, but does not define chess rules.

Important split:

```text
validatePseudoLegalPly :
  Board → Ply → Except PseudoLegalPlyError PseudoLegalPly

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

### Geometry and Board

Use bounded board coordinates from the beginning:

```lean
abbrev BoardIndex := Fin 8

structure Square where
  file : BoardIndex
  rank : BoardIndex
```

The board is a concrete sixty-four-cell vector:

```lean
structure Board where
  cells : Vector (Option Piece) 64
```

The cell order follows FEN board order: `a8`, `b8`, ..., `h8`, then rank by
rank down to `h1`. Public board operations remain square-based through
`Board.get`, `Board.set`, `Board.remove`, and `Board.movePiece`.

Initially the engine used a function-valued board, `Square -> Option Piece`.
That made the player slow after repeated moves because played boards accumulated
layers of function updates. The vector board keeps lookup and equality concrete.

Since every square has exactly one vector cell, duplicate-square errors are
impossible by construction. This removes a major source of proof noise from the
prototype.

At this stage, `Board` does not need many setup rules. The more important idea
is that boards become chess-relevant when they arise from legal play. Long-term,
the central predicate should be reachability from the initial game state by
legal plies.

Suggested board names:

- [x] `BoardIndex := Fin 8`: a bounded coordinate;
- [x] `Square`: a file and rank;
- [x] `Board`: a FEN-order `Vector (Option Piece) 64` board position;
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

- [x] `Board.empty`
- [x] `Board.get`
- [x] `Board.set`
- [x] `Board.movePiece`
- [x] `Board.remove`
- [x] `Board.toPieceList`
- [x] `Board.pieceCount`
- [x] `Board.kingSquare?`
- [x] `Board.initialBackRankPiece`
- [x] `Board.initial`
- [x] `Repr Board` via `Board.toPieceList`
- [x] `DecidableEq Board` structurally through the vector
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
- [x] `Square.adjacent_self_eq_false`;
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

- [x] `Board.applyPlyEffect`;
- [x] `Board.applyOrdinaryPly`;
- [x] `Board.applyPromotionPly`;
- [x] `Board.applyEnPassantPly`;
- [x] `Board.applyCastlePly`.

Pseudocode:

```lean
def Board.applyOrdinaryPly (board : Board) (ply : Ply) : Board :=
  board.movePiece ply.src ply.dst

def Board.applyPromotionPly
    (board : Board) (ply : Ply) (kind : PieceKind) : Board :=
  let board := board.applyOrdinaryPly ply
  match board.get ply.dst with
  | none => board
  | some piece =>
      board.set ply.dst (some { piece with kind := kind })

def Board.applyEnPassantPly
    (board : Board) (ply : Ply) (capturedPawn : Square) : Board :=
  (board.applyOrdinaryPly ply).remove capturedPawn

def Board.applyCastlePly
    (board : Board) (kingSrc kingDst rookSrc rookDst : Square) : Board :=
  let king := board.get kingSrc
  let rook := board.get rookSrc
  board
    |> Board.set kingSrc none
    |> Board.set rookSrc none
    |> Board.set kingDst king
    |> Board.set rookDst rook

def Board.applyPlyEffect
    (board : Board) (ply : Ply) (effect : PlyEffect) : Board :=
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
- [x] classical castling rook source/destination helpers;
- [x] classical castling board-shape predicate.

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
- [x] raw castling board facts hold: home king and rook, empty between-squares, and
  correct rook side;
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
    Board → Ply → Except PseudoLegalPlyError PseudoLegalPly`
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
  board : Board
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
- [x] `GameState.initial` built from `Board.initial`.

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
- [x] after applying the ply, the playing side's king must not be under attack.

So the intended layering is:

```text
ply execution
  → pseudo-legal ply validation
  → legal ply validation
```

More precisely:

```lean
validateLegalPly game ply := do
  let pseudo ← validatePseudoLegalPly game.board ply
  checkTurn game.turn pseudo.piece
  checkCastlingRights game pseudo
  checkEnPassantTarget game pseudo
  checkKingSafety game pseudo
```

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

- [x] board updated through `Board.applyPlyEffect`;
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

- [x] `Board.get_set_same`;
- [x] `Board.get_set_other`;
- [x] moving a piece empties the source square;
- [x] moving a piece fills the target square;
- [x] `Board.toPieceList` membership bridge;
- [x] `Board.toPieceList` injectivity;
- [x] `Board.toPieceList` equality iff board equality;
- [x] `Board.toPieceList` equality iff pointwise lookup equality;
- [x] structural `DecidableEq Board` through the vector;
- [x] initial material counts for rooks, bishops, knights, king, queen, and pawns;
- [x] successful pseudo-legal ply has a source piece;
- [x] successful legal ply has a pseudo-legal certificate;
- [x] successful legal ply has the correct turn color;
- [x] successful legal ply does not leave the playing side's king in check;
- [x] successful legal ply passes castling/en-passant helper validators;
- [x] successful `applyLegalPly` corresponds to successful `validateLegalPly`;
- [x] successful `Game.playPly` gives a legal certificate;
- [x] successful `Game.playPly` updates current state and history;
- [x] one-step reachability is legal ply application;
- [x] `hasLegalPly` iff there is an `applyLegalPly` successor;
- [x] one-step reachability implies the player who just played is not in check.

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

The first reachability layer is `OneStepReachable source target`, meaning that
`target` is obtained from `source` by applying one legal ply.

Current reachability facts:

- [x] one-step reachability is equivalent to an `applyLegalPly` witness;
- [x] one-step reachability is equivalent to a successful legal validator
  certificate;
- [x] a state has a legal ply iff it has some one-step reachable successor;
- [x] after a one-step reachable ply, the player who just played is not in
  check;
- [x] `ReachableIn n source target` tracks exact legal-ply length;
- [x] `Reachable source target` means `target` is reachable in some number of
  steps;
- [x] `Reachable'` is the constructor-style reflexive-transitive closure of
  one-step reachability;
- [x] `Reachable` and `Reachable'` are equivalent;
- [x] finite reachability is reflexive;
- [x] one-step reachability gives finite reachability;
- [x] finite reachability is transitive;
- [x] reachability from the actual initial position is defined as reachability
  from `GameState.initial`;
- [x] `ColorCanAlwaysMove` and `BothColorsCanAlwaysMove` formalize reachable
  futures where a side, or both sides, always have a legal ply;
- [x] `ColorCannotCheckmate` and `NeitherColorCanCheckmate` formalize reachable
  futures where a side, or both sides, can never deliver checkmate;
- [x] if a color can always ply, then the opponent cannot checkmate that color;
- [x] color-blind `HasMateInPly` and `GetsMatedInPly` are defined by mutual
  recursion over one-step reachability;
- [x] basic mate-in-ply API covers zero/successor unfolding, immediate mate,
  legal-ply existence, and the impossibility of `GetsMatedInPly 1`.

Next reachability layers:

- [ ] finite reachability by an explicit list of legal plies;
- [ ] played-game reachability using `Game.playPly`;
- [ ] connections between reachable positions, material predicates, and
  endgame theory.

### Mate Detection

Define checkmate and stalemate predicates in terms of attack and legal plies.
Then prove they agree with executable status detection.

### Mate in N

The first color-blind forced mate predicates now live in
`Chess/Theory/Reachability.lean`:

- `HasMateInPly 0 game` is false;
- `HasMateInPly (n + 1) game` means the side to play has a legal one-step
  continuation to a state where the opponent `GetsMatedInPly n`;
- `GetsMatedInPly 0 game` means `game.isCheckmate = true`;
- `GetsMatedInPly (n + 1) game` means the side to play has a legal ply and
  every legal one-step continuation gives the opponent `HasMateInPly n`.

The predicate is theorem-facing first. Executable mate search can be added
later as a separate layer and proved sound against these definitions.

### Endgame Theory

Initial endgame families:

- [ ] king vs king;
- [ ] king and queen vs king;
- [ ] king and rook vs king;
- [ ] pawn endgames.

The long-term goal is to connect material predicates, legal reachability, and
mate/draw outcomes.

## Suggestion: Keep `Engine.md` Separate?

For now, keep only `Roadmap.md`.

Once the engine design starts becoming too detailed, split it into:

- `Roadmap.md`: high-level project phases and milestones;
- `Engine.md`: exact engine data structures, APIs, and invariants;
- `Theory.md`: theorem roadmap and proof organization.

Starting with one document is better while the design is still moving. Split
only when the file becomes hard to navigate.
