-- import Chess.Theory.Engine.Geometry
import Chess.Theory.Reachability

/-!
  King-versus-king endgame theory.

  This file starts the formal interface for the bare-kings endgame.  The
  important theorem to prove later is that every reachable king-versus-king
  state can always continue, so neither side can force checkmate.
-/

namespace Chess

namespace Theory

namespace Endgames

namespace KingVsKing

/--
A material-only king-versus-king condition.

There is exactly one king of each color, and every occupied square contains a
king. This class does not assert reachability or geometric king separation.
-/
class IsKingVsKingMaterial (game : GameState) : Prop where
  /-- Every color has exactly one king square. -/
  uniqueKing :
    ∀ color, ∃ square,
      game.board.get square = some { color, kind := .king } ∧
        ∀ otherSquare,
          game.board.get otherSquare = some { color, kind := .king } →
          otherSquare = square
  /-- Every piece on the board is a king. -/
  onlyKings :
    ∀ square piece,
      game.board.get square = some piece →
      piece.kind = .king

/-- A reachable chess position containing exactly one king of each color and no other pieces. -/
class IsKingVsKingEndgame (game : GameState) : Prop extends IsKingVsKingMaterial game where
  /-- The position is reachable from the standard initial game state. -/
  reachableFromInitial : game.ReachableFromInitial

/--
Color-indexed data locating the two kings in a game state.

This is the general king invariant we expect to transport along reachable
paths: each color has one named king square, every king of that color occupies
that square, and the two king squares are separated.
Unlike `KingVsKingEndgameData`, this permits ordinary non-king pieces
elsewhere on the board.
-/
structure KingPairData (state : GameState) where
  /-- The unique king square assigned to each color. -/
  kingSquare : Color → Square
  /-- Each assigned square contains the king of its color. -/
  king : ∀ color,
    state.board.get (kingSquare color) = some { color, kind := .king }
  /-- Every king of a color occupies that color's assigned square. -/
  noOtherKings :
    ∀ color square,
      state.board.get square = some { color, kind := .king } →
      square = kingSquare color
  /-- The white and black king squares are not geometrically adjacent. -/
  separatedKings : ¬ Square.adjacent (kingSquare .white) (kingSquare .black)

section KingPairDataAPI

/-- The square occupied by the king of the side to move. -/
def KingPairData.turnKingSquare
    {state : GameState} (kp : KingPairData state) : Square :=
  kp.kingSquare state.turn

/-- The square occupied by the opponent's king. -/
def KingPairData.opponentKingSquare
    {state : GameState} (kp : KingPairData state) : Square :=
  kp.kingSquare state.turn.other

/-- The side-to-move king occupies its derived turn-relative square. -/
theorem KingPairData.turnKing
    {state : GameState} (kp : KingPairData state) :
    state.board.get kp.turnKingSquare =
      some { color := state.turn, kind := .king } :=
  kp.king state.turn

/-- The opposing king occupies its derived turn-relative square. -/
theorem KingPairData.opponentKing
    {state : GameState} (kp : KingPairData state) :
    state.board.get kp.opponentKingSquare =
      some { color := state.turn.other, kind := .king } :=
  kp.king state.turn.other

/-- The two named king squares in `KingPairData` are distinct. -/
theorem KingPairData.kingSquares_ne
    {state : GameState} (kp : KingPairData state) :
    kp.turnKingSquare ≠ kp.opponentKingSquare := by
  intro hEq
  have hKing := kp.turnKing
  rw [hEq, kp.opponentKing] at hKing
  injection hKing with hPiece
  have hColor := congrArg Piece.color hPiece
  cases hTurn : state.turn <;> simp [hTurn] at hColor

/-- Any king of the side to move occupies the named turn-king square. -/
theorem KingPairData.turnKingSquare_eq_of_get
    {state : GameState} (kp : KingPairData state) {square : Square}
    (hKing : state.board.get square =
      some ({ color := state.turn, kind := .king } : Piece)) :
    square = kp.turnKingSquare :=
  kp.noOtherKings state.turn square hKing

/-- Any opposing king occupies the named opponent-king square. -/
theorem KingPairData.opponentKingSquare_eq_of_get
    {state : GameState} (kp : KingPairData state) {square : Square}
    (hKing : state.board.get square =
      some ({ color := state.turn.other, kind := .king } : Piece)) :
    square = kp.opponentKingSquare :=
  kp.noOtherKings state.turn.other square hKing

end KingPairDataAPI

/--
Detailed data for a bare king-versus-king position.

This is the main workhorse structure for the king-versus-king continuation
proof.  It contains the two located kings, proves they are separated, and
proves every square other than the two king squares is empty.
-/
structure KingVsKingEndgameData (state : GameState) where
  /-- The square occupied by the king of each color. -/
  kingSquare : Color → Square
  /-- Each named square contains the king of its color. -/
  king : ∀ color,
    state.board.get (kingSquare color) = some { color, kind := .king }
  /-- Every square other than both color-indexed king squares is empty. -/
  noNonKings :
    ∀ square : Square, (∀ color, square ≠ kingSquare color) →
      state.board.get square = none
  /-- The white and black king squares are not geometrically adjacent. -/
  separatedKings : ¬ Square.adjacent (kingSquare .white) (kingSquare .black)

section KingVsKingEndgameDataAPI

/-- The square occupied by the king of the side to move. -/
def KingVsKingEndgameData.turnKingSquare
    {state : GameState} (kk : KingVsKingEndgameData state) : Square :=
  kk.kingSquare state.turn

/-- The square occupied by the opponent's king. -/
def KingVsKingEndgameData.opponentKingSquare
    {state : GameState} (kk : KingVsKingEndgameData state) : Square :=
  kk.kingSquare state.turn.other

/-- The side-to-move king occupies its derived turn-relative square. -/
theorem KingVsKingEndgameData.turnKing
    {state : GameState} (kk : KingVsKingEndgameData state) :
    state.board.get kk.turnKingSquare =
      some { color := state.turn, kind := .king } :=
  kk.king state.turn

/-- The opposing king occupies its derived turn-relative square. -/
theorem KingVsKingEndgameData.opponentKing
    {state : GameState} (kk : KingVsKingEndgameData state) :
    state.board.get kk.opponentKingSquare =
      some { color := state.turn.other, kind := .king } :=
  kk.king state.turn.other

/-- A square distinct from both turn-relative king squares is empty. -/
theorem KingVsKingEndgameData.empty_of_ne_turnKing_of_ne_opponentKing
    {state : GameState} (kk : KingVsKingEndgameData state) {square : Square}
    (hTurn : square ≠ kk.turnKingSquare)
    (hOpponent : square ≠ kk.opponentKingSquare) :
    state.board.get square = none := by
  apply kk.noNonKings
  intro color
  cases hColor : state.turn <;> cases color
  · simpa only [KingVsKingEndgameData.turnKingSquare, hColor] using hTurn
  · simpa only [KingVsKingEndgameData.opponentKingSquare, hColor, Color.other_white]
      using hOpponent
  · simpa only [KingVsKingEndgameData.opponentKingSquare, hColor, Color.other_black]
      using hOpponent
  · simpa only [KingVsKingEndgameData.turnKingSquare, hColor] using hTurn

