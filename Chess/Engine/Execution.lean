import Chess.Engine.Board
import Chess.Engine.Move

namespace Chess

namespace Board

/-- Apply a complete ordinary move. -/
def applyOrdinaryMove (board : Board) (move : Move) : Board :=
  board.movePiece move.src move.dst

/-- Apply a complete promotion move. -/
def applyPromotionMove (board : Board) (move : Move) (kind : PieceKind) : Board :=
  let board := board.applyOrdinaryMove move
  match board.get move.dst with
  | none => board
  | some piece => board.set move.dst (some (piece.withKind kind))

/-- Apply a complete en-passant move. -/
def applyEnPassantMove (board : Board) (move : Move) (capturedPawn : Square) : Board :=
  (board.applyOrdinaryMove move).remove capturedPawn

/--
Apply a complete castling move as an atomic two-piece relocation.

The king and rook are read before any squares are updated. This supports
Chess960-style castling positions where the king and rook may swap squares.
-/
def applyCastleMove
    (board : Board) (kingSrc kingDst rookSrc rookDst : Square) : Board :=
  let king := board.get kingSrc
  let rook := board.get rookSrc
  (((board.set kingSrc none).set rookSrc none).set kingDst king).set rookDst rook

/--
Apply a validated move effect.

Ordinary, promotion, and en-passant execute by moving the piece from source to
destination, with promotion and en-passant performing one additional update.
Castling is atomic so Chess960-style king/rook swaps preserve both original
pieces.
-/
def applyMoveEffect (board : Board) (move : Move) (effect : MoveEffect) : Board :=
  match effect with
  | .ordinary => board.applyOrdinaryMove move
  | .promotion kind => board.applyPromotionMove move kind
  | .enPassant capturedPawn => board.applyEnPassantMove move capturedPawn
  | .castle rookSrc rookDst => board.applyCastleMove move.src move.dst rookSrc rookDst

section Api

section MoveEffectBranches

/-- An ordinary effect is just an ordinary move. -/
@[simp] theorem applyMoveEffect_ordinary (board : Board) (move : Move) :
    board.applyMoveEffect move MoveEffect.ordinary = board.applyOrdinaryMove move := rfl

/-- A promotion effect is executed by the promotion move executor. -/
@[simp] theorem applyMoveEffect_promotion
    (board : Board) (move : Move) (kind : PieceKind) :
    board.applyMoveEffect move (.promotion kind) = board.applyPromotionMove move kind := rfl

/-- An en-passant effect is executed by the en-passant move executor. -/
@[simp] theorem applyMoveEffect_enPassant
    (board : Board) (move : Move) (capturedPawn : Square) :
    board.applyMoveEffect move (.enPassant capturedPawn) =
      board.applyEnPassantMove move capturedPawn := rfl

/-- A castling effect is executed by the atomic castling move executor. -/
@[simp] theorem applyMoveEffect_castle
    (board : Board) (move : Move) (rookSrc rookDst : Square) :
    board.applyMoveEffect move (.castle rookSrc rookDst) =
      board.applyCastleMove move.src move.dst rookSrc rookDst := rfl

end MoveEffectBranches

section Ordinary

/-- An ordinary move sends the original source contents to the destination. -/
@[simp] theorem get_applyOrdinaryMove_dst (board : Board) (move : Move) :
    (board.applyOrdinaryMove move).get move.dst = board.get move.src := by
  simp only [applyOrdinaryMove, get_movePiece_dst]

/-- An ordinary move empties the source when source and destination are different. -/
theorem get_applyOrdinaryMove_src
    (board : Board) {move : Move} (h : move.src ≠ move.dst) :
    (board.applyOrdinaryMove move).get move.src = none := by
  simpa only [applyOrdinaryMove] using get_movePiece_src board h

