import Chess.Theory.Engine.Geometry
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

/-- Build a square from zero-based file and rank literals. -/
def sq (file rank : BoardIndex) : Square :=
  { file, rank }

/-- The white king's home square `e1`. -/
def whiteKingHome : Square :=
  sq 4 0

/-- The black king's home square `e8`. -/
def blackKingHome : Square :=
  sq 4 7

/--
A material-only king-versus-king endgame condition.

This class deliberately records only the bare material shape: every square is
either empty, occupied by the side-to-move king, or occupied by the opponent
king.  It does not assert reachability, uniqueness of kings, or king
separation; those are supplied later by reachable-position theory.
-/
class KingVsKingEndgame (state : GameState) : Prop where
  /-- Every square is empty or contains one of the two side-indexed kings. -/
  onlyKingsOrEmpty :
    ∀ sq : Square,
      state.board.get sq = some { color := state.turn, kind := .king } ∨
        state.board.get sq = some { color := state.turn.other, kind := .king } ∨
        state.board.get sq = none

/--
Data locating the two kings in a game state.

This is the general king invariant we expect to transport along reachable
paths: the side-to-move king and the opponent king both have named squares, no
other square contains either king, and the two king squares are separated.
Unlike `KingVsKingPositionData`, this permits ordinary non-king pieces
elsewhere on the board.
-/
structure KingPairData (state : GameState) where
  /-- The square occupied by the side-to-move king. -/
  turnKingSquare : Square
  /-- The square occupied by the opponent king. -/
  opponentKingSquare : Square
  /-- The side-to-move king is on `turnKingSquare`. -/
  turnKing : state.board.get turnKingSquare = some { color := state.turn, kind := .king }
  /-- The opponent king is on `opponentKingSquare`. -/
  opponentKing : state.board.get opponentKingSquare = some { color := state.turn.other, kind := .king }
  /-- No square other than the two named king squares contains either king. -/
  noOtherKings :
    ∀ sq : Square, sq ≠ turnKingSquare → sq ≠ opponentKingSquare →
      state.board.get sq ≠ some { color := state.turn, kind := .king } ∧
        state.board.get sq ≠ some { color := state.turn.other, kind := .king }
  /-- The two named kings are not geometrically adjacent. -/
  separatedKings : ¬ Square.adjacent turnKingSquare opponentKingSquare

/--
Detailed data for a bare king-versus-king position.

This is the main workhorse structure for the king-versus-king continuation
proof.  It contains the two located kings, proves they are separated, and
proves every square other than the two king squares is empty.
-/
structure KingVsKingPositionData (state : GameState) where
  /-- The square occupied by the side-to-move king. -/
  turnKingSquare : Square
  /-- The square occupied by the opponent king. -/
  opponentKingSquare : Square
  /-- The side-to-move king is on `turnKingSquare`. -/
  turnKing : state.board.get turnKingSquare = some { color := state.turn, kind := .king }
  /-- The opponent king is on `opponentKingSquare`. -/
  opponentKing : state.board.get opponentKingSquare = some { color := state.turn.other, kind := .king }
  /-- Every square except the two named king squares is empty. -/
  noNonKings :
    ∀ sq : Square, sq ≠ turnKingSquare → sq ≠ opponentKingSquare →
      state.board.get sq = none
  /-- The two named kings are not geometrically adjacent. -/
  separatedKings : ¬ Square.adjacent turnKingSquare opponentKingSquare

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

section KingVsKingPositionDataHasLegalMove

/--
The target square for the continuation move in a bare king-versus-king state.

If the kings are separated by file distance, we step the side-to-move king
vertically.  Otherwise, separation must come from rank distance, so we step it
horizontally.
-/
def kingMoveSquare (game : GameState) (kk : KingVsKingPositionData game) : Square :=
  if Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1 then
    verticalStep kk.turnKingSquare
  else
    horizontalStep kk.turnKingSquare

/-- The concrete king ply selected from `KingVsKingPositionData`. -/
def kingMove (game : GameState) (kk : KingVsKingPositionData game) : Ply :=
  { src := kk.turnKingSquare
    dst := kingMoveSquare game kk
    promotion := none }

/-- The two king squares are separated by file distance or by rank distance. -/
theorem fileDistance_or_rankDistance_gt_one
    {game : GameState} (kk : KingVsKingPositionData game) :
    Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1 ∨
      Square.rankDistance kk.turnKingSquare kk.opponentKingSquare > 1 := by
  apply Engine.Geometry.file_or_rank_far_of_not_adjacentSquares
  intro hAdjacent
  exact kk.separatedKings hAdjacent