/-- The turn-relative king squares are not geometrically adjacent. -/
theorem KingVsKingEndgameData.turnKingsSeparated
    {state : GameState} (kk : KingVsKingEndgameData state) :
    ¬ Square.adjacent kk.turnKingSquare kk.opponentKingSquare := by
  cases hTurn : state.turn
  · simpa only [KingVsKingEndgameData.turnKingSquare,
      KingVsKingEndgameData.opponentKingSquare, hTurn, Color.other_white]
      using kk.separatedKings
  · intro hAdjacent
    apply kk.separatedKings
    rw [Square.adjacent_comm]
    simpa only [KingVsKingEndgameData.turnKingSquare,
      KingVsKingEndgameData.opponentKingSquare, hTurn, Color.other_black]
      using hAdjacent

end KingVsKingEndgameDataAPI

section KingVsKingEndgameDataConstruction

/--
Combine located, separated king data with bare king material to obtain the
detailed data for a king-versus-king endgame.
-/
def kingVsKingEndgameDataOfKingPairData
    {game : GameState}
    (kp : KingPairData game)
    (material : IsKingVsKingMaterial game) :
    KingVsKingEndgameData game where
  kingSquare := kp.kingSquare
  king := kp.king
  noNonKings := by
    intro square hNotKingSquare
    match hGet : game.board.get square with
    | none => rfl
    | some piece =>
        have hKind : piece.kind = .king :=
          material.onlyKings square piece hGet
        cases piece with
        | mk color kind =>
            change kind = .king at hKind
            subst kind
            have hSquare : square = kp.kingSquare color :=
              kp.noOtherKings color square hGet
            exact False.elim (hNotKingSquare color hSquare)
  separatedKings := kp.separatedKings

end KingVsKingEndgameDataConstruction

section KingAdjacency

/--
The two kings are adjacent in a game state when some square contains the
side-to-move king, some adjacent square contains the opponent king, and those
two squares are geometrically adjacent.
-/
def AdjacentKings (game : GameState) : Prop :=
  ∃ turnKingSquare opponentKingSquare : Square,
    game.board.get turnKingSquare = some { color := game.turn, kind := .king } ∧
      game.board.get opponentKingSquare =
        some { color := game.turn.other, kind := .king } ∧
        Square.adjacent turnKingSquare opponentKingSquare

/--
The two kings are separated in a game state when some square contains the
side-to-move king, some square contains the opponent king, and those
two squares are geometrically separated.
-/
def SeparatedKings (game : GameState) : Prop :=
  ∃ turnKingSquare opponentKingSquare : Square,
    game.board.get turnKingSquare = some { color := game.turn, kind := .king } ∧
      game.board.get opponentKingSquare =
        some { color := game.turn.other, kind := .king } ∧
      ¬ Square.adjacent turnKingSquare opponentKingSquare

end KingAdjacency

section StepFunctions

/-- Move a board index up by one unless it is already maximal, then move down. -/
def stepUpOrDown (rank : BoardIndex) : BoardIndex :=
  if h : rank.toNat = 7 then
    6
  else
    { val := rank.toNat + 1
      isLt := by
        have hLt : rank.toNat < 8 := rank.isLt
        omega }

/-- Move a board index right by one unless it is already maximal, then move left. -/
def stepRightOrLeft (file : BoardIndex) : BoardIndex :=
  if h : file.toNat = 7 then
    6
  else
    { val := file.toNat + 1
      isLt := by
        have hLt : file.toNat < 8 := file.isLt
        omega }

/-- A vertical king step: same file, one rank up unless on rank eight, then down. -/
def verticalStep (src : Square) : Square :=
  { file := src.file, rank := stepUpOrDown src.rank }

/-- A horizontal king step: same rank, one file right unless on file h, then left. -/
def horizontalStep (src : Square) : Square :=
  { file := stepRightOrLeft src.file, rank := src.rank }

/-- The vertical coordinate step changes the coordinate. -/
theorem stepUpOrDown_ne_self (rank : BoardIndex) :
    stepUpOrDown rank ≠ rank := by
  intro hEq
  cases rank with
  | mk rankNat rankLt =>
    have hNat := congrArg BoardIndex.toNat hEq
    unfold stepUpOrDown at hNat
    simp only [BoardIndex.toNat] at hNat
    by_cases h : rankNat = 7
    · simp [h] at hNat
      omega
    · simp [h] at hNat

/-- The horizontal coordinate step changes the coordinate. -/
theorem stepRightOrLeft_ne_self (file : BoardIndex) :
    stepRightOrLeft file ≠ file := by
  intro hEq
  cases file with
  | mk fileNat fileLt =>
    have hNat := congrArg BoardIndex.toNat hEq
    unfold stepRightOrLeft at hNat
    simp only [BoardIndex.toNat] at hNat
    by_cases h : fileNat = 7
    · simp [h] at hNat
      omega
    · simp [h] at hNat

/-- A vertical step changes the square. -/
theorem verticalStep_ne_self (src : Square) :
    verticalStep src ≠ src := by
  intro hEq
  have hRank := congrArg Square.rank hEq
  exact stepUpOrDown_ne_self src.rank hRank

/-- A horizontal step changes the square. -/
theorem horizontalStep_ne_self (src : Square) :
    horizontalStep src ≠ src := by
  intro hEq
  have hFile := congrArg Square.file hEq
  exact stepRightOrLeft_ne_self src.file hFile

/-- A vertical step preserves file distance to any other square. -/
theorem fileDistance_verticalStep (src other : Square) :
    Square.fileDistance (verticalStep src) other = Square.fileDistance src other := by
  cases src with
  | mk srcFile srcRank =>
    cases other with
    | mk otherFile otherRank =>
      simp [verticalStep, Square.fileDistance, Square.fileDelta, Square.fileInt]

/-- A horizontal step preserves rank distance to any other square. -/
theorem rankDistance_horizontalStep (src other : Square) :
    Square.rankDistance (horizontalStep src) other = Square.rankDistance src other := by
  cases src with
  | mk srcFile srcRank =>
    cases other with
    | mk otherFile otherRank =>
      simp [horizontalStep, Square.rankDistance, Square.rankDelta, Square.rankInt]

/-- A vertical step has zero file distance from the source. -/
theorem fileDistance_self_verticalStep (src : Square) :
    Square.fileDistance src (verticalStep src) = 0 := by
  cases src with
  | mk file rank =>
    simp [verticalStep, Square.fileDistance, Square.fileDelta, Square.fileInt,
      BoardIndex.toInt]
    native_decide

/-- A vertical step has rank distance one from the source. -/
theorem rankDistance_self_verticalStep (src : Square) :
    Square.rankDistance src (verticalStep src) = 1 := by
  cases src with
  | mk file rank =>
    cases file with
    | mk fileNat fileLt =>
      cases rank with
      | mk rankNat rankLt =>
        by_cases hTop : rankNat = 7
        · subst hTop
          simp [verticalStep, stepUpOrDown, Square.rankDistance, Square.rankDelta,
            Square.rankInt, BoardIndex.toInt, BoardIndex.toNat]
          native_decide
        · simp [verticalStep, stepUpOrDown, hTop, Square.rankDistance, Square.rankDelta,
            Square.rankInt, BoardIndex.toInt, BoardIndex.toNat]
          have hEq : ((rankNat : Int) + 1 - (rankNat : Int)) = 1 := by
            omega
          rw [hEq]
          native_decide

