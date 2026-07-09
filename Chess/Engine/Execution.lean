import Chess.Theory.Engine.ChessBoard
import Chess.Engine.Ply

namespace Chess

namespace ChessBoard

/-- Apply a complete ordinary ply. -/
def applyOrdinaryPly (board : ChessBoard) (ply : Ply) : ChessBoard :=
  board.movePiece ply.src ply.dst

/-- Apply a complete promotion ply. -/
def applyPromotionPly (board : ChessBoard) (ply : Ply) (kind : PieceKind) : ChessBoard :=
  let board := board.applyOrdinaryPly ply
  match board.get ply.dst with
  | none => board
  | some piece => board.set ply.dst (some (piece.withKind kind))

/-- Apply a complete en-passant ply. -/
def applyEnPassantPly (board : ChessBoard) (ply : Ply) (capturedPawn : Square) : ChessBoard :=
  (board.applyOrdinaryPly ply).remove capturedPawn

/--
Apply a complete castling ply as an atomic two-piece relocation.

The king and rook are read before any squares are updated. This supports
Chess960-style castling positions where the king and rook may swap squares.
-/
def applyCastlePly
    (board : ChessBoard) (kingSrc kingDst rookSrc rookDst : Square) : ChessBoard :=
  let king := board.get kingSrc
  let rook := board.get rookSrc
  (((board.set kingSrc none).set rookSrc none).set kingDst king).set rookDst rook

/--
Apply a validated ply effect.

Ordinary, promotion, and en-passant execute by moving the piece from source to
destination, with promotion and en-passant performing one additional update.
Castling is atomic so Chess960-style king/rook swaps preserve both original
pieces.
-/
def applyPlyEffect (board : ChessBoard) (ply : Ply) (effect : PlyEffect) : ChessBoard :=
  match effect with
  | .promotion kind => board.applyPromotionPly ply kind
  | .enPassant capturedPawn => board.applyEnPassantPly ply capturedPawn
  | .castle rookSrc rookDst => board.applyCastlePly ply.src ply.dst rookSrc rookDst
  | _ => board.applyOrdinaryPly ply

section Api

section PlyEffectBranches

/-- An ordinary effect is just an ordinary ply. -/
@[simp] theorem applyPlyEffect_ordinary (board : ChessBoard) (ply : Ply) :
    board.applyPlyEffect ply PlyEffect.ordinary = board.applyOrdinaryPly ply := rfl

/-- A promotion effect is executed by the promotion ply executor. -/
@[simp] theorem applyPlyEffect_promotion
    (board : ChessBoard) (ply : Ply) (kind : PieceKind) :
    board.applyPlyEffect ply (.promotion kind) = board.applyPromotionPly ply kind := rfl

/-- An en-passant effect is executed by the en-passant ply executor. -/
@[simp] theorem applyPlyEffect_enPassant
    (board : ChessBoard) (ply : Ply) (capturedPawn : Square) :
    board.applyPlyEffect ply (.enPassant capturedPawn) =
      board.applyEnPassantPly ply capturedPawn := rfl

/-- A castling effect is executed by the atomic castling ply executor. -/
@[simp] theorem applyPlyEffect_castle
    (board : ChessBoard) (ply : Ply) (rookSrc rookDst : Square) :
    board.applyPlyEffect ply (.castle rookSrc rookDst) =
      board.applyCastlePly ply.src ply.dst rookSrc rookDst := rfl

end PlyEffectBranches

section Ordinary

/-- An ordinary ply sends the original source contents to the destination. -/
@[simp] theorem get_applyOrdinaryPly_dst (board : ChessBoard) (ply : Ply) :
    (board.applyOrdinaryPly ply).get ply.dst = board.get ply.src := by
  simp only [applyOrdinaryPly, get_movePiece_dst]

/-- An ordinary ply empties the source when source and destination are different. -/
theorem get_applyOrdinaryPly_src
    (board : ChessBoard) {ply : Ply} (h : ply.src ≠ ply.dst) :
    (board.applyOrdinaryPly ply).get ply.src = none := by
  simpa only [applyOrdinaryPly] using get_movePiece_src board h