/-- An ordinary move leaves every square other than source and destination unchanged. -/
theorem get_applyOrdinaryMove_other
    (board : Board) {move : Move} {square : Square}
    (hSrc : square ≠ move.src) (hDst : square ≠ move.dst) :
    (board.applyOrdinaryMove move).get square = board.get square := by
  simpa only [applyOrdinaryMove] using get_movePiece_other board hSrc hDst

/-- An ordinary effect sends the original source contents to the destination. -/
@[simp] theorem get_applyMoveEffect_ordinary_dst (board : Board) (move : Move) :
    (board.applyMoveEffect move MoveEffect.ordinary).get move.dst = board.get move.src := by
  simp only [applyMoveEffect_ordinary, get_applyOrdinaryMove_dst]

/-- An ordinary effect empties the source when source and destination are different. -/
theorem get_applyMoveEffect_ordinary_src
    (board : Board) {move : Move} (h : move.src ≠ move.dst) :
    (board.applyMoveEffect move MoveEffect.ordinary).get move.src = none := by
  exact get_applyOrdinaryMove_src board h

/-- An ordinary effect leaves every square other than source and destination unchanged. -/
theorem get_applyMoveEffect_ordinary_other
    (board : Board) {move : Move} {square : Square}
    (hSrc : square ≠ move.src) (hDst : square ≠ move.dst) :
    (board.applyMoveEffect move MoveEffect.ordinary).get square = board.get square := by
  exact get_applyOrdinaryMove_other board hSrc hDst

end Ordinary

section Promotion

/-- A promotion move empties the source when source and destination are different. -/
theorem get_applyPromotionMove_src
    (board : Board) {move : Move} (kind : PieceKind)
    (h : move.src ≠ move.dst) :
    (board.applyPromotionMove move kind).get move.src = none := by
  simp only [applyPromotionMove, get_applyOrdinaryMove_dst]
  match board.get move.src with
  | none =>
      exact get_applyOrdinaryMove_src board h
  | some piece =>
      rw [get_set_other]
      · exact get_applyOrdinaryMove_src board h
      · exact h

/--
A promotion move puts the promoted source piece on the destination.

If the source was empty, the destination is empty; otherwise the source piece's
color is preserved and its kind is replaced by the promotion kind.
-/
@[simp] theorem get_applyPromotionMove_dst
    (board : Board) (move : Move) (kind : PieceKind) :
    (board.applyPromotionMove move kind).get move.dst =
      (board.get move.src).map (fun piece => piece.withKind kind) := by
  simp only [applyPromotionMove, get_applyOrdinaryMove_dst]
  match h : board.get move.src with
  | none =>
      rw [get_applyOrdinaryMove_dst, h]
      rfl
  | some piece =>
      simp only [Option.map_some, get_set_same]

/-- A promotion move leaves every square other than source and destination unchanged. -/
theorem get_applyPromotionMove_other
    (board : Board) {move : Move} (kind : PieceKind) {square : Square}
    (hSrc : square ≠ move.src) (hDst : square ≠ move.dst) :
    (board.applyPromotionMove move kind).get square = board.get square := by
  simp only [applyPromotionMove, get_applyOrdinaryMove_dst]
  match board.get move.src with
  | none =>
      exact get_applyOrdinaryMove_other board hSrc hDst
  | some piece =>
      rw [get_set_other]
      · exact get_applyOrdinaryMove_other board hSrc hDst
      · exact hDst

/-- A promotion effect empties the source when source and destination are different. -/
theorem get_applyMoveEffect_promotion_src
    (board : Board) {move : Move} (kind : PieceKind)
    (h : move.src ≠ move.dst) :
    (board.applyMoveEffect move (.promotion kind)).get move.src = none := by
  exact get_applyPromotionMove_src board kind h

/--
A promotion effect puts the promoted source piece on the destination.