/-- A horizontal step has file distance one from the source. -/
theorem fileDistance_self_horizontalStep (src : Square) :
    Square.fileDistance src (horizontalStep src) = 1 := by
  cases src with
  | mk file rank =>
    cases file with
    | mk fileNat fileLt =>
      cases rank with
      | mk rankNat rankLt =>
        by_cases hRight : fileNat = 7
        · subst hRight
          simp [horizontalStep, stepRightOrLeft, Square.fileDistance, Square.fileDelta,
            Square.fileInt, BoardIndex.toInt, BoardIndex.toNat]
          native_decide
        · simp [horizontalStep, stepRightOrLeft, hRight, Square.fileDistance, Square.fileDelta,
            Square.fileInt, BoardIndex.toInt, BoardIndex.toNat]
          have hEq : ((fileNat : Int) + 1 - (fileNat : Int)) = 1 := by
            omega
          rw [hEq]
          native_decide

/-- A horizontal step has zero rank distance from the source. -/
theorem rankDistance_self_horizontalStep (src : Square) :
    Square.rankDistance src (horizontalStep src) = 0 := by
  cases src with
  | mk file rank =>
    simp [horizontalStep, Square.rankDistance, Square.rankDelta, Square.rankInt,
      BoardIndex.toInt]
    native_decide

/-- A vertical step is an ordinary king attack. -/
theorem kingAttacksSquare_verticalStep (src : Square) :
    Movement.kingAttacksSquare src (verticalStep src) = true := by
  unfold Movement.kingAttacksSquare Square.adjacent
  have hFile : Square.fileDistance src (verticalStep src) <= 1 := by
    rw [fileDistance_self_verticalStep]
    omega
  have hRank : Square.rankDistance src (verticalStep src) <= 1 := by
    rw [rankDistance_self_verticalStep]
    omega
  have hNe : src ≠ verticalStep src := by
    exact fun hEq => verticalStep_ne_self src hEq.symm
  have hNeDecide : decide (src ≠ verticalStep src) = true := decide_eq_true hNe
  simp only [hFile, hRank, hNeDecide, decide_true, Bool.true_and]

/-- A horizontal step is an ordinary king attack. -/
theorem kingAttacksSquare_horizontalStep (src : Square) :
    Movement.kingAttacksSquare src (horizontalStep src) = true := by
  unfold Movement.kingAttacksSquare Square.adjacent
  have hFile : Square.fileDistance src (horizontalStep src) <= 1 := by
    rw [fileDistance_self_horizontalStep]
    omega
  have hRank : Square.rankDistance src (horizontalStep src) <= 1 := by
    rw [rankDistance_self_horizontalStep]
    omega
  have hNe : src ≠ horizontalStep src := by
    exact fun hEq => horizontalStep_ne_self src hEq.symm
  have hNeDecide : decide (src ≠ horizontalStep src) = true := decide_eq_true hNe
  simp only [hFile, hRank, hNeDecide, decide_true, Bool.true_and]

/--
If the file gap is already greater than one, vertically stepping the king keeps
it outside the opponent king's attack.
-/
theorem king_does_not_attack_verticalStep_of_fileDistance_gt_one
    {src opponent : Square}
    (hFile : Square.fileDistance src opponent > 1) :
    Movement.kingAttacksSquare opponent (verticalStep src) = false := by
  have hFar : Square.fileDistance opponent (verticalStep src) > 1 := by
    rw [Square.fileDistance_comm opponent (verticalStep src), fileDistance_verticalStep]
    exact hFile
  unfold Movement.kingAttacksSquare Square.adjacent
  have hNotFile : ¬ Square.fileDistance opponent (verticalStep src) <= 1 := by
    omega
  simp only [hNotFile, decide_false, Bool.false_and]

/--
If the rank gap is already greater than one, horizontally stepping the king
keeps it outside the opponent king's attack.
-/
theorem king_does_not_attack_horizontalStep_of_rankDistance_gt_one
    {src opponent : Square}
    (hRank : Square.rankDistance src opponent > 1) :
    Movement.kingAttacksSquare opponent (horizontalStep src) = false := by
  have hFar : Square.rankDistance opponent (horizontalStep src) > 1 := by
    rw [Square.rankDistance_comm opponent (horizontalStep src), rankDistance_horizontalStep]
    exact hRank
  unfold Movement.kingAttacksSquare Square.adjacent
  have hNotRank : ¬ Square.rankDistance opponent (horizontalStep src) <= 1 := by
    omega
  simp only [hNotRank, decide_false, Bool.and_false, Bool.false_and]

end StepFunctions

section KingVsKingEndgameDataHasLegalMove

/--
The target square for the continuation move in a bare king-versus-king state.

If the kings are separated by file distance, we step the side-to-move king
vertically.  Otherwise, separation must come from rank distance, so we step it
horizontally.
-/
def kingMoveSquare (game : GameState) (kk : KingVsKingEndgameData game) : Square :=
  if Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1 then
    verticalStep kk.turnKingSquare
  else
    horizontalStep kk.turnKingSquare

/-- The concrete king ply selected from `KingVsKingEndgameData`. -/
def kingMove (game : GameState) (kk : KingVsKingEndgameData game) : Ply :=
  { src := kk.turnKingSquare
    dst := kingMoveSquare game kk
    promotion := none }

/-- The two king squares are separated by file distance or by rank distance. -/
theorem fileDistance_or_rankDistance_gt_one
    {game : GameState} (kk : KingVsKingEndgameData game) :
    Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1 ∨
      Square.rankDistance kk.turnKingSquare kk.opponentKingSquare > 1 := by
  apply Engine.Geometry.file_or_rank_far_of_not_adjacentSquares
  intro hAdjacent
  exact kk.turnKingsSeparated hAdjacent

/-- The selected target square is different from the side-to-move king square. -/
theorem kingMoveSquare_ne_turnKingSquare
    {game : GameState} (kk : KingVsKingEndgameData game) :
    kingMoveSquare game kk ≠ kk.turnKingSquare := by
  unfold kingMoveSquare
  by_cases hFile : Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1
  · simpa only [hFile, ↓reduceIte] using verticalStep_ne_self kk.turnKingSquare
  · simpa only [hFile, ↓reduceIte] using horizontalStep_ne_self kk.turnKingSquare

/-- If file distance separates the kings, the vertical target is still away from the opponent. -/
theorem verticalStep_ne_opponent_of_fileDistance_gt_one
    {src opponent : Square}
    (hFile : Square.fileDistance src opponent > 1) :
    verticalStep src ≠ opponent := by
  intro hEq
  have hFar : Square.fileDistance (verticalStep src) opponent > 1 := by
    simpa only [fileDistance_verticalStep] using hFile
  rw [hEq, Square.fileDistance_self] at hFar
  omega

/-- If rank distance separates the kings, the horizontal target is still away from the opponent. -/
theorem horizontalStep_ne_opponent_of_rankDistance_gt_one
    {src opponent : Square}
    (hRank : Square.rankDistance src opponent > 1) :
    horizontalStep src ≠ opponent := by
  intro hEq
  have hFar : Square.rankDistance (horizontalStep src) opponent > 1 := by
    simpa only [rankDistance_horizontalStep] using hRank
  rw [hEq, Square.rankDistance_self] at hFar
  omega