/-- An ordinary ply leaves every square other than source and destination unchanged. -/
theorem get_applyOrdinaryPly_other
    (board : ChessBoard) {ply : Ply} {square : Square}
    (hSrc : square ≠ ply.src) (hDst : square ≠ ply.dst) :
    (board.applyOrdinaryPly ply).get square = board.get square := by
  simpa only [applyOrdinaryPly] using get_movePiece_other board hSrc hDst

/-- An ordinary effect sends the original source contents to the destination. -/
@[simp] theorem get_applyPlyEffect_ordinary_dst (board : ChessBoard) (ply : Ply) :
    (board.applyPlyEffect ply PlyEffect.ordinary).get ply.dst = board.get ply.src := by
  simp only [applyPlyEffect_ordinary, get_applyOrdinaryPly_dst]

/-- An ordinary effect empties the source when source and destination are different. -/
theorem get_applyPlyEffect_ordinary_src
    (board : ChessBoard) {ply : Ply} (h : ply.src ≠ ply.dst) :
    (board.applyPlyEffect ply PlyEffect.ordinary).get ply.src = none := by
  exact get_applyOrdinaryPly_src board h

/-- An ordinary effect leaves every square other than source and destination unchanged. -/
theorem get_applyPlyEffect_ordinary_other
    (board : ChessBoard) {ply : Ply} {square : Square}
    (hSrc : square ≠ ply.src) (hDst : square ≠ ply.dst) :
    (board.applyPlyEffect ply PlyEffect.ordinary).get square = board.get square := by
  exact get_applyOrdinaryPly_other board hSrc hDst

end Ordinary

section Promotion

/-- A promotion ply empties the source when source and destination are different. -/
theorem get_applyPromotionPly_src
    (board : ChessBoard) {ply : Ply} (kind : PieceKind)
    (h : ply.src ≠ ply.dst) :
    (board.applyPromotionPly ply kind).get ply.src = none := by
  simp only [applyPromotionPly, get_applyOrdinaryPly_dst]
  match board.get ply.src with
  | none =>
      exact get_applyOrdinaryPly_src board h
  | some piece =>
      rw [get_set_other]
      · exact get_applyOrdinaryPly_src board h
      · exact h

/--
A promotion ply puts the promoted source piece on the destination.

If the source was empty, the destination is empty; otherwise the source piece's
color is preserved and its kind is replaced by the promotion kind.
-/
@[simp] theorem get_applyPromotionPly_dst
    (board : ChessBoard) (ply : Ply) (kind : PieceKind) :
    (board.applyPromotionPly ply kind).get ply.dst =
      (board.get ply.src).map (fun piece => piece.withKind kind) := by
  simp only [applyPromotionPly, get_applyOrdinaryPly_dst]
  match h : board.get ply.src with
  | none =>
      rw [get_applyOrdinaryPly_dst, h]
      rfl
  | some piece =>
      simp only [Option.map_some, get_set_same]

/-- A promotion ply leaves every square other than source and destination unchanged. -/
theorem get_applyPromotionPly_other
    (board : ChessBoard) {ply : Ply} (kind : PieceKind) {square : Square}
    (hSrc : square ≠ ply.src) (hDst : square ≠ ply.dst) :
    (board.applyPromotionPly ply kind).get square = board.get square := by
  simp only [applyPromotionPly, get_applyOrdinaryPly_dst]
  match board.get ply.src with
  | none =>
      exact get_applyOrdinaryPly_other board hSrc hDst
  | some piece =>
      rw [get_set_other]
      · exact get_applyOrdinaryPly_other board hSrc hDst
      · exact hDst

/-- A promotion effect empties the source when source and destination are different. -/
theorem get_applyPlyEffect_promotion_src
    (board : ChessBoard) {ply : Ply} (kind : PieceKind)
    (h : ply.src ≠ ply.dst) :
    (board.applyPlyEffect ply (.promotion kind)).get ply.src = none := by
  exact get_applyPromotionPly_src board kind h