If the source was empty, the destination is empty; otherwise the source piece's
color is preserved and its kind is replaced by the promotion kind.
-/
@[simp] theorem get_applyMoveEffect_promotion_dst
    (board : Board) (move : Move) (kind : PieceKind) :
    (board.applyMoveEffect move (.promotion kind)).get move.dst =
      (board.get move.src).map (fun piece => piece.withKind kind) := by
  simp only [applyMoveEffect_promotion, get_applyPromotionMove_dst]

/-- A promotion effect leaves every square other than source and destination unchanged. -/
theorem get_applyMoveEffect_promotion_other
    (board : Board) {move : Move} (kind : PieceKind) {square : Square}
    (hSrc : square ≠ move.src) (hDst : square ≠ move.dst) :
    (board.applyMoveEffect move (.promotion kind)).get square = board.get square := by
  exact get_applyPromotionMove_other board kind hSrc hDst

end Promotion

section EnPassant

/-- En passant removes the captured pawn square. -/
@[simp] theorem get_applyEnPassantMove_capturedPawn
    (board : Board) (move : Move) (capturedPawn : Square) :
    (board.applyEnPassantMove move capturedPawn).get capturedPawn = none := by
  simp only [applyEnPassantMove, get_remove_same]

/-- An en-passant move empties the source when source and destination are different. -/
theorem get_applyEnPassantMove_src
    (board : Board) {move : Move} (capturedPawn : Square)
    (hDst : move.src ≠ move.dst) :
    (board.applyEnPassantMove move capturedPawn).get move.src = none := by
  unfold applyEnPassantMove
  match Decidable.em (move.src = capturedPawn) with
  | Or.inl hCaptured =>
      rw [hCaptured]
      exact get_remove_same (board.applyOrdinaryMove move) capturedPawn
  | Or.inr hCaptured =>
      rw [get_remove_other]
      · exact get_applyOrdinaryMove_src board hDst
      · exact hCaptured

/-- An en-passant move keeps the destination equal to the original source piece. -/
theorem get_applyEnPassantMove_dst
    (board : Board) {move : Move} {capturedPawn : Square}
    (h : move.dst ≠ capturedPawn) :
    (board.applyEnPassantMove move capturedPawn).get move.dst =
      board.get move.src := by
  unfold applyEnPassantMove
  rw [get_remove_other]
  · exact get_applyOrdinaryMove_dst board move
  · exact h

/-- An en-passant move leaves squares other than source, destination, and capture square unchanged. -/
theorem get_applyEnPassantMove_other
    (board : Board) {move : Move} {capturedPawn square : Square}
    (hSrc : square ≠ move.src) (hDst : square ≠ move.dst)
    (hCaptured : square ≠ capturedPawn) :
    (board.applyEnPassantMove move capturedPawn).get square = board.get square := by
  unfold applyEnPassantMove
  rw [get_remove_other]
  · exact get_applyOrdinaryMove_other board hSrc hDst
  · exact hCaptured

/-- An en-passant effect empties the source when source and destination are different. -/
theorem get_applyMoveEffect_enPassant_src
    (board : Board) {move : Move} (capturedPawn : Square)
    (hDst : move.src ≠ move.dst) :
    (board.applyMoveEffect move (.enPassant capturedPawn)).get move.src = none := by
  exact get_applyEnPassantMove_src board capturedPawn hDst

/-- An en-passant effect keeps the destination equal to the original source piece. -/
theorem get_applyMoveEffect_enPassant_dst
    (board : Board) {move : Move} {capturedPawn : Square}
    (h : move.dst ≠ capturedPawn) :
    (board.applyMoveEffect move (.enPassant capturedPawn)).get move.dst =
      board.get move.src := by
  exact get_applyEnPassantMove_dst board h

/-- An en-passant effect removes the captured pawn after the pawn move. -/
@[simp] theorem get_applyMoveEffect_enPassant_capturedPawn
    (board : Board) (move : Move) (capturedPawn : Square) :
    (board.applyMoveEffect move (.enPassant capturedPawn)).get capturedPawn = none := by
  simp only [applyMoveEffect_enPassant, get_applyEnPassantMove_capturedPawn]

