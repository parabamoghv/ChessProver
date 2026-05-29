import Chess.Theory.Basic

namespace Chess.Theory

open Chess

def Board.onlyKings (board : Board) : Prop :=
  forall pieceOn, List.Mem pieceOn board -> pieceOn.piece.kind = PieceKind.king

def Board.onlyKingsAnd (board : Board) (kind : PieceKind) : Prop :=
  forall pieceOn, List.Mem pieceOn board ->
    pieceOn.piece.kind = PieceKind.king \/ pieceOn.piece.kind = kind

def Board.pieceCount (board : Board) (color : Color) (kind : PieceKind) : Nat :=
  (board.filter (fun pieceOn => pieceOn.piece.color == color && pieceOn.piece.kind == kind)).length

def HasOneKingEach (game : GameState) : Prop :=
  game.board.kingCount Color.white = 1 /\
  game.board.kingCount Color.black = 1

def IsKingVsKing (game : GameState) : Prop :=
  Board.onlyKings game.board /\ HasOneKingEach game

def IsKingAndSinglePieceVsKing (game : GameState) (kind : PieceKind) : Prop :=
  Board.onlyKingsAnd game.board kind /\
  HasOneKingEach game /\
  ((Board.pieceCount game.board Color.white kind = 1 /\
    Board.pieceCount game.board Color.black kind = 0) \/
   (Board.pieceCount game.board Color.white kind = 0 /\
    Board.pieceCount game.board Color.black kind = 1))

def IsKingBishopVsKing (game : GameState) : Prop :=
  IsKingAndSinglePieceVsKing game PieceKind.bishop

def IsKingKnightVsKing (game : GameState) : Prop :=
  IsKingAndSinglePieceVsKing game PieceKind.knight

def squareColorKey (square : Square) : Nat :=
  (square.file + square.rank) % 2

def IsKingBishopVsKingBishopSameColor (game : GameState) : Prop :=
  Board.onlyKingsAnd game.board PieceKind.bishop /\
  HasOneKingEach game /\
  Board.pieceCount game.board Color.white PieceKind.bishop = 1 /\
  Board.pieceCount game.board Color.black PieceKind.bishop = 1 /\
  exists whiteBishop blackBishop,
    List.Mem whiteBishop game.board /\
    List.Mem blackBishop game.board /\
    whiteBishop.piece = { color := Color.white, kind := PieceKind.bishop } /\
    blackBishop.piece = { color := Color.black, kind := PieceKind.bishop } /\
    squareColorKey whiteBishop.square = squareColorKey blackBishop.square

def IsWhiteKingQueenVsKing (game : GameState) : Prop :=
  Board.onlyKingsAnd game.board PieceKind.queen /\
  HasOneKingEach game /\
  Board.pieceCount game.board Color.white PieceKind.queen = 1 /\
  Board.pieceCount game.board Color.black PieceKind.queen = 0 /\
  game.turn = Color.white

end Chess.Theory