/--
A promotion effect puts the promoted source piece on the destination.

If the source was empty, the destination is empty; otherwise the source piece's
color is preserved and its kind is replaced by the promotion kind.
-/
@[simp] theorem get_applyPlyEffect_promotion_dst
    (board : ChessBoard) (ply : Ply) (kind : PieceKind) :
    (board.applyPlyEffect ply (.promotion kind)).get ply.dst =
      (board.get ply.src).map (fun piece => piece.withKind kind) := by
  simp only [applyPlyEffect_promotion, get_applyPromotionPly_dst]

/-- A promotion effect leaves every square other than source and destination unchanged. -/
theorem get_applyPlyEffect_promotion_other
    (board : ChessBoard) {ply : Ply} (kind : PieceKind) {square : Square}
    (hSrc : square ≠ ply.src) (hDst : square ≠ ply.dst) :
    (board.applyPlyEffect ply (.promotion kind)).get square = board.get square := by
  exact get_applyPromotionPly_other board kind hSrc hDst

end Promotion

section EnPassant

/-- En passant removes the captured pawn square. -/
@[simp] theorem get_applyEnPassantPly_capturedPawn
    (board : ChessBoard) (ply : Ply) (capturedPawn : Square) :
    (board.applyEnPassantPly ply capturedPawn).get capturedPawn = none := by
  simp only [applyEnPassantPly, get_remove_same]

/-- An en-passant ply empties the source when source and destination are different. -/
theorem get_applyEnPassantPly_src
    (board : ChessBoard) {ply : Ply} (capturedPawn : Square)
    (hDst : ply.src ≠ ply.dst) :
    (board.applyEnPassantPly ply capturedPawn).get ply.src = none := by
  unfold applyEnPassantPly
  match Decidable.em (ply.src = capturedPawn) with
  | Or.inl hCaptured =>
      rw [hCaptured]
      exact get_remove_same (board.applyOrdinaryPly ply) capturedPawn
  | Or.inr hCaptured =>
      rw [get_remove_other]
      · exact get_applyOrdinaryPly_src board hDst
      · exact hCaptured

/-- An en-passant ply keeps the destination equal to the original source piece. -/
theorem get_applyEnPassantPly_dst
    (board : ChessBoard) {ply : Ply} {capturedPawn : Square}
    (h : ply.dst ≠ capturedPawn) :
    (board.applyEnPassantPly ply capturedPawn).get ply.dst =
      board.get ply.src := by
  unfold applyEnPassantPly
  rw [get_remove_other]
  · exact get_applyOrdinaryPly_dst board ply
  · exact h

/-- An en-passant ply leaves squares other than source, destination, and capture square unchanged. -/
theorem get_applyEnPassantPly_other
    (board : ChessBoard) {ply : Ply} {capturedPawn square : Square}
    (hSrc : square ≠ ply.src) (hDst : square ≠ ply.dst)
    (hCaptured : square ≠ capturedPawn) :
    (board.applyEnPassantPly ply capturedPawn).get square = board.get square := by
  unfold applyEnPassantPly
  rw [get_remove_other]
  · exact get_applyOrdinaryPly_other board hSrc hDst
  · exact hCaptured

/-- An en-passant effect empties the source when source and destination are different. -/
theorem get_applyPlyEffect_enPassant_src
    (board : ChessBoard) {ply : Ply} (capturedPawn : Square)
    (hDst : ply.src ≠ ply.dst) :
    (board.applyPlyEffect ply (.enPassant capturedPawn)).get ply.src = none := by
  exact get_applyEnPassantPly_src board capturedPawn hDst

/-- An en-passant effect keeps the destination equal to the original source piece. -/
theorem get_applyPlyEffect_enPassant_dst
    (board : ChessBoard) {ply : Ply} {capturedPawn : Square}
    (h : ply.dst ≠ capturedPawn) :
    (board.applyPlyEffect ply (.enPassant capturedPawn)).get ply.dst =
      board.get ply.src := by
  exact get_applyEnPassantPly_dst board h