/-- The selected target square is different from the side-to-move king square. -/
theorem kingMoveSquare_ne_turnKingSquare
    {game : GameState} (kk : KingVsKingPositionData game) :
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
    {game : GameState} (kk : KingVsKingPositionData game) :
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
    {game : GameState} (kk : KingVsKingPositionData game) :
    game.board.get (kingMoveSquare game kk) = none := by
  apply kk.noNonKings
  · exact kingMoveSquare_ne_turnKingSquare kk
  · exact kingMoveSquare_ne_opponentKingSquare kk

/-- The selected target is an ordinary king-attacked square from the moving king. -/
theorem kingAttacksSquare_kingMoveSquare
    {game : GameState} (kk : KingVsKingPositionData game) :
    Movement.kingAttacksSquare kk.turnKingSquare (kingMoveSquare game kk) = true := by
  unfold kingMoveSquare
  by_cases hFile : Square.fileDistance kk.turnKingSquare kk.opponentKingSquare > 1
  · simpa only [hFile, ↓reduceIte] using
      kingAttacksSquare_verticalStep kk.turnKingSquare
  · simpa only [hFile, ↓reduceIte] using
      kingAttacksSquare_horizontalStep kk.turnKingSquare

/-- The opponent king does not attack the selected target square. -/
theorem opponentKing_does_not_attack_kingMoveSquare
    {game : GameState} (kk : KingVsKingPositionData game) :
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
    {game : GameState} (kk : KingVsKingPositionData game) :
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
    {game : GameState} (kk : KingVsKingPositionData game) :
    kk.turnKingSquare ≠ kk.opponentKingSquare := by
  intro hEq
  apply kk.separatedKings
  rw [hEq]
  exact Square.adjacent_self kk.opponentKingSquare

/-- The selected king ply has distinct source and target. -/
theorem kingMove_src_ne_dst
    {game : GameState} (kk : KingVsKingPositionData game) :
    (kingMove game kk).src ≠ (kingMove game kk).dst := by
  unfold kingMove
  exact fun hEq => kingMoveSquare_ne_turnKingSquare kk hEq.symm

/-- The board obtained by executing the selected ordinary king ply. -/
def kingMoveBoard (game : GameState) (kk : KingVsKingPositionData game) : Board :=
  game.board.applyPlyEffect (kingMove game kk) .ordinary

/-- After the selected ordinary ply, the moving king occupies the target square. -/
theorem kingMoveBoard_get_target
    {game : GameState} (kk : KingVsKingPositionData game) :
    (kingMoveBoard game kk).get (kingMoveSquare game kk) =
      some { color := game.turn, kind := .king } := by
  unfold kingMoveBoard kingMove
  rw [Board.get_applyPlyEffect_ordinary_dst]
  exact kk.turnKing

/-- After the selected ordinary ply, the source square is empty. -/
theorem kingMoveBoard_get_source
    {game : GameState} (kk : KingVsKingPositionData game) :
    (kingMoveBoard game kk).get kk.turnKingSquare = none := by
  unfold kingMoveBoard
  simpa only [kingMove] using
    Board.get_applyPlyEffect_ordinary_src game.board (kingMove_src_ne_dst kk)

/-- After the selected ordinary ply, the opponent king remains on its square. -/
theorem kingMoveBoard_get_opponent
    {game : GameState} (kk : KingVsKingPositionData game) :
    (kingMoveBoard game kk).get kk.opponentKingSquare =
      some { color := game.turn.other, kind := .king } := by
  have hSrc : kk.opponentKingSquare ≠ (kingMove game kk).src := by
    unfold kingMove
    exact (turnKingSquare_ne_opponentKingSquare kk).symm
  have hDst : kk.opponentKingSquare ≠ (kingMove game kk).dst := by
    unfold kingMove
    exact (kingMoveSquare_ne_opponentKingSquare kk).symm
  unfold kingMoveBoard
  rw [Board.get_applyPlyEffect_ordinary_other game.board hSrc hDst]
  exact kk.opponentKing