/-- An en-passant effect leaves squares other than source, destination, and capture square unchanged. -/
theorem get_applyMoveEffect_enPassant_other
    (board : Board) {move : Move} {capturedPawn square : Square}
    (hSrc : square ≠ move.src) (hDst : square ≠ move.dst)
    (hCaptured : square ≠ capturedPawn) :
    (board.applyMoveEffect move (.enPassant capturedPawn)).get square = board.get square := by
  exact get_applyEnPassantMove_other board hSrc hDst hCaptured

end EnPassant

section Castling

/-- Atomic castling puts the original rook source contents on the rook destination. -/
@[simp] theorem get_applyCastleMove_rookDst
    (board : Board) (kingSrc kingDst rookSrc rookDst : Square) :
    (board.applyCastleMove kingSrc kingDst rookSrc rookDst).get rookDst =
      board.get rookSrc := by
  simp only [applyCastleMove, get_set_same]

/-- Atomic castling puts the original king source contents on the king destination. -/
theorem get_applyCastleMove_kingDst
    (board : Board) {kingSrc kingDst rookSrc rookDst : Square}
    (hRookDst : kingDst ≠ rookDst) :
    (board.applyCastleMove kingSrc kingDst rookSrc rookDst).get kingDst =
      board.get kingSrc := by
  unfold applyCastleMove
  rw [get_set_other]
  · simp only [get_set_same]
  · exact hRookDst

/-- Atomic castling empties the king source unless a final square writes back to it. -/
theorem get_applyCastleMove_kingSrc
    (board : Board) {kingSrc kingDst rookSrc rookDst : Square}
    (hKingDst : kingSrc ≠ kingDst) (hRookDst : kingSrc ≠ rookDst) :
    (board.applyCastleMove kingSrc kingDst rookSrc rookDst).get kingSrc = none := by
  unfold applyCastleMove
  rw [get_set_other]
  · rw [get_set_other]
    · match Decidable.em (kingSrc = rookSrc) with
      | Or.inl hRookSrc =>
          rw [hRookSrc]
          exact get_set_same (board.set rookSrc none) rookSrc none
      | Or.inr hRookSrc =>
          rw [get_set_other]
          · exact get_set_same board kingSrc none
          · exact hRookSrc
    · exact hKingDst
  · exact hRookDst

/-- Atomic castling empties the rook source unless a final square writes back to it. -/
theorem get_applyCastleMove_rookSrc
    (board : Board) {kingSrc kingDst rookSrc rookDst : Square}
    (hKingDst : rookSrc ≠ kingDst) (hRookDst : rookSrc ≠ rookDst) :
    (board.applyCastleMove kingSrc kingDst rookSrc rookDst).get rookSrc = none := by
  unfold applyCastleMove
  rw [get_set_other]
  · rw [get_set_other]
    · exact get_set_same (board.set kingSrc none) rookSrc none
    · exact hKingDst
  · exact hRookDst

/-- Atomic castling leaves every square outside the king and rook move squares unchanged. -/
theorem get_applyCastleMove_other
    (board : Board) {kingSrc kingDst rookSrc rookDst square : Square}
    (hKingSrc : square ≠ kingSrc) (hKingDst : square ≠ kingDst)
    (hRookSrc : square ≠ rookSrc) (hRookDst : square ≠ rookDst) :
    (board.applyCastleMove kingSrc kingDst rookSrc rookDst).get square =
      board.get square := by
  simp only [applyCastleMove, get, set, hKingSrc, hKingDst, hRookSrc, hRookDst, if_false]

/-- A castling effect leaves the king destination equal to the original king source piece. -/
theorem get_applyMoveEffect_castle_kingDst
    (board : Board) {move : Move} {rookSrc rookDst : Square}
    (hRookDst : move.dst ≠ rookDst) :
    (board.applyMoveEffect move (.castle rookSrc rookDst)).get move.dst =
      board.get move.src := by
  exact get_applyCastleMove_kingDst board hRookDst