/-- An en-passant effect removes the captured pawn after the pawn ply. -/
@[simp] theorem get_applyPlyEffect_enPassant_capturedPawn
    (board : ChessBoard) (ply : Ply) (capturedPawn : Square) :
    (board.applyPlyEffect ply (.enPassant capturedPawn)).get capturedPawn = none := by
  simp only [applyPlyEffect_enPassant, get_applyEnPassantPly_capturedPawn]

/-- An en-passant effect leaves squares other than source, destination, and capture square unchanged. -/
theorem get_applyPlyEffect_enPassant_other
    (board : ChessBoard) {ply : Ply} {capturedPawn square : Square}
    (hSrc : square ≠ ply.src) (hDst : square ≠ ply.dst)
    (hCaptured : square ≠ capturedPawn) :
    (board.applyPlyEffect ply (.enPassant capturedPawn)).get square = board.get square := by
  exact get_applyEnPassantPly_other board hSrc hDst hCaptured

end EnPassant

section Castling

/-- Atomic castling puts the original rook source contents on the rook destination. -/
@[simp] theorem get_applyCastlePly_rookDst
    (board : ChessBoard) (kingSrc kingDst rookSrc rookDst : Square) :
    (board.applyCastlePly kingSrc kingDst rookSrc rookDst).get rookDst =
      board.get rookSrc := by
  simp only [applyCastlePly, get_set_same]

/-- Atomic castling puts the original king source contents on the king destination. -/
theorem get_applyCastlePly_kingDst
    (board : ChessBoard) {kingSrc kingDst rookSrc rookDst : Square}
    (hRookDst : kingDst ≠ rookDst) :
    (board.applyCastlePly kingSrc kingDst rookSrc rookDst).get kingDst =
      board.get kingSrc := by
  unfold applyCastlePly
  rw [get_set_other]
  · simp only [get_set_same]
  · exact hRookDst

/-- Atomic castling empties the king source unless a final square writes back to it. -/
theorem get_applyCastlePly_kingSrc
    (board : ChessBoard) {kingSrc kingDst rookSrc rookDst : Square}
    (hKingDst : kingSrc ≠ kingDst) (hRookDst : kingSrc ≠ rookDst) :
    (board.applyCastlePly kingSrc kingDst rookSrc rookDst).get kingSrc = none := by
  unfold applyCastlePly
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
theorem get_applyCastlePly_rookSrc
    (board : ChessBoard) {kingSrc kingDst rookSrc rookDst : Square}
    (hKingDst : rookSrc ≠ kingDst) (hRookDst : rookSrc ≠ rookDst) :
    (board.applyCastlePly kingSrc kingDst rookSrc rookDst).get rookSrc = none := by
  unfold applyCastlePly
  rw [get_set_other]
  · rw [get_set_other]
    · exact get_set_same (board.set kingSrc none) rookSrc none
    · exact hKingDst
  · exact hRookDst

/-- Atomic castling leaves every square outside the king and rook ply squares unchanged. -/
theorem get_applyCastlePly_other
    (board : ChessBoard) {kingSrc kingDst rookSrc rookDst square : Square}
    (hKingSrc : square ≠ kingSrc) (hKingDst : square ≠ kingDst)
    (hRookSrc : square ≠ rookSrc) (hRookDst : square ≠ rookDst) :
    (board.applyCastlePly kingSrc kingDst rookSrc rookDst).get square =
      board.get square := by
  unfold applyCastlePly
  rw [get_set_other]
  · rw [get_set_other]
    · rw [get_set_other]
      · exact get_set_other board none hKingSrc
      · exact hRookSrc
    · exact hKingDst
  · exact hRookDst

/-- A castling effect leaves the king destination equal to the original king source piece. -/
theorem get_applyPlyEffect_castle_kingDst
    (board : ChessBoard) {ply : Ply} {rookSrc rookDst : Square}
    (hRookDst : ply.dst ≠ rookDst) :
    (board.applyPlyEffect ply (.castle rookSrc rookDst)).get ply.dst =
      board.get ply.src := by
  exact get_applyCastlePly_kingDst board hRookDst

