// Lean compiler output
// Module: Chess.Scenarios
// Imports: public import Init public import Chess.Rules
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
LEAN_EXPORT lean_object* lp_chess_Chess_pieceOn(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_pieceOn___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__4;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__5;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__6;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__7;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__8;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__9;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__10;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__11;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__12;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__13;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__14;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__15;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__16;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__17;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__18;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__19;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__20;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__21;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__22;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__23;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__24;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__25;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__26;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__27;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__28;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__29;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__30;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__31;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__32;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__33;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__34;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__35;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__36;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__37;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__38;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__39;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__40;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__41;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__42;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__43;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__44;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__45;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__46;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__47;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__48;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__49;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__50;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__51;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__52;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__53;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__54;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__55_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__55;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__56;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__57;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__58;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__59_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__59;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__60_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__60;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__61_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__61;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__62_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__62;
static lean_once_cell_t lp_chess_Chess_foolsMateBoard___closed__63_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateBoard___closed__63;
LEAN_EXPORT lean_object* lp_chess_Chess_foolsMateBoard;
static const lean_ctor_object lp_chess_Chess_foolsMateGame___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_foolsMateGame___closed__0 = (const lean_object*)&lp_chess_Chess_foolsMateGame___closed__0_value;
static lean_once_cell_t lp_chess_Chess_foolsMateGame___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_foolsMateGame___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_foolsMateGame;
static lean_once_cell_t lp_chess_Chess_stalemateBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_stalemateBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_stalemateBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_stalemateBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_stalemateBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateBoard___closed__4;
static lean_once_cell_t lp_chess_Chess_stalemateBoard___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateBoard___closed__5;
LEAN_EXPORT lean_object* lp_chess_Chess_stalemateBoard;
static lean_once_cell_t lp_chess_Chess_stalemateGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_stalemateGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_stalemateGame;
static lean_once_cell_t lp_chess_Chess_promotionBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_promotionBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_promotionBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_promotionBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_promotionBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionBoard___closed__4;
LEAN_EXPORT lean_object* lp_chess_Chess_promotionBoard;
static lean_once_cell_t lp_chess_Chess_promotionGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_promotionGame;
static lean_once_cell_t lp_chess_Chess_invalidPawnBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidPawnBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_invalidPawnBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidPawnBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_invalidPawnBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidPawnBoard___closed__2;
LEAN_EXPORT lean_object* lp_chess_Chess_invalidPawnBoard;
static lean_once_cell_t lp_chess_Chess_invalidPawnGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidPawnGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_invalidPawnGame;
static lean_once_cell_t lp_chess_Chess_invalidOpponentCheckBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidOpponentCheckBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_invalidOpponentCheckBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidOpponentCheckBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_invalidOpponentCheckBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidOpponentCheckBoard___closed__2;
LEAN_EXPORT lean_object* lp_chess_Chess_invalidOpponentCheckBoard;
static lean_once_cell_t lp_chess_Chess_invalidOpponentCheckGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidOpponentCheckGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_invalidOpponentCheckGame;
static lean_once_cell_t lp_chess_Chess_duplicateSquareBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_duplicateSquareBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_duplicateSquareBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_duplicateSquareBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_duplicateSquareBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_duplicateSquareBoard___closed__2;
LEAN_EXPORT lean_object* lp_chess_Chess_duplicateSquareBoard;
static lean_once_cell_t lp_chess_Chess_duplicateSquareGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_duplicateSquareGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_duplicateSquareGame;
static lean_once_cell_t lp_chess_Chess_missingBlackKingBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_missingBlackKingBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_missingBlackKingBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_missingBlackKingBoard___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_missingBlackKingBoard;
static lean_once_cell_t lp_chess_Chess_missingBlackKingGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_missingBlackKingGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_missingBlackKingGame;
static lean_once_cell_t lp_chess_Chess_extraWhiteKingBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_extraWhiteKingBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_extraWhiteKingBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_extraWhiteKingBoard___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_extraWhiteKingBoard;
static lean_once_cell_t lp_chess_Chess_extraWhiteKingGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_extraWhiteKingGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_extraWhiteKingGame;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__4;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__5;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__6;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__7;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__8;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__9;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__10;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__11;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__12;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsBoard___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsBoard___closed__13;
LEAN_EXPORT lean_object* lp_chess_Chess_tooManyWhitePawnsBoard;
static lean_once_cell_t lp_chess_Chess_tooManyWhitePawnsGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_tooManyWhitePawnsGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_tooManyWhitePawnsGame;
static lean_once_cell_t lp_chess_Chess_castlingBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castlingBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_castlingBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castlingBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_castlingBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castlingBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_castlingBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castlingBoard___closed__3;
LEAN_EXPORT lean_object* lp_chess_Chess_castlingBoard;
static const lean_ctor_object lp_chess_Chess_castlingGame___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_castlingGame___closed__0 = (const lean_object*)&lp_chess_Chess_castlingGame___closed__0_value;
static lean_once_cell_t lp_chess_Chess_castlingGame___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castlingGame___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_castlingGame;
static lean_once_cell_t lp_chess_Chess_invalidCastlingRightsGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidCastlingRightsGame___closed__0;
static const lean_ctor_object lp_chess_Chess_invalidCastlingRightsGame___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_invalidCastlingRightsGame___closed__1 = (const lean_object*)&lp_chess_Chess_invalidCastlingRightsGame___closed__1_value;
static lean_once_cell_t lp_chess_Chess_invalidCastlingRightsGame___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_invalidCastlingRightsGame___closed__2;
LEAN_EXPORT lean_object* lp_chess_Chess_invalidCastlingRightsGame;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckBoard___closed__4;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckBoard___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckBoard___closed__5;
LEAN_EXPORT lean_object* lp_chess_Chess_castleThroughCheckBoard;
static lean_once_cell_t lp_chess_Chess_castleThroughCheckGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleThroughCheckGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_castleThroughCheckGame;
static lean_once_cell_t lp_chess_Chess_enPassantBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_enPassantBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_enPassantBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_enPassantBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_enPassantBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_enPassantBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_enPassantBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_enPassantBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_enPassantBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_enPassantBoard___closed__4;
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantBoard;
static lean_once_cell_t lp_chess_Chess_enPassantGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_enPassantGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantGame;
static lean_once_cell_t lp_chess_Chess_fiftyMoveBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_fiftyMoveBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_fiftyMoveBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_fiftyMoveBoard___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_fiftyMoveBoard;
static lean_once_cell_t lp_chess_Chess_fiftyMoveGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_fiftyMoveGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_fiftyMoveGame;
static lean_once_cell_t lp_chess_Chess_quietClockGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_quietClockGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_quietClockGame;
static lean_once_cell_t lp_chess_Chess_captureClockBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_captureClockBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_captureClockBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_captureClockBoard___closed__1;
static lean_once_cell_t lp_chess_Chess_captureClockBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_captureClockBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_captureClockBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_captureClockBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_captureClockBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_captureClockBoard___closed__4;
LEAN_EXPORT lean_object* lp_chess_Chess_captureClockBoard;
static lean_once_cell_t lp_chess_Chess_captureClockGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_captureClockGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_captureClockGame;
static lean_once_cell_t lp_chess_Chess_pawnClockBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_pawnClockBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_pawnClockBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_pawnClockBoard___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_pawnClockBoard;
static lean_once_cell_t lp_chess_Chess_pawnClockGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_pawnClockGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_pawnClockGame;
LEAN_EXPORT lean_object* lp_chess_Chess_pieceOn(uint8_t x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_5 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_5, 0, x_1);
lean_ctor_set_uint8(x_5, 1, x_2);
x_6 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_6, 0, x_3);
lean_ctor_set(x_6, 1, x_4);
x_7 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set(x_7, 1, x_6);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_pieceOn___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; uint8_t x_6; lean_object* x_7; 
x_5 = lean_unbox(x_1);
x_6 = lean_unbox(x_2);
x_7 = lp_chess_Chess_pieceOn(x_5, x_6, x_3, x_4);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 0;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(3u);
x_3 = 1;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__2(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = 2;
x_3 = 0;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(7u);
x_3 = 2;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(2u);
x_3 = 3;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__5(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 3;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(1u);
x_3 = 4;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__7(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(6u);
x_3 = 4;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__8(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(0u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__9(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = 5;
x_3 = 0;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__10(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(2u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__11(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(3u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__12(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__13(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(2u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__14(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(3u);
x_2 = lean_unsigned_to_nat(6u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__15(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(7u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__16(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 0;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__17(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(3u);
x_2 = lean_unsigned_to_nat(7u);
x_3 = 1;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__18(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(0u);
x_3 = 2;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__19(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = 2;
x_3 = 1;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__20(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(2u);
x_3 = 3;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__21(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 3;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__22(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(1u);
x_3 = 4;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__23(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(6u);
x_3 = 4;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__24(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(0u);
x_3 = 5;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__25(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(1u);
x_3 = 5;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__26(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(2u);
x_3 = 5;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__27(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(3u);
x_3 = 5;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__28(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(4u);
x_2 = 5;
x_3 = 1;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__29(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 5;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__30(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = 5;
x_3 = 1;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__31(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(7u);
x_3 = 5;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__32(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__31, &lp_chess_Chess_foolsMateBoard___closed__31_once, _init_lp_chess_Chess_foolsMateBoard___closed__31);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__33(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__32, &lp_chess_Chess_foolsMateBoard___closed__32_once, _init_lp_chess_Chess_foolsMateBoard___closed__32);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__30, &lp_chess_Chess_foolsMateBoard___closed__30_once, _init_lp_chess_Chess_foolsMateBoard___closed__30);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__34(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__33, &lp_chess_Chess_foolsMateBoard___closed__33_once, _init_lp_chess_Chess_foolsMateBoard___closed__33);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__29, &lp_chess_Chess_foolsMateBoard___closed__29_once, _init_lp_chess_Chess_foolsMateBoard___closed__29);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__35(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__34, &lp_chess_Chess_foolsMateBoard___closed__34_once, _init_lp_chess_Chess_foolsMateBoard___closed__34);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__28, &lp_chess_Chess_foolsMateBoard___closed__28_once, _init_lp_chess_Chess_foolsMateBoard___closed__28);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__36(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__35, &lp_chess_Chess_foolsMateBoard___closed__35_once, _init_lp_chess_Chess_foolsMateBoard___closed__35);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__27, &lp_chess_Chess_foolsMateBoard___closed__27_once, _init_lp_chess_Chess_foolsMateBoard___closed__27);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__37(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__36, &lp_chess_Chess_foolsMateBoard___closed__36_once, _init_lp_chess_Chess_foolsMateBoard___closed__36);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__26, &lp_chess_Chess_foolsMateBoard___closed__26_once, _init_lp_chess_Chess_foolsMateBoard___closed__26);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__38(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__37, &lp_chess_Chess_foolsMateBoard___closed__37_once, _init_lp_chess_Chess_foolsMateBoard___closed__37);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__25, &lp_chess_Chess_foolsMateBoard___closed__25_once, _init_lp_chess_Chess_foolsMateBoard___closed__25);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__39(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__38, &lp_chess_Chess_foolsMateBoard___closed__38_once, _init_lp_chess_Chess_foolsMateBoard___closed__38);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__24, &lp_chess_Chess_foolsMateBoard___closed__24_once, _init_lp_chess_Chess_foolsMateBoard___closed__24);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__40(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__39, &lp_chess_Chess_foolsMateBoard___closed__39_once, _init_lp_chess_Chess_foolsMateBoard___closed__39);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__23, &lp_chess_Chess_foolsMateBoard___closed__23_once, _init_lp_chess_Chess_foolsMateBoard___closed__23);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__41(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__40, &lp_chess_Chess_foolsMateBoard___closed__40_once, _init_lp_chess_Chess_foolsMateBoard___closed__40);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__22, &lp_chess_Chess_foolsMateBoard___closed__22_once, _init_lp_chess_Chess_foolsMateBoard___closed__22);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__42(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__41, &lp_chess_Chess_foolsMateBoard___closed__41_once, _init_lp_chess_Chess_foolsMateBoard___closed__41);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__21, &lp_chess_Chess_foolsMateBoard___closed__21_once, _init_lp_chess_Chess_foolsMateBoard___closed__21);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__43(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__42, &lp_chess_Chess_foolsMateBoard___closed__42_once, _init_lp_chess_Chess_foolsMateBoard___closed__42);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__20, &lp_chess_Chess_foolsMateBoard___closed__20_once, _init_lp_chess_Chess_foolsMateBoard___closed__20);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__44(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__43, &lp_chess_Chess_foolsMateBoard___closed__43_once, _init_lp_chess_Chess_foolsMateBoard___closed__43);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__19, &lp_chess_Chess_foolsMateBoard___closed__19_once, _init_lp_chess_Chess_foolsMateBoard___closed__19);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__45(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__44, &lp_chess_Chess_foolsMateBoard___closed__44_once, _init_lp_chess_Chess_foolsMateBoard___closed__44);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__18, &lp_chess_Chess_foolsMateBoard___closed__18_once, _init_lp_chess_Chess_foolsMateBoard___closed__18);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__46(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__45, &lp_chess_Chess_foolsMateBoard___closed__45_once, _init_lp_chess_Chess_foolsMateBoard___closed__45);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__17, &lp_chess_Chess_foolsMateBoard___closed__17_once, _init_lp_chess_Chess_foolsMateBoard___closed__17);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__47(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__46, &lp_chess_Chess_foolsMateBoard___closed__46_once, _init_lp_chess_Chess_foolsMateBoard___closed__46);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__16, &lp_chess_Chess_foolsMateBoard___closed__16_once, _init_lp_chess_Chess_foolsMateBoard___closed__16);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__48(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__47, &lp_chess_Chess_foolsMateBoard___closed__47_once, _init_lp_chess_Chess_foolsMateBoard___closed__47);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__15, &lp_chess_Chess_foolsMateBoard___closed__15_once, _init_lp_chess_Chess_foolsMateBoard___closed__15);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__49(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__48, &lp_chess_Chess_foolsMateBoard___closed__48_once, _init_lp_chess_Chess_foolsMateBoard___closed__48);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__14, &lp_chess_Chess_foolsMateBoard___closed__14_once, _init_lp_chess_Chess_foolsMateBoard___closed__14);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__50(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__49, &lp_chess_Chess_foolsMateBoard___closed__49_once, _init_lp_chess_Chess_foolsMateBoard___closed__49);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__13, &lp_chess_Chess_foolsMateBoard___closed__13_once, _init_lp_chess_Chess_foolsMateBoard___closed__13);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__51(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__50, &lp_chess_Chess_foolsMateBoard___closed__50_once, _init_lp_chess_Chess_foolsMateBoard___closed__50);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__12, &lp_chess_Chess_foolsMateBoard___closed__12_once, _init_lp_chess_Chess_foolsMateBoard___closed__12);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__52(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__51, &lp_chess_Chess_foolsMateBoard___closed__51_once, _init_lp_chess_Chess_foolsMateBoard___closed__51);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__11, &lp_chess_Chess_foolsMateBoard___closed__11_once, _init_lp_chess_Chess_foolsMateBoard___closed__11);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__53(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__52, &lp_chess_Chess_foolsMateBoard___closed__52_once, _init_lp_chess_Chess_foolsMateBoard___closed__52);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__10, &lp_chess_Chess_foolsMateBoard___closed__10_once, _init_lp_chess_Chess_foolsMateBoard___closed__10);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__54(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__53, &lp_chess_Chess_foolsMateBoard___closed__53_once, _init_lp_chess_Chess_foolsMateBoard___closed__53);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__9, &lp_chess_Chess_foolsMateBoard___closed__9_once, _init_lp_chess_Chess_foolsMateBoard___closed__9);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__55(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__54, &lp_chess_Chess_foolsMateBoard___closed__54_once, _init_lp_chess_Chess_foolsMateBoard___closed__54);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__8, &lp_chess_Chess_foolsMateBoard___closed__8_once, _init_lp_chess_Chess_foolsMateBoard___closed__8);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__56(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__55, &lp_chess_Chess_foolsMateBoard___closed__55_once, _init_lp_chess_Chess_foolsMateBoard___closed__55);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__7, &lp_chess_Chess_foolsMateBoard___closed__7_once, _init_lp_chess_Chess_foolsMateBoard___closed__7);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__57(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__56, &lp_chess_Chess_foolsMateBoard___closed__56_once, _init_lp_chess_Chess_foolsMateBoard___closed__56);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__6, &lp_chess_Chess_foolsMateBoard___closed__6_once, _init_lp_chess_Chess_foolsMateBoard___closed__6);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__58(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__57, &lp_chess_Chess_foolsMateBoard___closed__57_once, _init_lp_chess_Chess_foolsMateBoard___closed__57);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__5, &lp_chess_Chess_foolsMateBoard___closed__5_once, _init_lp_chess_Chess_foolsMateBoard___closed__5);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__59(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__58, &lp_chess_Chess_foolsMateBoard___closed__58_once, _init_lp_chess_Chess_foolsMateBoard___closed__58);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__4, &lp_chess_Chess_foolsMateBoard___closed__4_once, _init_lp_chess_Chess_foolsMateBoard___closed__4);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__60(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__59, &lp_chess_Chess_foolsMateBoard___closed__59_once, _init_lp_chess_Chess_foolsMateBoard___closed__59);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__3, &lp_chess_Chess_foolsMateBoard___closed__3_once, _init_lp_chess_Chess_foolsMateBoard___closed__3);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__61(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__60, &lp_chess_Chess_foolsMateBoard___closed__60_once, _init_lp_chess_Chess_foolsMateBoard___closed__60);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__2, &lp_chess_Chess_foolsMateBoard___closed__2_once, _init_lp_chess_Chess_foolsMateBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__62(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__61, &lp_chess_Chess_foolsMateBoard___closed__61_once, _init_lp_chess_Chess_foolsMateBoard___closed__61);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__1, &lp_chess_Chess_foolsMateBoard___closed__1_once, _init_lp_chess_Chess_foolsMateBoard___closed__1);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard___closed__63(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__62, &lp_chess_Chess_foolsMateBoard___closed__62_once, _init_lp_chess_Chess_foolsMateBoard___closed__62);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__63, &lp_chess_Chess_foolsMateBoard___closed__63_once, _init_lp_chess_Chess_foolsMateBoard___closed__63);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateGame___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_foolsMateBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_foolsMateGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_foolsMateGame___closed__1, &lp_chess_Chess_foolsMateGame___closed__1_once, _init_lp_chess_Chess_foolsMateGame___closed__1);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard___closed__0(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = 0;
x_3 = 1;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 0;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(5u);
x_2 = lean_unsigned_to_nat(6u);
x_3 = 1;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__2, &lp_chess_Chess_stalemateBoard___closed__2_once, _init_lp_chess_Chess_stalemateBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__3, &lp_chess_Chess_stalemateBoard___closed__3_once, _init_lp_chess_Chess_stalemateBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__1, &lp_chess_Chess_stalemateBoard___closed__1_once, _init_lp_chess_Chess_stalemateBoard___closed__1);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard___closed__5(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__4, &lp_chess_Chess_stalemateBoard___closed__4_once, _init_lp_chess_Chess_stalemateBoard___closed__4);
x_2 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__0, &lp_chess_Chess_stalemateBoard___closed__0_once, _init_lp_chess_Chess_stalemateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_stalemateBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__5, &lp_chess_Chess_stalemateBoard___closed__5_once, _init_lp_chess_Chess_stalemateBoard___closed__5);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_stalemateGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 1;
x_6 = lp_chess_Chess_stalemateBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_stalemateGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_stalemateGame___closed__0, &lp_chess_Chess_stalemateGame___closed__0_once, _init_lp_chess_Chess_stalemateGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_promotionBoard___closed__0(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = 0;
x_3 = 0;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_promotionBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_promotionBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__0, &lp_chess_Chess_stalemateBoard___closed__0_once, _init_lp_chess_Chess_stalemateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_promotionBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__2, &lp_chess_Chess_promotionBoard___closed__2_once, _init_lp_chess_Chess_promotionBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__1, &lp_chess_Chess_promotionBoard___closed__1_once, _init_lp_chess_Chess_promotionBoard___closed__1);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_promotionBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__3, &lp_chess_Chess_promotionBoard___closed__3_once, _init_lp_chess_Chess_promotionBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__0, &lp_chess_Chess_promotionBoard___closed__0_once, _init_lp_chess_Chess_promotionBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_promotionBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__4, &lp_chess_Chess_promotionBoard___closed__4_once, _init_lp_chess_Chess_promotionBoard___closed__4);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_promotionGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_promotionBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_promotionGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionGame___closed__0, &lp_chess_Chess_promotionGame___closed__0_once, _init_lp_chess_Chess_promotionGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_invalidPawnBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_invalidPawnBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__2, &lp_chess_Chess_promotionBoard___closed__2_once, _init_lp_chess_Chess_promotionBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_invalidPawnBoard___closed__0, &lp_chess_Chess_invalidPawnBoard___closed__0_once, _init_lp_chess_Chess_invalidPawnBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_invalidPawnBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidPawnBoard___closed__1, &lp_chess_Chess_invalidPawnBoard___closed__1_once, _init_lp_chess_Chess_invalidPawnBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__0, &lp_chess_Chess_promotionBoard___closed__0_once, _init_lp_chess_Chess_promotionBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_invalidPawnBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidPawnBoard___closed__2, &lp_chess_Chess_invalidPawnBoard___closed__2_once, _init_lp_chess_Chess_invalidPawnBoard___closed__2);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_invalidPawnGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_invalidPawnBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_invalidPawnGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidPawnGame___closed__0, &lp_chess_Chess_invalidPawnGame___closed__0_once, _init_lp_chess_Chess_invalidPawnGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_invalidOpponentCheckBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 2;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_invalidOpponentCheckBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__2, &lp_chess_Chess_promotionBoard___closed__2_once, _init_lp_chess_Chess_promotionBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_invalidOpponentCheckBoard___closed__0, &lp_chess_Chess_invalidOpponentCheckBoard___closed__0_once, _init_lp_chess_Chess_invalidOpponentCheckBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_invalidOpponentCheckBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidOpponentCheckBoard___closed__1, &lp_chess_Chess_invalidOpponentCheckBoard___closed__1_once, _init_lp_chess_Chess_invalidOpponentCheckBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_invalidOpponentCheckBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidOpponentCheckBoard___closed__2, &lp_chess_Chess_invalidOpponentCheckBoard___closed__2_once, _init_lp_chess_Chess_invalidOpponentCheckBoard___closed__2);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_invalidOpponentCheckGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 1;
x_6 = lp_chess_Chess_invalidOpponentCheckBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_invalidOpponentCheckGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidOpponentCheckGame___closed__0, &lp_chess_Chess_invalidOpponentCheckGame___closed__0_once, _init_lp_chess_Chess_invalidOpponentCheckGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_duplicateSquareBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_unsigned_to_nat(4u);
x_3 = 2;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_duplicateSquareBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__2, &lp_chess_Chess_promotionBoard___closed__2_once, _init_lp_chess_Chess_promotionBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_duplicateSquareBoard___closed__0, &lp_chess_Chess_duplicateSquareBoard___closed__0_once, _init_lp_chess_Chess_duplicateSquareBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_duplicateSquareBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_duplicateSquareBoard___closed__1, &lp_chess_Chess_duplicateSquareBoard___closed__1_once, _init_lp_chess_Chess_duplicateSquareBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_duplicateSquareBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_duplicateSquareBoard___closed__2, &lp_chess_Chess_duplicateSquareBoard___closed__2_once, _init_lp_chess_Chess_duplicateSquareBoard___closed__2);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_duplicateSquareGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_duplicateSquareBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_duplicateSquareGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_duplicateSquareGame___closed__0, &lp_chess_Chess_duplicateSquareGame___closed__0_once, _init_lp_chess_Chess_duplicateSquareGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_missingBlackKingBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__2, &lp_chess_Chess_foolsMateBoard___closed__2_once, _init_lp_chess_Chess_foolsMateBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_missingBlackKingBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_missingBlackKingBoard___closed__0, &lp_chess_Chess_missingBlackKingBoard___closed__0_once, _init_lp_chess_Chess_missingBlackKingBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_missingBlackKingBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_missingBlackKingBoard___closed__1, &lp_chess_Chess_missingBlackKingBoard___closed__1_once, _init_lp_chess_Chess_missingBlackKingBoard___closed__1);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_missingBlackKingGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_missingBlackKingBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_missingBlackKingGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_missingBlackKingGame___closed__0, &lp_chess_Chess_missingBlackKingGame___closed__0_once, _init_lp_chess_Chess_missingBlackKingGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_extraWhiteKingBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__2, &lp_chess_Chess_promotionBoard___closed__2_once, _init_lp_chess_Chess_promotionBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__0, &lp_chess_Chess_promotionBoard___closed__0_once, _init_lp_chess_Chess_promotionBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_extraWhiteKingBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_extraWhiteKingBoard___closed__0, &lp_chess_Chess_extraWhiteKingBoard___closed__0_once, _init_lp_chess_Chess_extraWhiteKingBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_extraWhiteKingBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_extraWhiteKingBoard___closed__1, &lp_chess_Chess_extraWhiteKingBoard___closed__1_once, _init_lp_chess_Chess_extraWhiteKingBoard___closed__1);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_extraWhiteKingGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_extraWhiteKingBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_extraWhiteKingGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_extraWhiteKingGame___closed__0, &lp_chess_Chess_extraWhiteKingGame___closed__0_once, _init_lp_chess_Chess_extraWhiteKingGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_unsigned_to_nat(6u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(2u);
x_2 = lean_unsigned_to_nat(0u);
x_3 = 5;
x_4 = 0;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__2, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__2_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__3, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__3_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__15, &lp_chess_Chess_foolsMateBoard___closed__15_once, _init_lp_chess_Chess_foolsMateBoard___closed__15);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__5(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__4, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__4_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__4);
x_2 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__1, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__1_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__1);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__5, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__5_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__5);
x_2 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__0, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__0_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__7(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__6, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__6_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__6);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__12, &lp_chess_Chess_foolsMateBoard___closed__12_once, _init_lp_chess_Chess_foolsMateBoard___closed__12);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__8(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__7, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__7_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__7);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__11, &lp_chess_Chess_foolsMateBoard___closed__11_once, _init_lp_chess_Chess_foolsMateBoard___closed__11);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__9(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__8, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__8_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__8);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__10, &lp_chess_Chess_foolsMateBoard___closed__10_once, _init_lp_chess_Chess_foolsMateBoard___closed__10);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__10(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__9, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__9_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__9);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__9, &lp_chess_Chess_foolsMateBoard___closed__9_once, _init_lp_chess_Chess_foolsMateBoard___closed__9);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__11(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__10, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__10_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__10);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__8, &lp_chess_Chess_foolsMateBoard___closed__8_once, _init_lp_chess_Chess_foolsMateBoard___closed__8);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__12(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__11, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__11_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__11);
x_2 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__0, &lp_chess_Chess_stalemateBoard___closed__0_once, _init_lp_chess_Chess_stalemateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__13(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__12, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__12_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__12);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsBoard___closed__13, &lp_chess_Chess_tooManyWhitePawnsBoard___closed__13_once, _init_lp_chess_Chess_tooManyWhitePawnsBoard___closed__13);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_tooManyWhitePawnsBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_tooManyWhitePawnsGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_tooManyWhitePawnsGame___closed__0, &lp_chess_Chess_tooManyWhitePawnsGame___closed__0_once, _init_lp_chess_Chess_tooManyWhitePawnsGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_castlingBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__16, &lp_chess_Chess_foolsMateBoard___closed__16_once, _init_lp_chess_Chess_foolsMateBoard___closed__16);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castlingBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__0, &lp_chess_Chess_castlingBoard___closed__0_once, _init_lp_chess_Chess_castlingBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__3, &lp_chess_Chess_foolsMateBoard___closed__3_once, _init_lp_chess_Chess_foolsMateBoard___closed__3);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castlingBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__1, &lp_chess_Chess_castlingBoard___closed__1_once, _init_lp_chess_Chess_castlingBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__2, &lp_chess_Chess_foolsMateBoard___closed__2_once, _init_lp_chess_Chess_foolsMateBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castlingBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__2, &lp_chess_Chess_castlingBoard___closed__2_once, _init_lp_chess_Chess_castlingBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castlingBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__3, &lp_chess_Chess_castlingBoard___closed__3_once, _init_lp_chess_Chess_castlingBoard___closed__3);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_castlingGame___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_castlingGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_castlingBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_castlingGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingGame___closed__1, &lp_chess_Chess_castlingGame___closed__1_once, _init_lp_chess_Chess_castlingGame___closed__1);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_invalidCastlingRightsGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__0, &lp_chess_Chess_castlingBoard___closed__0_once, _init_lp_chess_Chess_castlingBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_invalidCastlingRightsGame___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_invalidCastlingRightsGame___closed__1));
x_5 = 0;
x_6 = lean_obj_once(&lp_chess_Chess_invalidCastlingRightsGame___closed__0, &lp_chess_Chess_invalidCastlingRightsGame___closed__0_once, _init_lp_chess_Chess_invalidCastlingRightsGame___closed__0);
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_invalidCastlingRightsGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_invalidCastlingRightsGame___closed__2, &lp_chess_Chess_invalidCastlingRightsGame___closed__2_once, _init_lp_chess_Chess_invalidCastlingRightsGame___closed__2);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(0u);
x_3 = 0;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(5u);
x_3 = 2;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_castleThroughCheckBoard___closed__1, &lp_chess_Chess_castleThroughCheckBoard___closed__1_once, _init_lp_chess_Chess_castleThroughCheckBoard___closed__1);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castleThroughCheckBoard___closed__2, &lp_chess_Chess_castleThroughCheckBoard___closed__2_once, _init_lp_chess_Chess_castleThroughCheckBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_castleThroughCheckBoard___closed__0, &lp_chess_Chess_castleThroughCheckBoard___closed__0_once, _init_lp_chess_Chess_castleThroughCheckBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castleThroughCheckBoard___closed__3, &lp_chess_Chess_castleThroughCheckBoard___closed__3_once, _init_lp_chess_Chess_castleThroughCheckBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__3, &lp_chess_Chess_foolsMateBoard___closed__3_once, _init_lp_chess_Chess_foolsMateBoard___closed__3);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard___closed__5(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castleThroughCheckBoard___closed__4, &lp_chess_Chess_castleThroughCheckBoard___closed__4_once, _init_lp_chess_Chess_castleThroughCheckBoard___closed__4);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_castleThroughCheckBoard___closed__5, &lp_chess_Chess_castleThroughCheckBoard___closed__5_once, _init_lp_chess_Chess_castleThroughCheckBoard___closed__5);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_invalidCastlingRightsGame___closed__1));
x_5 = 0;
x_6 = lp_chess_Chess_castleThroughCheckBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_castleThroughCheckGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_castleThroughCheckGame___closed__0, &lp_chess_Chess_castleThroughCheckGame___closed__0_once, _init_lp_chess_Chess_castleThroughCheckGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_enPassantBoard___closed__0(void) {
_start:
{
lean_object* x_1; uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_1 = lean_unsigned_to_nat(4u);
x_2 = 5;
x_3 = 0;
x_4 = lp_chess_Chess_pieceOn(x_3, x_2, x_1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_enPassantBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__27, &lp_chess_Chess_foolsMateBoard___closed__27_once, _init_lp_chess_Chess_foolsMateBoard___closed__27);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_enPassantBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_enPassantBoard___closed__1, &lp_chess_Chess_enPassantBoard___closed__1_once, _init_lp_chess_Chess_enPassantBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_stalemateBoard___closed__0, &lp_chess_Chess_stalemateBoard___closed__0_once, _init_lp_chess_Chess_stalemateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_enPassantBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_enPassantBoard___closed__2, &lp_chess_Chess_enPassantBoard___closed__2_once, _init_lp_chess_Chess_enPassantBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_enPassantBoard___closed__0, &lp_chess_Chess_enPassantBoard___closed__0_once, _init_lp_chess_Chess_enPassantBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_enPassantBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_enPassantBoard___closed__3, &lp_chess_Chess_enPassantBoard___closed__3_once, _init_lp_chess_Chess_enPassantBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_promotionBoard___closed__0, &lp_chess_Chess_promotionBoard___closed__0_once, _init_lp_chess_Chess_promotionBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_enPassantBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_enPassantBoard___closed__4, &lp_chess_Chess_enPassantBoard___closed__4_once, _init_lp_chess_Chess_enPassantBoard___closed__4);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_enPassantGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 1;
x_6 = lp_chess_Chess_enPassantBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_enPassantGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_enPassantGame___closed__0, &lp_chess_Chess_enPassantGame___closed__0_once, _init_lp_chess_Chess_enPassantGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_fiftyMoveBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__0, &lp_chess_Chess_castlingBoard___closed__0_once, _init_lp_chess_Chess_castlingBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__2, &lp_chess_Chess_foolsMateBoard___closed__2_once, _init_lp_chess_Chess_foolsMateBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_fiftyMoveBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_fiftyMoveBoard___closed__0, &lp_chess_Chess_fiftyMoveBoard___closed__0_once, _init_lp_chess_Chess_fiftyMoveBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_fiftyMoveBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_fiftyMoveBoard___closed__1, &lp_chess_Chess_fiftyMoveBoard___closed__1_once, _init_lp_chess_Chess_fiftyMoveBoard___closed__1);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_fiftyMoveGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(100u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_fiftyMoveBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_fiftyMoveGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_fiftyMoveGame___closed__0, &lp_chess_Chess_fiftyMoveGame___closed__0_once, _init_lp_chess_Chess_fiftyMoveGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_quietClockGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(42u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_fiftyMoveBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_quietClockGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_quietClockGame___closed__0, &lp_chess_Chess_quietClockGame___closed__0_once, _init_lp_chess_Chess_quietClockGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_captureClockBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_unsigned_to_nat(0u);
x_3 = 3;
x_4 = 1;
x_5 = lp_chess_Chess_pieceOn(x_4, x_3, x_2, x_1);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_captureClockBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_box(0);
x_2 = lean_obj_once(&lp_chess_Chess_captureClockBoard___closed__0, &lp_chess_Chess_captureClockBoard___closed__0_once, _init_lp_chess_Chess_captureClockBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_captureClockBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_captureClockBoard___closed__1, &lp_chess_Chess_captureClockBoard___closed__1_once, _init_lp_chess_Chess_captureClockBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__16, &lp_chess_Chess_foolsMateBoard___closed__16_once, _init_lp_chess_Chess_foolsMateBoard___closed__16);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_captureClockBoard___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_captureClockBoard___closed__2, &lp_chess_Chess_captureClockBoard___closed__2_once, _init_lp_chess_Chess_captureClockBoard___closed__2);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__2, &lp_chess_Chess_foolsMateBoard___closed__2_once, _init_lp_chess_Chess_foolsMateBoard___closed__2);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_captureClockBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_captureClockBoard___closed__3, &lp_chess_Chess_captureClockBoard___closed__3_once, _init_lp_chess_Chess_captureClockBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_captureClockBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_captureClockBoard___closed__4, &lp_chess_Chess_captureClockBoard___closed__4_once, _init_lp_chess_Chess_captureClockBoard___closed__4);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_captureClockGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(42u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_captureClockBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_captureClockGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_captureClockGame___closed__0, &lp_chess_Chess_captureClockGame___closed__0_once, _init_lp_chess_Chess_captureClockGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_pawnClockBoard___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_castlingBoard___closed__0, &lp_chess_Chess_castlingBoard___closed__0_once, _init_lp_chess_Chess_castlingBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__8, &lp_chess_Chess_foolsMateBoard___closed__8_once, _init_lp_chess_Chess_foolsMateBoard___closed__8);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_pawnClockBoard___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_pawnClockBoard___closed__0, &lp_chess_Chess_pawnClockBoard___closed__0_once, _init_lp_chess_Chess_pawnClockBoard___closed__0);
x_2 = lean_obj_once(&lp_chess_Chess_foolsMateBoard___closed__0, &lp_chess_Chess_foolsMateBoard___closed__0_once, _init_lp_chess_Chess_foolsMateBoard___closed__0);
x_3 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_3, 0, x_2);
lean_ctor_set(x_3, 1, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_pawnClockBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_pawnClockBoard___closed__1, &lp_chess_Chess_pawnClockBoard___closed__1_once, _init_lp_chess_Chess_pawnClockBoard___closed__1);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_pawnClockGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(42u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_foolsMateGame___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_pawnClockBoard;
x_7 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
lean_ctor_set(x_7, 2, x_3);
lean_ctor_set(x_7, 3, x_2);
lean_ctor_set(x_7, 4, x_1);
lean_ctor_set(x_7, 5, x_1);
lean_ctor_set_uint8(x_7, sizeof(void*)*6, x_5);
return x_7;
}
}
static lean_object* _init_lp_chess_Chess_pawnClockGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_pawnClockGame___closed__0, &lp_chess_Chess_pawnClockGame___closed__0_once, _init_lp_chess_Chess_pawnClockGame___closed__0);
return x_1;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_chess_Chess_Rules(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_chess_Chess_Scenarios(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_chess_Chess_foolsMateBoard = _init_lp_chess_Chess_foolsMateBoard();
lean_mark_persistent(lp_chess_Chess_foolsMateBoard);
lp_chess_Chess_foolsMateGame = _init_lp_chess_Chess_foolsMateGame();
lean_mark_persistent(lp_chess_Chess_foolsMateGame);
lp_chess_Chess_stalemateBoard = _init_lp_chess_Chess_stalemateBoard();
lean_mark_persistent(lp_chess_Chess_stalemateBoard);
lp_chess_Chess_stalemateGame = _init_lp_chess_Chess_stalemateGame();
lean_mark_persistent(lp_chess_Chess_stalemateGame);
lp_chess_Chess_promotionBoard = _init_lp_chess_Chess_promotionBoard();
lean_mark_persistent(lp_chess_Chess_promotionBoard);
lp_chess_Chess_promotionGame = _init_lp_chess_Chess_promotionGame();
lean_mark_persistent(lp_chess_Chess_promotionGame);
lp_chess_Chess_invalidPawnBoard = _init_lp_chess_Chess_invalidPawnBoard();
lean_mark_persistent(lp_chess_Chess_invalidPawnBoard);
lp_chess_Chess_invalidPawnGame = _init_lp_chess_Chess_invalidPawnGame();
lean_mark_persistent(lp_chess_Chess_invalidPawnGame);
lp_chess_Chess_invalidOpponentCheckBoard = _init_lp_chess_Chess_invalidOpponentCheckBoard();
lean_mark_persistent(lp_chess_Chess_invalidOpponentCheckBoard);
lp_chess_Chess_invalidOpponentCheckGame = _init_lp_chess_Chess_invalidOpponentCheckGame();
lean_mark_persistent(lp_chess_Chess_invalidOpponentCheckGame);
lp_chess_Chess_duplicateSquareBoard = _init_lp_chess_Chess_duplicateSquareBoard();
lean_mark_persistent(lp_chess_Chess_duplicateSquareBoard);
lp_chess_Chess_duplicateSquareGame = _init_lp_chess_Chess_duplicateSquareGame();
lean_mark_persistent(lp_chess_Chess_duplicateSquareGame);
lp_chess_Chess_missingBlackKingBoard = _init_lp_chess_Chess_missingBlackKingBoard();
lean_mark_persistent(lp_chess_Chess_missingBlackKingBoard);
lp_chess_Chess_missingBlackKingGame = _init_lp_chess_Chess_missingBlackKingGame();
lean_mark_persistent(lp_chess_Chess_missingBlackKingGame);
lp_chess_Chess_extraWhiteKingBoard = _init_lp_chess_Chess_extraWhiteKingBoard();
lean_mark_persistent(lp_chess_Chess_extraWhiteKingBoard);
lp_chess_Chess_extraWhiteKingGame = _init_lp_chess_Chess_extraWhiteKingGame();
lean_mark_persistent(lp_chess_Chess_extraWhiteKingGame);
lp_chess_Chess_tooManyWhitePawnsBoard = _init_lp_chess_Chess_tooManyWhitePawnsBoard();
lean_mark_persistent(lp_chess_Chess_tooManyWhitePawnsBoard);
lp_chess_Chess_tooManyWhitePawnsGame = _init_lp_chess_Chess_tooManyWhitePawnsGame();
lean_mark_persistent(lp_chess_Chess_tooManyWhitePawnsGame);
lp_chess_Chess_castlingBoard = _init_lp_chess_Chess_castlingBoard();
lean_mark_persistent(lp_chess_Chess_castlingBoard);
lp_chess_Chess_castlingGame = _init_lp_chess_Chess_castlingGame();
lean_mark_persistent(lp_chess_Chess_castlingGame);
lp_chess_Chess_invalidCastlingRightsGame = _init_lp_chess_Chess_invalidCastlingRightsGame();
lean_mark_persistent(lp_chess_Chess_invalidCastlingRightsGame);
lp_chess_Chess_castleThroughCheckBoard = _init_lp_chess_Chess_castleThroughCheckBoard();
lean_mark_persistent(lp_chess_Chess_castleThroughCheckBoard);
lp_chess_Chess_castleThroughCheckGame = _init_lp_chess_Chess_castleThroughCheckGame();
lean_mark_persistent(lp_chess_Chess_castleThroughCheckGame);
lp_chess_Chess_enPassantBoard = _init_lp_chess_Chess_enPassantBoard();
lean_mark_persistent(lp_chess_Chess_enPassantBoard);
lp_chess_Chess_enPassantGame = _init_lp_chess_Chess_enPassantGame();
lean_mark_persistent(lp_chess_Chess_enPassantGame);
lp_chess_Chess_fiftyMoveBoard = _init_lp_chess_Chess_fiftyMoveBoard();
lean_mark_persistent(lp_chess_Chess_fiftyMoveBoard);
lp_chess_Chess_fiftyMoveGame = _init_lp_chess_Chess_fiftyMoveGame();
lean_mark_persistent(lp_chess_Chess_fiftyMoveGame);
lp_chess_Chess_quietClockGame = _init_lp_chess_Chess_quietClockGame();
lean_mark_persistent(lp_chess_Chess_quietClockGame);
lp_chess_Chess_captureClockBoard = _init_lp_chess_Chess_captureClockBoard();
lean_mark_persistent(lp_chess_Chess_captureClockBoard);
lp_chess_Chess_captureClockGame = _init_lp_chess_Chess_captureClockGame();
lean_mark_persistent(lp_chess_Chess_captureClockGame);
lp_chess_Chess_pawnClockBoard = _init_lp_chess_Chess_pawnClockBoard();
lean_mark_persistent(lp_chess_Chess_pawnClockBoard);
lp_chess_Chess_pawnClockGame = _init_lp_chess_Chess_pawnClockGame();
lean_mark_persistent(lp_chess_Chess_pawnClockGame);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