/-- The selected target square is different from the opponent king square. -/
theorem kingMoveSquare_ne_opponentKingSquare
    {game : GameState} (kk : KingVsKingEndgameData game) :
    kingMoveSquare game kk ≠ kk.opponentKingSquare := by
  unfold kingMoveSquare
  by_cases hFile : Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1
  · simpa only [hFile, ↓reduceIte] using
      verticalStep_ne_opponent_of_fileDistance_gt_one hFile
  · have hRank : Square.rankDistance kk.turnKingSquare kk.opponentKingSquare > 1 := by
      rcases fileDistance_or_rankDistance_gt_one kk with hFar | hFar
      · exact False.elim (hFile hFar)
      · exact hFar
    simpa only [hFile, ↓reduceIte] using
      horizontalStep_ne_opponent_of_rankDistance_gt_one hRank

/-- The selected target square is empty in a bare king-versus-king position. -/
theorem kingMoveSquare_empty
    {game : GameState} (kk : KingVsKingEndgameData game) :
    game.board.get (kingMoveSquare game kk) = none := by
  exact kk.empty_of_ne_turnKing_of_ne_opponentKing
    (kingMoveSquare_ne_turnKingSquare kk)
    (kingMoveSquare_ne_opponentKingSquare kk)

/-- The selected target is an ordinary king-attacked square from the moving king. -/
theorem kingAttacksSquare_kingMoveSquare
    {game : GameState} (kk : KingVsKingEndgameData game) :
    Movement.kingAttacksSquare kk.turnKingSquare (kingMoveSquare game kk) = true := by
  unfold kingMoveSquare
  by_cases hFile : Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1
  · simpa only [hFile, ↓reduceIte] using
      kingAttacksSquare_verticalStep kk.turnKingSquare
  · simpa only [hFile, ↓reduceIte] using
      kingAttacksSquare_horizontalStep kk.turnKingSquare

/-- The opponent king does not attack the selected target square. -/
theorem opponentKing_does_not_attack_kingMoveSquare
    {game : GameState} (kk : KingVsKingEndgameData game) :
    Movement.kingAttacksSquare kk.opponentKingSquare (kingMoveSquare game kk) = false := by
  unfold kingMoveSquare
  by_cases hFile : Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1
  · have hAttack :=
      king_does_not_attack_verticalStep_of_fileDistance_gt_one
        (src := kk.turnKingSquare) (opponent := kk.opponentKingSquare) hFile
    simpa only [hFile, ↓reduceIte] using hAttack
  · have hRank : Square.rankDistance kk.turnKingSquare kk.opponentKingSquare > 1 := by
      rcases fileDistance_or_rankDistance_gt_one kk with hFar | hFar
      · exact False.elim (hFile hFar)
      · exact hFar
    have hAttack :=
      king_does_not_attack_horizontalStep_of_rankDistance_gt_one
        (src := kk.turnKingSquare) (opponent := kk.opponentKingSquare) hRank
    simpa only [hFile, ↓reduceIte] using hAttack

/-- The selected king ply is pseudo-legal with ordinary effect. -/
theorem validatePseudoLegalPly_kingMove_ok
    {game : GameState} (kk : KingVsKingEndgameData game) :
    validatePseudoLegalPly game.board (kingMove game kk) =
      Except.ok
        { ply := kingMove game kk
          piece := { color := game.turn, kind := .king }
          effect := .ordinary } := by
  unfold validatePseudoLegalPly kingMove PseudoLegal.targetHasOwnPiece
    PseudoLegal.hasPieceOfColor PseudoLegal.validatePiecePly PseudoLegal.validateKingPly
  rw [kk.turnKing]
  have hTarget : game.board.get (kingMoveSquare game kk) = none :=
    kingMoveSquare_empty kk
  have hAttack : Movement.kingAttacksSquare kk.turnKingSquare (kingMoveSquare game kk) = true :=
    kingAttacksSquare_kingMoveSquare kk
  simp only [hTarget, Option.isSome_none, hAttack, ↓reduceIte, reduceCtorEq]

/-- The two named king squares are distinct. -/
theorem turnKingSquare_ne_opponentKingSquare
    {game : GameState} (kk : KingVsKingEndgameData game) :
    kk.turnKingSquare ≠ kk.opponentKingSquare := by
  intro hEq
  apply kk.turnKingsSeparated
  rw [hEq]
  exact Square.adjacent_self kk.opponentKingSquare

/-- The selected king ply has distinct source and target. -/
theorem kingMove_src_ne_dst
    {game : GameState} (kk : KingVsKingEndgameData game) :
    (kingMove game kk).src ≠ (kingMove game kk).dst := by
  unfold kingMove
  exact fun hEq => kingMoveSquare_ne_turnKingSquare kk hEq.symm

/-- The board obtained by executing the selected ordinary king ply. -/
def kingMoveBoard (game : GameState) (kk : KingVsKingEndgameData game) : ChessBoard :=
  game.board.applyPlyEffect (kingMove game kk) .ordinary

/-- After the selected ordinary ply, the moving king occupies the target square. -/
theorem kingMoveBoard_get_target
    {game : GameState} (kk : KingVsKingEndgameData game) :
    (kingMoveBoard game kk).get (kingMoveSquare game kk) =
      some { color := game.turn, kind := .king } := by
  unfold kingMoveBoard kingMove
  rw [ChessBoard.get_applyPlyEffect_ordinary_dst]
  exact kk.turnKing

/-- After the selected ordinary ply, the source square is empty. -/
theorem kingMoveBoard_get_source
    {game : GameState} (kk : KingVsKingEndgameData game) :
    (kingMoveBoard game kk).get kk.turnKingSquare = none := by
  unfold kingMoveBoard
  simpa only [kingMove] using
    ChessBoard.get_applyPlyEffect_ordinary_src game.board (kingMove_src_ne_dst kk)

/-- After the selected ordinary ply, the opponent king remains on its square. -/
theorem kingMoveBoard_get_opponent
    {game : GameState} (kk : KingVsKingEndgameData game) :
    (kingMoveBoard game kk).get kk.opponentKingSquare =
      some { color := game.turn.other, kind := .king } := by
  have hSrc : kk.opponentKingSquare ≠ (kingMove game kk).src := by
    unfold kingMove
    exact (turnKingSquare_ne_opponentKingSquare kk).symm
  have hDst : kk.opponentKingSquare ≠ (kingMove game kk).dst := by
    unfold kingMove
    exact (kingMoveSquare_ne_opponentKingSquare kk).symm
  unfold kingMoveBoard
  rw [ChessBoard.get_applyPlyEffect_ordinary_other game.board hSrc hDst]
  exact kk.opponentKing

/--
Every square other than the selected target and the opponent king fails to
contain an opponent attacker after the selected ordinary ply.
-/
theorem kingMoveBoard_no_opponent_attacker_at
    {game : GameState} (kk : KingVsKingEndgameData game)
    {square : Square}
    (hTarget : square ≠ kingMoveSquare game kk)
    (hOpponent : square ≠ kk.opponentKingSquare) :
    (match (kingMoveBoard game kk).get square with
      | some piece =>
          piece.color = game.turn.other &&
            Movement.pieceAttacksSquare (kingMoveBoard game kk) square piece
              (kingMoveSquare game kk)
      | none => false) = false := by
  by_cases hSource : square = kk.turnKingSquare
  · subst hSource
    rw [kingMoveBoard_get_source kk]
  · have hOther :
        (kingMoveBoard game kk).get square = game.board.get square := by
      unfold kingMoveBoard kingMove
      exact ChessBoard.get_applyPlyEffect_ordinary_other game.board hSource hTarget
    rw [hOther]
    have hEmpty : game.board.get square = none :=
      kk.empty_of_ne_turnKing_of_ne_opponentKing hSource hOpponent
    rw [hEmpty]