/-- A castling effect empties the king source under the usual distinctness assumptions. -/
theorem get_applyPlyEffect_castle_kingSrc
    (board : ChessBoard) {ply : Ply} {rookSrc rookDst : Square}
    (hKing : ply.src ≠ ply.dst) (hRookDst : ply.src ≠ rookDst) :
    (board.applyPlyEffect ply (.castle rookSrc rookDst)).get ply.src = none := by
  exact get_applyCastlePly_kingSrc board hKing hRookDst

/-- A castling effect empties the rook source when the rook moves to a different square. -/
theorem get_applyPlyEffect_castle_rookSrc
    (board : ChessBoard) {ply : Ply} {rookSrc rookDst : Square}
    (hKingDst : rookSrc ≠ ply.dst) (hRookDst : rookSrc ≠ rookDst) :
    (board.applyPlyEffect ply (.castle rookSrc rookDst)).get rookSrc = none := by
  exact get_applyCastlePly_rookSrc board hKingDst hRookDst

/-- A castling effect moves the original rook source contents to the rook destination. -/
@[simp] theorem get_applyPlyEffect_castle_rookDst
    (board : ChessBoard) (ply : Ply) (rookSrc rookDst : Square) :
    (board.applyPlyEffect ply (.castle rookSrc rookDst)).get rookDst =
      board.get rookSrc := by
  simp only [applyPlyEffect_castle, get_applyCastlePly_rookDst]

/-- A castling effect leaves every square outside the king and rook ply squares unchanged. -/
theorem get_applyPlyEffect_castle_other
    (board : ChessBoard) {ply : Ply} {rookSrc rookDst square : Square}
    (hKingSrc : square ≠ ply.src) (hKingDst : square ≠ ply.dst)
    (hRookSrc : square ≠ rookSrc) (hRookDst : square ≠ rookDst) :
    (board.applyPlyEffect ply (.castle rookSrc rookDst)).get square = board.get square := by
  exact get_applyCastlePly_other board hKingSrc hKingDst hRookSrc hRookDst

end Castling

section Empty

/-- An ordinary ply on the empty board leaves the board empty. -/
@[simp] theorem applyOrdinaryPly_empty (ply : Ply) :
    ChessBoard.empty.applyOrdinaryPly ply = ChessBoard.empty := by
  simp [applyOrdinaryPly, movePiece]

/-- A promotion ply on the empty board leaves the board empty. -/
@[simp] theorem applyPromotionPly_empty (ply : Ply) (kind : PieceKind) :
    ChessBoard.empty.applyPromotionPly ply kind = ChessBoard.empty := by
  simp [applyPromotionPly]

/-- An en-passant ply on the empty board leaves the board empty. -/
@[simp] theorem applyEnPassantPly_empty (ply : Ply) (capturedPawn : Square) :
    ChessBoard.empty.applyEnPassantPly ply capturedPawn = ChessBoard.empty := by
  simp [applyEnPassantPly, remove]

/-- A castling ply on the empty board leaves the board empty. -/
@[simp] theorem applyCastlePly_empty
    (kingSrc kingDst rookSrc rookDst : Square) :
    ChessBoard.empty.applyCastlePly kingSrc kingDst rookSrc rookDst = ChessBoard.empty := by
  simp [applyCastlePly]

/-- Applying any interpreted ply effect to the empty board leaves the board empty. -/
@[simp] theorem applyPlyEffect_empty (ply : Ply) (effect : PlyEffect) :
    ChessBoard.empty.applyPlyEffect ply effect = ChessBoard.empty := by
  cases effect with
  | ordinary =>
      exact applyOrdinaryPly_empty ply
  | promotion kind =>
      exact applyPromotionPly_empty ply kind
  | enPassant capturedPawn =>
      exact applyEnPassantPly_empty ply capturedPawn
  | castle rookSrc rookDst =>
      exact applyCastlePly_empty ply.src ply.dst rookSrc rookDst

end Empty

end Api

end ChessBoard

end Chess