/--
Every square other than the selected target and the opponent king fails to
contain an opponent attacker after the selected ordinary ply.
-/
theorem kingMoveBoard_no_opponent_attacker_at
    {game : GameState} (kk : KingVsKingPositionData game)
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
      exact Board.get_applyPlyEffect_ordinary_other game.board hSource hTarget
    rw [hOther]
    have hEmpty : game.board.get square = none := kk.noNonKings square hSource hOpponent
    rw [hEmpty]

/-- The selected target square is not attacked by the opponent after the king move. -/
theorem kingMoveBoard_target_not_attacked
    {game : GameState} (kk : KingVsKingPositionData game) :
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
    {game : GameState} (kk : KingVsKingPositionData game) :
    (kingMoveBoard game kk).hasKingInCheck game.turn = false := by
  unfold Board.hasKingInCheck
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
    {game : GameState} (kk : KingVsKingPositionData game) :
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
theorem hasLegalPly_of_kingVsKingPositionData
    {game : GameState}
    (kk : KingVsKingPositionData game) :
    game.hasLegalPly := by
  rcases validateLegalPly_kingMove_ok kk with ⟨legal, hLegal⟩
  apply Reachability.hasLegalPly_of_exists_applyLegalPly_ok game
  exact ⟨kingMove game kk, legal.next,
    LegalPly.applyLegalPly_eq_next_of_validateLegalPly_ok hLegal⟩

end KingVsKingPositionDataHasLegalMove

section InitialKingPairData

/-- The initial board has the white king on `e1`. -/
theorem initial_turnKing :
    GameState.initial.board.get whiteKingHome =
      some { color := GameState.initial.turn, kind := .king } := by
  native_decide

/-- The initial board has the black king on `e8`. -/
theorem initial_opponentKing :
    GameState.initial.board.get blackKingHome =
      some { color := GameState.initial.turn.other, kind := .king } := by
  native_decide

/-- No square other than `e1` or `e8` contains a king in the initial state. -/
theorem initial_noOtherKings
    (square : Square)
    (hTurn : square ≠ whiteKingHome)
    (hOpponent : square ≠ blackKingHome) :
    GameState.initial.board.get square ≠
        some { color := GameState.initial.turn, kind := .king } ∧
      GameState.initial.board.get square ≠
        some { color := GameState.initial.turn.other, kind := .king } := by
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
  simp [whiteKingHome, blackKingHome, sq] at hTurn hOpponent ⊢ <;>
  first | contradiction | native_decide

/-- The initial king squares are geometrically separated. -/
theorem initial_separatedKings :
    ¬ Square.adjacent whiteKingHome blackKingHome := by
  native_decide

/-- The standard initial game state has located, unique, separated kings. -/
def initial_kingPairData : KingPairData GameState.initial :=
  { turnKingSquare := whiteKingHome
    opponentKingSquare := blackKingHome
    turnKing := initial_turnKing
    opponentKing := initial_opponentKing
    noOtherKings := initial_noOtherKings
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
  if step.witnessPly.src = kp.turnKingSquare then
    step.witnessPly.dst
  else
    kp.turnKingSquare

/-- A one-step transition switches the side to move. -/
theorem next_turn_eq_other_of_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next) :
    next.turn = game.turn.other := by
  exact LegalPly.next_turn_eq_other_of_applyLegalPly_ok step.certificate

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
    kp.opponentKingSquare ≠ step.witnessPly.src := by
  intro hEq
  rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok step.certificate with
    ⟨legal, hValidate, _hNext⟩
  have hSource :
      game.board.get step.witnessPly.src = some legal.pseudoLegal.piece :=
    LegalPly.source_has_piece_of_validateLegalPly_ok hValidate
  have hTurn :
      legal.pseudoLegal.piece.color = game.turn :=
    LegalPly.turn_eq_of_validateLegalPly_ok hValidate
  rw [← hEq, kp.opponentKing] at hSource
  injection hSource with hPiece
  have hColor : game.turn.other = legal.pseudoLegal.piece.color :=
    congrArg Piece.color hPiece
  rw [hTurn] at hColor
  cases hGameTurn : game.turn <;> simp [hGameTurn] at hColor