/-- The selected target square is not attacked by the opponent after the king move. -/
theorem kingMoveBoard_target_not_attacked
    {game : GameState} (kk : KingVsKingEndgameData game) :
    Movement.isSquareAttackedBy (kingMoveBoard game kk) game.turn.other
      (kingMoveSquare game kk) = false := by
  unfold Movement.isSquareAttackedBy
  apply List.any_eq_false.mpr
  intro square _hSquare
  by_cases hOpponent : square = kk.opponentKingSquare
  · subst hOpponent
    rw [kingMoveBoard_get_opponent kk]
    have hAttack := opponentKing_does_not_attack_kingMoveSquare kk
    intro hTrue
    cases game.turn <;> simp [Movement.pieceAttacksSquare_king, hAttack] at hTrue
  · by_cases hTarget : square = kingMoveSquare game kk
    · subst hTarget
      rw [kingMoveBoard_get_target kk]
      intro hTrue
      cases game.turn <;> simp at hTrue
    · have hFalse := kingMoveBoard_no_opponent_attacker_at kk hTarget hOpponent
      intro hTrue
      exact Bool.false_ne_true (hFalse.symm.trans hTrue)

/-- After the selected king move, the moving side's king is not in check. -/
theorem kingMoveBoard_hasKingInCheck_eq_false
    {game : GameState} (kk : KingVsKingEndgameData game) :
    (kingMoveBoard game kk).hasKingInCheck game.turn = false := by
  unfold ChessBoard.hasKingInCheck
  match hAll :
      allSquares.all
        (fun square =>
          match (kingMoveBoard game kk).get square with
          | some { color := pieceColor, kind := .king } =>
              pieceColor != game.turn ||
                Movement.isSquareAttackedBy (kingMoveBoard game kk) game.turn.other square
          | _ => true) with
  | false => rfl
  | true =>
      have hTarget :=
        List.all_eq_true.mp hAll (kingMoveSquare game kk)
          (allSquares_complete (kingMoveSquare game kk))
      rw [kingMoveBoard_get_target kk] at hTarget
      rw [kingMoveBoard_target_not_attacked kk] at hTarget
      have hSame : (game.turn != game.turn) = false := by
        cases game.turn <;> rfl
      simp only [hSame, Bool.false_or] at hTarget
      contradiction

/-- The selected king move legally validates in a bare king-versus-king position. -/
theorem validateLegalPly_kingMove_ok
    {game : GameState} (kk : KingVsKingEndgameData game) :
    ∃ legal : LegalPly,
      validateLegalPly game (kingMove game kk) = Except.ok legal := by
  let pseudo : PseudoLegalPly :=
    { ply := kingMove game kk
      piece := { color := game.turn, kind := .king }
      effect := .ordinary }
  refine ⟨{ pseudoLegal := pseudo, next := Legal.nextState game pseudo }, ?_⟩
  have hCheck :
      (Legal.nextState game pseudo).board.hasKingInCheck game.turn = false := by
    unfold pseudo Legal.nextState
    change (kingMoveBoard game kk).hasKingInCheck game.turn = false
    exact kingMoveBoard_hasKingInCheck_eq_false kk
  have hNoKing : Legal.validateDoesNotCaptureKing game pseudo = Except.ok () := by
    unfold Legal.validateDoesNotCaptureKing Legal.capturesKing Legal.squareHasKing pseudo kingMove
    simp [kingMoveSquare_empty kk]
    rfl
  simp [validateLegalPly, Legal.validatePseudoLegal, validatePseudoLegalPly_kingMove_ok kk,
    Legal.validateTurn, Legal.validateCastlingRight, Legal.castlingRightOk,
    Legal.validateEnPassantTarget, Legal.enPassantTargetOk, Legal.validateCastlingKingPath,
    Legal.castlingKingPathSafe, pseudo, hCheck, hNoKing]
  rfl

/-- Every game state with detailed king-versus-king data has a legal ply. -/
theorem hasLegalPly_of_kingVsKingEndgameData
    {game : GameState}
    (kk : KingVsKingEndgameData game) :
    game.hasLegalPly := by
  rcases validateLegalPly_kingMove_ok kk with ⟨legal, hLegal⟩
  apply Reachability.hasLegalPly_of_exists_applyLegalPly_ok game
  exact ⟨kingMove game kk, legal.next,
    LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hLegal⟩

end KingVsKingEndgameDataHasLegalMove

section InitialKingPairData

/-- The initial board contains each king on its color-indexed home square. -/
theorem initial_king (color : Color) :
    GameState.initial.board.get (Movement.kingHomeSquare color) =
      some { color, kind := .king } := by
  cases color <;> native_decide

/-- Every initial-board king occupies its color-indexed home square. -/
theorem initial_kingSquare_eq_of_get
    (color : Color) (square : Square)
    (hKing : GameState.initial.board.get square =
      some ({ color, kind := .king } : Piece)) :
    square = Movement.kingHomeSquare color := by
  rcases square with ⟨⟨file, fileLt⟩, ⟨rank, rankLt⟩⟩
  have hFile :
      file = 0 ∨ file = 1 ∨ file = 2 ∨ file = 3 ∨
        file = 4 ∨ file = 5 ∨ file = 6 ∨ file = 7 := by
    omega
  have hRank :
      rank = 0 ∨ rank = 1 ∨ rank = 2 ∨ rank = 3 ∨
        rank = 4 ∨ rank = 5 ∨ rank = 6 ∨ rank = 7 := by
    omega
  rcases hFile with
    rfl | rfl | rfl | rfl | rfl | rfl | rfl | rfl <;>
  rcases hRank with
    rfl | rfl | rfl | rfl | rfl | rfl | rfl | rfl <;>
  cases color <;>
    simp [Movement.kingHomeSquare] at hKing ⊢ <;>
    first | contradiction | rfl

/-- The initial white and black king squares are geometrically separated. -/
theorem initial_separatedKings :
    ¬ Square.adjacent
      (Movement.kingHomeSquare .white) (Movement.kingHomeSquare .black) := by
  native_decide

/-- The standard initial game state has located, unique, separated kings. -/
def initial_kingPairData : KingPairData GameState.initial :=
  { kingSquare := Movement.kingHomeSquare
    king := initial_king
    noOtherKings := initial_kingSquare_eq_of_get
    separatedKings := initial_separatedKings }

end InitialKingPairData

section KingPairDataOneStep