/-- A castling effect empties the king source under the usual distinctness assumptions. -/
theorem get_applyMoveEffect_castle_kingSrc
    (board : Board) {move : Move} {rookSrc rookDst : Square}
    (hKing : move.src ≠ move.dst) (hRookDst : move.src ≠ rookDst) :
    (board.applyMoveEffect move (.castle rookSrc rookDst)).get move.src = none := by
  exact get_applyCastleMove_kingSrc board hKing hRookDst

/-- A castling effect empties the rook source when the rook moves to a different square. -/
theorem get_applyMoveEffect_castle_rookSrc
    (board : Board) {move : Move} {rookSrc rookDst : Square}
    (hKingDst : rookSrc ≠ move.dst) (hRookDst : rookSrc ≠ rookDst) :
    (board.applyMoveEffect move (.castle rookSrc rookDst)).get rookSrc = none := by
  exact get_applyCastleMove_rookSrc board hKingDst hRookDst

/-- A castling effect moves the original rook source contents to the rook destination. -/
@[simp] theorem get_applyMoveEffect_castle_rookDst
    (board : Board) (move : Move) (rookSrc rookDst : Square) :
    (board.applyMoveEffect move (.castle rookSrc rookDst)).get rookDst =
      board.get rookSrc := by
  simp only [applyMoveEffect_castle, get_applyCastleMove_rookDst]

/-- A castling effect leaves every square outside the king and rook move squares unchanged. -/
theorem get_applyMoveEffect_castle_other
    (board : Board) {move : Move} {rookSrc rookDst square : Square}
    (hKingSrc : square ≠ move.src) (hKingDst : square ≠ move.dst)
    (hRookSrc : square ≠ rookSrc) (hRookDst : square ≠ rookDst) :
    (board.applyMoveEffect move (.castle rookSrc rookDst)).get square = board.get square := by
  exact get_applyCastleMove_other board hKingSrc hKingDst hRookSrc hRookDst

end Castling

section Empty

/-- An ordinary move on the empty board leaves the board empty. -/
@[simp] theorem applyOrdinaryMove_empty (move : Move) :
    Board.empty.applyOrdinaryMove move = Board.empty := by
  funext square
  simp [applyOrdinaryMove, movePiece, set, get, empty]

/-- A promotion move on the empty board leaves the board empty. -/
@[simp] theorem applyPromotionMove_empty (move : Move) (kind : PieceKind) :
    Board.empty.applyPromotionMove move kind = Board.empty := by
  funext square
  simp [applyPromotionMove]

/-- An en-passant move on the empty board leaves the board empty. -/
@[simp] theorem applyEnPassantMove_empty (move : Move) (capturedPawn : Square) :
    Board.empty.applyEnPassantMove move capturedPawn = Board.empty := by
  funext square
  simp [applyEnPassantMove, applyOrdinaryMove_empty, remove, set, empty]

/-- A castling move on the empty board leaves the board empty. -/
@[simp] theorem applyCastleMove_empty
    (kingSrc kingDst rookSrc rookDst : Square) :
    Board.empty.applyCastleMove kingSrc kingDst rookSrc rookDst = Board.empty := by
  funext square
  simp [applyCastleMove, set, get, empty]

/-- Applying any interpreted move effect to the empty board leaves the board empty. -/
@[simp] theorem applyMoveEffect_empty (move : Move) (effect : MoveEffect) :
    Board.empty.applyMoveEffect move effect = Board.empty := by
  cases effect with
  | ordinary =>
      exact applyOrdinaryMove_empty move
  | promotion kind =>
      exact applyPromotionMove_empty move kind
  | enPassant capturedPawn =>
      exact applyEnPassantMove_empty move capturedPawn
  | castle rookSrc rookDst =>
      exact applyCastleMove_empty move.src move.dst rookSrc rookDst

end Empty

end Api

end Board

end Chess