/--
The old opponent king cannot be the destination square of a legal ply from a
`KingPairData` state.
-/
theorem opponentKingSquare_ne_oneStep_dst
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    kp.opponentKingSquare ≠ step.witnessPly.dst := by
  intro hEq
  rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok step.certificate with
    ⟨legal, hValidate, _hNext⟩
  have hNotKing :
      game.board.get step.witnessPly.dst ≠
        some ({ color := game.turn.other, kind := .king } : Piece) :=
    LegalPly.target_not_king_of_validateLegalPly_ok hValidate game.turn.other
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
    kp.turnKingSquare ≠ step.witnessPly.dst := by
  intro hEq
  rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok step.certificate with
    ⟨legal, hValidate, _hNext⟩
  have hNotKing :
      game.board.get step.witnessPly.dst ≠
        some ({ color := game.turn, kind := .king } : Piece) :=
    LegalPly.target_not_king_of_validateLegalPly_ok hValidate game.turn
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
    (hSrc : square ≠ step.witnessPly.src)
    (hDst : square ≠ step.witnessPly.dst) :
    next.board.get square = some ({ color := color, kind := .king } : Piece) := by
  rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok step.certificate with
    ⟨legal, hValidate, hNext⟩
  have hPseudo := LegalPly.pseudoLegal_ok_of_validateLegalPly_ok hValidate
  have hPly := PseudoLegalPly.ply_eq_of_validatePseudoLegalPly_ok hPseudo
  have hSrcPseudo : square ≠ legal.pseudoLegal.ply.src := by
    rw [hPly]
    exact hSrc
  have hDstPseudo : square ≠ legal.pseudoLegal.ply.dst := by
    rw [hPly]
    exact hDst
  rw [← hNext]
  rw [LegalPly.next_eq_nextState_of_validateLegalPly_ok hValidate]
  unfold Legal.nextState
  cases hEffect : legal.pseudoLegal.effect with
  | ordinary =>
      rw [Board.get_applyPlyEffect_ordinary_other game.board hSrcPseudo hDstPseudo]
      exact hKing
  | promotion kind =>
      rw [Board.get_applyPlyEffect_promotion_other game.board kind hSrcPseudo hDstPseudo]
      exact hKing
  | enPassant capturedPawn =>
      have hCaptured : square ≠ capturedPawn := by
        intro hEq
        have hNotKing :=
          LegalPly.enPassant_capturedPawn_not_king_of_validateLegalPly_ok
            hValidate hEffect color
        rw [← hEq, hKing] at hNotKing
        exact hNotKing rfl
      rw [Board.get_applyPlyEffect_enPassant_other game.board hSrcPseudo hDstPseudo hCaptured]
      exact hKing
  | castle rookSrc rookDst =>
      have hRookSrc : square ≠ rookSrc := by
        intro hEq
        have hNotKing :=
          LegalPly.castle_rookSrc_not_king_of_validateLegalPly_ok
            hValidate hEffect color
        rw [← hEq, hKing] at hNotKing
        exact hNotKing rfl
      have hRookDst : square ≠ rookDst := by
        intro hEq
        have hNotKing :=
          LegalPly.castle_rookDst_not_king_of_validateLegalPly_ok
            hValidate hEffect color
        rw [← hEq, hKing] at hNotKing
        exact hNotKing rfl
      rw [Board.get_applyPlyEffect_castle_other game.board
        hSrcPseudo hDstPseudo hRookSrc hRookDst]
      exact hKing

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
  have hTurn := next_turn_eq_other_of_oneStep step
  unfold nextTurnKingSquareOfOneStep
  rw [hTurn]
  exact hPreserved

/--
If a one-step transition starts from the named side-to-move king square, then
the pseudo-legal certificate records exactly that king as the moving piece.
-/
theorem pseudoLegal_piece_eq_turnKing_of_oneStep_src_eq
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (hSrc : step.witnessPly.src = kp.turnKingSquare) :
    ∃ legal : LegalPly,
      validateLegalPly game step.witnessPly = Except.ok legal ∧
        legal.next = next ∧
        legal.pseudoLegal.piece = { color := game.turn, kind := .king } := by
  rcases LegalPly.exists_validateLegalPly_ok_of_applyLegalPly_ok step.certificate with
    ⟨legal, hValidate, hNext⟩
  have hSource :
      game.board.get step.witnessPly.src = some legal.pseudoLegal.piece :=
    LegalPly.source_has_piece_of_validateLegalPly_ok hValidate
  rw [hSrc, kp.turnKing] at hSource
  injection hSource with hPiece
  exact ⟨legal, hValidate, hNext, hPiece.symm⟩