/--
After one legal ply, the side to move changes.  Therefore the old opponent
king is the next side-to-move king.
-/
def nextTurnKingSquareOfOneStep
    {game next : GameState}
    (_step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    Square :=
  kp.opponentKingSquare

/--
The old side-to-move king becomes the next opponent king.  If the legal ply
starts from the old king square, the king's new square is the ply destination;
otherwise the old king square is unchanged.
-/
def nextOpponentKingSquareOfOneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    Square :=
  if step.src = kp.turnKingSquare then
    step.dst
  else
    kp.turnKingSquare

/-- The computed next side-to-move king square is the old opponent king square. -/
theorem nextTurnKingSquareOfOneStep_eq
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    nextTurnKingSquareOfOneStep step kp = kp.opponentKingSquare := rfl

/--
The old opponent king cannot be the source square of a legal ply from a
`KingPairData` state.
-/
theorem opponentKingSquare_ne_oneStep_src
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    kp.opponentKingSquare ≠ step.src := by
  intro hEq
  have hSource := step.source_has_piece
  rw [← hEq, kp.opponentKing] at hSource
  injection hSource with hPiece
  have hColor : game.turn.other = step.piece.color :=
    congrArg Piece.color hPiece
  rw [step.piece_color] at hColor
  cases hTurn : game.turn <;> simp [hTurn] at hColor

/--
The old opponent king cannot be the destination square of a legal ply from a
`KingPairData` state.
-/
theorem opponentKingSquare_ne_oneStep_dst
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    kp.opponentKingSquare ≠ step.dst := by
  intro hEq
  have hNotKing := step.target_not_king game.turn.other
  rw [← hEq, kp.opponentKing] at hNotKing
  exact hNotKing rfl

/--
The old moving king cannot be the destination square of a legal ply.  If it
were, the ply would land on a king, which is now rejected by legal validation.
-/
theorem turnKingSquare_ne_oneStep_dst
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    kp.turnKingSquare ≠ step.dst := by
  intro hEq
  have hNotKing := step.target_not_king game.turn
  rw [← hEq, kp.turnKing] at hNotKing
  exact hNotKing rfl

/--
A king square that is neither the ply source nor destination is preserved by a
one-step transition.  The legal no-king-capture rule also rules out the
secondary en-passant and castling overwrite squares.
-/
theorem next_board_get_preserved_king_of_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    {square : Square} {color : Color}
    (hKing : game.board.get square = some ({ color := color, kind := .king } : Piece))
    (hSrc : square ≠ step.src)
    (hDst : square ≠ step.dst) :
    next.board.get square = some ({ color := color, kind := .king } : Piece) :=
  step.preserves_king_off_endpoints hKing hSrc hDst

/-- The computed next side-to-move king square really contains `next.turn`'s king. -/
theorem next_turnKing_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    next.board.get (nextTurnKingSquareOfOneStep step kp) =
      some ({ color := next.turn, kind := .king } : Piece) := by
  have hPreserved :
      next.board.get kp.opponentKingSquare =
        some ({ color := game.turn.other, kind := .king } : Piece) :=
    next_board_get_preserved_king_of_oneStep step kp.opponentKing
      (opponentKingSquare_ne_oneStep_src step kp)
      (opponentKingSquare_ne_oneStep_dst step kp)
  have hTurn := step.next_turn
  unfold nextTurnKingSquareOfOneStep
  rw [hTurn]
  exact hPreserved

/--
If a one-step transition starts from the named side-to-move king square, then
that king is the piece moved by the transition.
-/
theorem piece_eq_turnKing_of_oneStep_src_eq
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (hSrc : step.src = kp.turnKingSquare) :
    step.piece = { color := game.turn, kind := .king } := by
  have hSource := step.source_has_piece
  rw [hSrc, kp.turnKing] at hSource
  injection hSource with hPiece
  exact hPiece.symm

/--
If the named side-to-move king is the moving piece, then after the one-step
transition it occupies the ply destination.
-/
theorem next_board_get_dst_of_turnKing_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (hSrc : step.src = kp.turnKingSquare) :
    next.board.get step.dst =
      some ({ color := game.turn, kind := .king } : Piece) := by
  have hPiece := piece_eq_turnKing_of_oneStep_src_eq step kp hSrc
  have hDst := step.next_dst
  rw [hPiece] at hDst
  cases hEffect : step.plyEffect with
  | ordinary =>
      simpa only [hEffect] using hDst
  | promotion kind =>
      have hPawn := step.promotion_piece hEffect
      rw [hPiece] at hPawn
      cases hPawn
  | enPassant capturedPawn =>
      have hPawn := step.enPassant_piece hEffect
      rw [hPiece] at hPawn
      cases hPawn
  | castle rookSrc rookDst =>
      simpa only [hEffect] using hDst

/-- The computed next opponent king square really contains `next.turn.other`'s king. -/
theorem next_opponentKing_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    next.board.get (nextOpponentKingSquareOfOneStep step kp) =
      some ({ color := next.turn.other, kind := .king } : Piece) := by
  have hTurn := step.next_turn
  unfold nextOpponentKingSquareOfOneStep
  by_cases hSrc : step.src = kp.turnKingSquare
  · rw [hSrc]
    have hMoved := next_board_get_dst_of_turnKing_oneStep step kp hSrc
    rw [hTurn]
    simpa only [Color.other_other] using hMoved
  · have hPreserved :
      next.board.get kp.turnKingSquare =
          some ({ color := game.turn, kind := .king } : Piece) :=
      next_board_get_preserved_king_of_oneStep step kp.turnKing
        (fun hEq => hSrc hEq.symm)
        (turnKingSquare_ne_oneStep_dst step kp)
    rw [if_neg hSrc]
    rw [hTurn]
    simpa only [Color.other_other] using hPreserved

/--
The computed king squares contain every king on the board after one legal
step; no additional king of either color can appear.
-/
theorem next_noOtherKings_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    ∀ square : Square,
      square ≠ nextTurnKingSquareOfOneStep step kp →
      square ≠ nextOpponentKingSquareOfOneStep step kp →
      next.board.get square ≠
          some ({ color := next.turn, kind := .king } : Piece) ∧
        next.board.get square ≠
          some ({ color := next.turn.other, kind := .king } : Piece) := by
  intro square hTurnSquare hOpponentSquare
  constructor
  · intro hKing
    rcases step.next_king_origin hKing with hMoved | hUnchanged
    · have hColor := congrArg Piece.color hMoved.2
      rw [step.piece_color, step.next_turn] at hColor
      cases hGameTurn : game.turn <;> simp [hGameTurn] at hColor
    · have hOldKing := hUnchanged.2.2
      rw [step.next_turn] at hOldKing
      have hSquare := kp.opponentKingSquare_eq_of_get hOldKing
      apply hTurnSquare
      simpa only [nextTurnKingSquareOfOneStep] using hSquare
  · intro hKing
    rcases step.next_king_origin hKing with hMoved | hUnchanged
    · have hSource := step.source_has_piece
      rw [hMoved.2, step.next_turn] at hSource
      simp only [Color.other_other] at hSource
      have hSrc := kp.turnKingSquare_eq_of_get hSource
      apply hOpponentSquare
      simp only [nextOpponentKingSquareOfOneStep, hSrc, ↓reduceIte]
      exact hMoved.1
    · have hOldKing := hUnchanged.2.2
      rw [step.next_turn] at hOldKing
      simp only [Color.other_other] at hOldKing
      have hSquare := kp.turnKingSquare_eq_of_get hOldKing
      have hSrc : step.src ≠ kp.turnKingSquare := by
        intro hEq
        exact hUnchanged.1 (hSquare.trans hEq.symm)
      apply hOpponentSquare
      simp only [nextOpponentKingSquareOfOneStep, hSrc, ↓reduceIte]
      exact hSquare

/-- The two computed next-state king squares remain geometrically separated. -/
theorem next_separatedKings_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    ¬ Square.adjacent
      (nextTurnKingSquareOfOneStep step kp)
      (nextOpponentKingSquareOfOneStep step kp) :=
  step.next_kingSquares_not_adjacent
    (next_turnKing_of_kingPairData_oneStep step kp)
    (next_opponentKing_of_kingPairData_oneStep step kp)
    (next_noOtherKings_of_kingPairData_oneStep step kp)

/-- The color-indexed king square after one legal step. -/
def nextKingSquareOfOneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (color : Color) : Square :=
  if color = next.turn then
    nextTurnKingSquareOfOneStep step kp
  else
    nextOpponentKingSquareOfOneStep step kp

/-- Each computed color-indexed next king square contains its king. -/
theorem next_king_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (color : Color) :
    next.board.get (nextKingSquareOfOneStep step kp color) =
      some { color, kind := .king } := by
  have hTurnKing := next_turnKing_of_kingPairData_oneStep step kp
  have hOpponentKing := next_opponentKing_of_kingPairData_oneStep step kp
  cases color <;> cases hTurn : next.turn
  · simpa [nextKingSquareOfOneStep, hTurn] using hTurnKing
  · simpa [nextKingSquareOfOneStep, hTurn] using hOpponentKing
  · simpa [nextKingSquareOfOneStep, hTurn] using hOpponentKing
  · simpa [nextKingSquareOfOneStep, hTurn] using hTurnKing

/-- Every next-board king occupies its computed color-indexed square. -/
theorem next_kingSquare_eq_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (color : Color) (square : Square)
    (hKing : next.board.get square =
      some ({ color, kind := .king } : Piece)) :
    square = nextKingSquareOfOneStep step kp color := by
  have hTurnKing := next_turnKing_of_kingPairData_oneStep step kp
  have hOpponentKing := next_opponentKing_of_kingPairData_oneStep step kp
  have hNamed :
      square = nextTurnKingSquareOfOneStep step kp ∨
        square = nextOpponentKingSquareOfOneStep step kp := by
    by_cases hTurnSquare : square = nextTurnKingSquareOfOneStep step kp
    · exact Or.inl hTurnSquare
    · by_cases hOpponentSquare : square = nextOpponentKingSquareOfOneStep step kp
      · exact Or.inr hOpponentSquare
      · have hNoOther :=
          next_noOtherKings_of_kingPairData_oneStep step kp square
            hTurnSquare hOpponentSquare
        cases hColor : color <;> cases hNextTurn : next.turn
        · exact False.elim (hNoOther.1 (by simpa [hColor, hNextTurn] using hKing))
        · exact False.elim (hNoOther.2 (by simpa [hColor, hNextTurn] using hKing))
        · exact False.elim (hNoOther.2 (by simpa [hColor, hNextTurn] using hKing))
        · exact False.elim (hNoOther.1 (by simpa [hColor, hNextTurn] using hKing))
  rcases hNamed with hTurnSquare | hOpponentSquare
  · have hAtTurn := hKing
    rw [hTurnSquare, hTurnKing] at hAtTurn
    injection hAtTurn with hPiece
    have hColor : color = next.turn := (congrArg Piece.color hPiece).symm
    subst color
    simp [nextKingSquareOfOneStep]
    exact hTurnSquare
  · have hAtOpponent := hKing
    rw [hOpponentSquare, hOpponentKing] at hAtOpponent
    injection hAtOpponent with hPiece
    have hColor : color = next.turn.other := (congrArg Piece.color hPiece).symm
    subst color
    have hNe : next.turn.other ≠ next.turn := by
      cases next.turn <;> decide
    simp [nextKingSquareOfOneStep, hNe]
    exact hOpponentSquare

/-- The computed white and black next king squares remain separated. -/
theorem next_colorKingSquares_separated_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    ¬ Square.adjacent
      (nextKingSquareOfOneStep step kp .white)
      (nextKingSquareOfOneStep step kp .black) := by
  have hSeparated := next_separatedKings_of_kingPairData_oneStep step kp
  cases hTurn : next.turn
  · simpa [nextKingSquareOfOneStep, hTurn] using hSeparated
  · intro hAdjacent
    apply hSeparated
    rw [Square.adjacent_comm]
    simpa [nextKingSquareOfOneStep, hTurn] using hAdjacent

/-- Transport located, unique, separated king data across one legal step. -/
def nextKingPairDataOfOneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    KingPairData next :=
  { kingSquare := nextKingSquareOfOneStep step kp
    king := next_king_of_kingPairData_oneStep step kp
    noOtherKings := next_kingSquare_eq_of_kingPairData_oneStep step kp
    separatedKings := next_colorKingSquares_separated_of_kingPairData_oneStep step kp }

end KingPairDataOneStep

section KingPairDataReachablePath

/-- Transport king-pair data along an explicit finite path of legal steps. -/
def KingPairData.transportAlong
    {game final : GameState}
    (kp : KingPairData game)
    (path : Reachability.ReachablePath game final) :
    KingPairData final :=
  match path with
  | .refl _ => kp
  | .cons initialPath step =>
      nextKingPairDataOfOneStep step (kp.transportAlong initialPath)

/-- Transporting king-pair data along the empty path returns the original data. -/
@[simp]
theorem KingPairData.transportAlong_refl
    {game : GameState} (kp : KingPairData game) :
    kp.transportAlong (.refl game) = kp :=
  rfl

/-- Transport along an appended step is one-step transport after prefix transport. -/
@[simp]
theorem KingPairData.transportAlong_cons
    {game middle final : GameState}
    (kp : KingPairData game)
    (initialPath : Reachability.ReachablePath game middle)
    (step : Reachability.OneStep middle final) :
    kp.transportAlong (.cons initialPath step) =
      nextKingPairDataOfOneStep step (kp.transportAlong initialPath) :=
  rfl

end KingPairDataReachablePath

section KingPairDataFromInitial

/-- Every state reached by an explicit legal path from the initial state has king-pair data. -/
def kingPairDataOfReachablePathFromInitial
    {final : GameState}
    (path : Reachability.ReachablePath GameState.initial final) :
    KingPairData final :=
  initial_kingPairData.transportAlong path

/-- The empty initial path recovers the canonical initial king-pair data. -/
@[simp]
theorem kingPairDataOfReachablePathFromInitial_refl :
    kingPairDataOfReachablePathFromInitial (.refl GameState.initial) =
      initial_kingPairData :=
  rfl

end KingPairDataFromInitial

section EndgameDataFromClass

/--
A semantic king-versus-king endgame class propositionally contains detailed
king-versus-king data.

This theorem remains choice-free: the propositional reachability witness is
eliminated only into `Nonempty`, which is itself a proposition.
-/
theorem nonempty_kingVsKingEndgameData
    (game : GameState)
    [endgame : IsKingVsKingEndgame game] :
    Nonempty (KingVsKingEndgameData game) := by
  rcases endgame.reachableFromInitial with ⟨path⟩
  exact ⟨kingVsKingEndgameDataOfKingPairData
    (kingPairDataOfReachablePathFromInitial path)
    endgame.toIsKingVsKingMaterial⟩

/--
Extract detailed data from a semantic king-versus-king endgame.

This definition is noncomputable because `ReachableFromInitial` hides its
concrete path inside `Nonempty`; `Classical.choice` selects that path-derived
data.
-/
noncomputable def kingVsKingEndgameDataOfEndgame
    (game : GameState)
    [IsKingVsKingEndgame game] :
    KingVsKingEndgameData game :=
  Classical.choice (nonempty_kingVsKingEndgameData game)

end EndgameDataFromClass


section KingVsKingContinuation

/-- Every reachable king-versus-king endgame position has a legal ply. -/
theorem hasLegalPly_of_isKingVsKingEndgame (game : GameState)
    [IsKingVsKingEndgame game] :
    game.hasLegalPly := by
  rcases nonempty_kingVsKingEndgameData game with ⟨data⟩
  exact hasLegalPly_of_kingVsKingEndgameData data

end KingVsKingContinuation

section EndgameReachability

/-- A legal step from a board containing only kings must have ordinary effect. -/
theorem oneStep_effect_eq_ordinary_of_onlyKings
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (onlyKings : ∀ square piece,
      game.board.get square = some piece → piece.kind = .king) :
    step.plyEffect = .ordinary := by
  have hMovedKing : step.pieceKind = .king :=
    onlyKings step.src step.piece step.source_has_piece
  cases hEffect : step.plyEffect with
  | ordinary => rfl
  | promotion kind =>
      have hPawn := step.promotion_pieceKind hEffect
      rw [hMovedKing] at hPawn
      contradiction
  | enPassant capturedPawn =>
      have hPawn := step.enPassant_pieceKind hEffect
      rw [hMovedKing] at hPawn
      contradiction
  | castle rookSrc rookDst =>
      rcases step.castling_shape hEffect with
        ⟨_side, _hKingSrc, _hKingDst, _hRookSrc, _hRookDst, hRook, _hPath⟩
      have hRookKind := onlyKings rookSrc
        ({ color := step.color, kind := .rook } : Piece) hRook
      contradiction

/-- A legal step preserves the property that every occupied square contains a king. -/
theorem onlyKings_of_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (onlyKings : ∀ square piece,
      game.board.get square = some piece → piece.kind = .king) :
    ∀ square piece,
      next.board.get square = some piece → piece.kind = .king := by
  have hOrdinary := oneStep_effect_eq_ordinary_of_onlyKings step onlyKings
  intro square piece hPiece
  by_cases hDst : square = step.dst
  · subst square
    have hNextDst := step.next_dst
    rw [hOrdinary] at hNextDst
    rw [hNextDst] at hPiece
    injection hPiece with hPieceEq
    rw [← hPieceEq]
    exact onlyKings step.src step.piece step.source_has_piece
  · by_cases hSrc : square = step.src
    · subst square
      rw [step.next_src_empty] at hPiece
      contradiction
    · have hUnchanged := step.ordinary_unaffected_square hOrdinary hSrc hDst
      apply onlyKings square piece
      rw [hUnchanged]
      exact hPiece

/-- An explicit reachable path preserves the property that every piece is a king. -/
theorem onlyKings_of_reachablePath
    {game next : GameState}
    (path : Reachability.ReachablePath game next)
    (onlyKings : ∀ square piece,
      game.board.get square = some piece → piece.kind = .king) :
    ∀ square piece,
      next.board.get square = some piece → piece.kind = .king := by
  induction path with
  | refl => exact onlyKings
  | cons path step ih => exact onlyKings_of_oneStep step ih

/-- Finite reachability preserves the property that every piece is a king. -/
theorem onlyKings_of_reachable
    {game next : GameState}
    (hReach : Reachability.Reachable game next)
    (onlyKings : ∀ square piece,
      game.board.get square = some piece → piece.kind = .king) :
    ∀ square piece,
      next.board.get square = some piece → piece.kind = .king := by
  rcases hReach with ⟨path⟩
  exact onlyKings_of_reachablePath path onlyKings

/-- King-versus-king material is preserved in every reachable future state. -/
theorem isKingVsKingMaterial_of_reachable
    (game : GameState)
    [endgame : IsKingVsKingEndgame game]
    {next : GameState}
    (hReach : Reachability.Reachable game next) :
    IsKingVsKingMaterial next := by
  have hInitialNext : Reachability.Reachable GameState.initial next :=
    Reachability.reachable_trans endgame.reachableFromInitial hReach
  rcases hInitialNext with ⟨initialPath⟩
  let kp : KingPairData next :=
    kingPairDataOfReachablePathFromInitial initialPath
  exact
    { uniqueKing := fun color =>
        ⟨kp.kingSquare color, kp.king color,
          fun otherSquare hKing => kp.noOtherKings color otherSquare hKing⟩
      onlyKings := onlyKings_of_reachable hReach endgame.onlyKings }

/-- Every state reachable from a king-versus-king endgame is again such an endgame. -/
theorem isKingVsKingEndgame_of_reachable
    (game : GameState)
    [endgame : IsKingVsKingEndgame game]
    {next : GameState}
    (hReach : Reachability.Reachable game next) :
    IsKingVsKingEndgame next where
  toIsKingVsKingMaterial :=
    isKingVsKingMaterial_of_reachable game hReach
  reachableFromInitial :=
    Reachability.reachable_trans endgame.reachableFromInitial hReach

end EndgameReachability

section KingVsKingCannotCheckmate

/-- Both colors always have a legal continuation from a king-versus-king endgame. -/
theorem bothColorsCanAlwaysMove_of_isKingVsKingEndgame
    (game : GameState)
    [IsKingVsKingEndgame game] :
    game.BothColorsCanAlwaysMove := by
  intro next hReach
  letI : IsKingVsKingEndgame next :=
    isKingVsKingEndgame_of_reachable game hReach
  exact hasLegalPly_of_isKingVsKingEndgame next

/-- Neither color can checkmate from a king-versus-king endgame. -/
theorem neitherColorCanCheckmate_of_isKingVsKingEndgame
    (game : GameState)
    [IsKingVsKingEndgame game] :
    game.NeitherColorCanCheckmate :=
  neitherColorCanCheckmate_of_bothColorsCanAlwaysMove
    (bothColorsCanAlwaysMove_of_isKingVsKingEndgame game)

end KingVsKingCannotCheckmate

-- /-- The empty board with the two kings placed on their classical home squares. -/
-- def canonicalKingVsKingBoard : ChessBoard :=
--   (ChessBoard.empty.set whiteKingHome (some { color := .white, kind := .king })).set
--     blackKingHome
--     (some { color := .black, kind := .king })

-- /--
-- The basic king-versus-king reference position: white king on `e1`, black king
-- on `e8`, and White to play.

-- This is only a concrete `GameState`.  We do not yet claim it is reachable from
-- the initial position; that is a later reachability theorem.
-- -/
-- def canonicalKingVsKing : GameState :=
--   { board := canonicalKingVsKingBoard
--     turn := .white
--     castlingRights := CastlingRights.empty
--     enPassantTarget := none }

-- /-- The canonical king-versus-king board has exactly one white king. -/
-- theorem canonicalKingVsKing_whiteKing :
--     canonicalKingVsKing.board.pieceCount .white .king = 1 := by
--   native_decide

-- /-- The canonical king-versus-king board has exactly one black king. -/
-- theorem canonicalKingVsKing_blackKing :
--     canonicalKingVsKing.board.pieceCount .black .king = 1 := by
--   native_decide

-- /-- The canonical king-versus-king board has no non-king pieces. -/
-- theorem canonicalKingVsKing_other
--     (color : Color) (kind : PieceKind)
--     (hKind : kind ≠ PieceKind.king) :
--     canonicalKingVsKing.board.pieceCount color kind = 0 := by
--   cases color <;> cases kind <;> first | contradiction | native_decide

-- /-!
-- The canonical position is intentionally not registered as a
-- `KingVsKingMaterial` instance yet.  The material proof is routine, but the
-- current file is keeping the canonical example separate from the structural
-- endgame interface until the next proof layer is in place.
-- -/

end KingVsKing

end Endgames

end Theory

end Chess
