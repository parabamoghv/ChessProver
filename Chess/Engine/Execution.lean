import Chess.Engine.ChessBoard
import Chess.Engine.Ply

/-! Executable ply application. The theorem API is in `Chess.Theory.Engine.Execution`. -/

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


end ChessBoard

end Chess