/--
If the named side-to-move king is the moving piece, then after the one-step
transition it occupies the ply destination.
-/
theorem next_board_get_dst_of_turnKing_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game)
    (hSrc : step.witnessPly.src = kp.turnKingSquare) :
    next.board.get step.witnessPly.dst =
      some ({ color := game.turn, kind := .king } : Piece) := by
  rcases pseudoLegal_piece_eq_turnKing_of_oneStep_src_eq step kp hSrc with
    ⟨legal, hValidate, hNext, hPiece⟩
  have hPseudo := LegalPly.pseudoLegal_ok_of_validateLegalPly_ok hValidate
  have hPly := PseudoLegalPly.ply_eq_of_validatePseudoLegalPly_ok hPseudo
  have hKind : legal.pseudoLegal.piece.kind = .king := by
    rw [hPiece]
  have hEffectCases :=
    Legal.effect_eq_ordinary_or_castle_of_validatePseudoLegalPly_ok_king hPseudo hKind
  have hLegalNext :
      legal.next.board.get step.witnessPly.dst =
        some ({ color := game.turn, kind := .king } : Piece) := by
    rw [LegalPly.next_eq_nextState_of_validateLegalPly_ok hValidate]
    unfold Legal.nextState
    rw [← hPly]
    rcases hEffectCases with hOrdinary | ⟨rookSrc, rookDst, hCastle⟩
    · rw [hOrdinary]
      rw [Board.get_applyPlyEffect_ordinary_dst]
      rw [hPly, hSrc, kp.turnKing]
    · rw [hCastle]
      have hRookDstSome :
          Movement.classicalCastleRookDst? step.witnessPly = some rookDst :=
        LegalPly.classicalCastleRookDst?_eq_some_of_validatePseudoLegalPly_ok_castle
          hPseudo hCastle
      have hDstNeRookDst : step.witnessPly.dst ≠ rookDst :=
        Legal.dst_ne_of_classicalCastleRookDst?_eq_some hRookDstSome
      have hDstNeRookDstPseudo : legal.pseudoLegal.ply.dst ≠ rookDst := by
        rw [hPly]
        exact hDstNeRookDst
      rw [Board.get_applyPlyEffect_castle_kingDst game.board hDstNeRookDstPseudo]
      rw [hPly, hSrc, kp.turnKing]
  simpa only [hNext] using hLegalNext

/-- The computed next opponent king square really contains `next.turn.other`'s king. -/
theorem next_opponentKing_of_kingPairData_oneStep
    {game next : GameState}
    (step : Reachability.OneStep game next)
    (kp : KingPairData game) :
    next.board.get (nextOpponentKingSquareOfOneStep step kp) =
      some ({ color := next.turn.other, kind := .king } : Piece) := by
  have hTurn := next_turn_eq_other_of_oneStep step
  unfold nextOpponentKingSquareOfOneStep
  by_cases hSrc : step.witnessPly.src = kp.turnKingSquare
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

end KingPairDataOneStep



/-- The empty board with the two kings placed on their classical home squares. -/
def canonicalKingVsKingBoard : Board :=
  (Board.empty.set whiteKingHome (some { color := .white, kind := .king })).set
    blackKingHome
    (some { color := .black, kind := .king })

/--
The basic king-versus-king reference position: white king on `e1`, black king
on `e8`, and White to play.

This is only a concrete `GameState`.  We do not yet claim it is reachable from
the initial position; that is a later reachability theorem.
-/
def canonicalKingVsKing : GameState :=
  { board := canonicalKingVsKingBoard
    turn := .white
    castlingRights := CastlingRights.empty
    enPassantTarget := none }

/-- The canonical king-versus-king board has exactly one white king. -/
theorem canonicalKingVsKing_whiteKing :
    canonicalKingVsKing.board.pieceCount .white .king = 1 := by
  native_decide

/-- The canonical king-versus-king board has exactly one black king. -/
theorem canonicalKingVsKing_blackKing :
    canonicalKingVsKing.board.pieceCount .black .king = 1 := by
  native_decide

/-- The canonical king-versus-king board has no non-king pieces. -/
theorem canonicalKingVsKing_other
    (color : Color) (kind : PieceKind)
    (hKind : kind ≠ PieceKind.king) :
    canonicalKingVsKing.board.pieceCount color kind = 0 := by
  cases color <;> cases kind <;> first | contradiction | native_decide

/-!
The canonical position is intentionally not registered as a
`KingVsKingEndgame` instance yet.  The material proof is routine, but the
current file is keeping the canonical example separate from the structural
endgame interface until the next proof layer is in place.
-/

end KingVsKing

end Endgames

end Theory

end Chess


