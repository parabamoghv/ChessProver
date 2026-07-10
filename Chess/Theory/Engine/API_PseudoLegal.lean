import Chess.Engine.PseudoLegal
import Chess.Theory.Engine.Piece
import Chess.Theory.Engine.Geometry

namespace Chess
namespace PseudoLegalPly


/-- Successful pseudo-legal validation records the original ply request. -/
theorem ply_eq_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    pseudo.ply = ply := by
  unfold validatePseudoLegalPly at h
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePiecePly board ply piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]

/-- Successful pseudo-legal validation records a piece from the source square. -/
theorem source_has_piece_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    board.get ply.src = some pseudo.piece := by
  unfold validatePseudoLegalPly at h
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePiecePly board ply piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]

/-- Successful pseudo-legal validation records the interpreted ply effect. -/
theorem effect_eq_of_validatePseudoLegalPly_ok
    {board : ChessBoard} {ply : Ply} {pseudo : PseudoLegalPly}
    (h : validatePseudoLegalPly board ply = Except.ok pseudo) :
    PseudoLegal.validatePiecePly board ply pseudo.piece = Except.ok pseudo.effect := by
  unfold validatePseudoLegalPly at h
  match hSource : board.get ply.src with
  | none =>
      simp [hSource] at h
  | some piece =>
      match hOwn : PseudoLegal.targetHasOwnPiece board ply piece.color with
      | true =>
          simp [hSource, hOwn] at h
      | false =>
          match hEffect : PseudoLegal.validatePiecePly board ply piece with
          | Except.error error =>
              simp [hSource, hOwn, hEffect] at h
          | Except.ok effect =>
              simp [hSource, hOwn, hEffect] at h
              rw [← h]
              exact hEffect

end PseudoLegalPly
end Chess

