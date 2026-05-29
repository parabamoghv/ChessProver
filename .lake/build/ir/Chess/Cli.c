// Lean compiler output
// Module: Chess.Cli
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
static const lean_string_object lp_chess_Chess_moveName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_chess_Chess_moveName___closed__0 = (const lean_object*)&lp_chess_Chess_moveName___closed__0_value;
lean_object* lp_chess_Chess_squareName(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lp_chess_Chess_PieceKind_promotionChar(uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
LEAN_EXPORT lean_object* lp_chess_Chess_moveName(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_moveName___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_PieceKind_shortName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "K"};
static const lean_object* lp_chess_Chess_PieceKind_shortName___closed__0 = (const lean_object*)&lp_chess_Chess_PieceKind_shortName___closed__0_value;
static const lean_string_object lp_chess_Chess_PieceKind_shortName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Q"};
static const lean_object* lp_chess_Chess_PieceKind_shortName___closed__1 = (const lean_object*)&lp_chess_Chess_PieceKind_shortName___closed__1_value;
static const lean_string_object lp_chess_Chess_PieceKind_shortName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "R"};
static const lean_object* lp_chess_Chess_PieceKind_shortName___closed__2 = (const lean_object*)&lp_chess_Chess_PieceKind_shortName___closed__2_value;
static const lean_string_object lp_chess_Chess_PieceKind_shortName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "B"};
static const lean_object* lp_chess_Chess_PieceKind_shortName___closed__3 = (const lean_object*)&lp_chess_Chess_PieceKind_shortName___closed__3_value;
static const lean_string_object lp_chess_Chess_PieceKind_shortName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "N"};
static const lean_object* lp_chess_Chess_PieceKind_shortName___closed__4 = (const lean_object*)&lp_chess_Chess_PieceKind_shortName___closed__4_value;
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_shortName(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_shortName___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__0 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__0_value;
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " e.p."};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__1 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__1_value;
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__2 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__2_value;
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__3 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__3_value;
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__4 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__4_value;
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " O-O"};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__5 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__5_value;
static const lean_string_object lp_chess_Chess_MoveRecord_display___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " O-O-O"};
static const lean_object* lp_chess_Chess_MoveRecord_display___closed__6 = (const lean_object*)&lp_chess_Chess_MoveRecord_display___closed__6_value;
lean_object* lp_chess_Chess_Color_name(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveRecord_display(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveRecord_display___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_castlingRightsForColor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "O-O-O"};
static const lean_object* lp_chess_Chess_castlingRightsForColor___closed__0 = (const lean_object*)&lp_chess_Chess_castlingRightsForColor___closed__0_value;
static const lean_string_object lp_chess_Chess_castlingRightsForColor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "O-O"};
static const lean_object* lp_chess_Chess_castlingRightsForColor___closed__1 = (const lean_object*)&lp_chess_Chess_castlingRightsForColor___closed__1_value;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lp_chess_Chess_CastlingRights_canCastle(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_castlingRightsForColor(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_castlingRightsForColor___boxed(lean_object*, lean_object*);
lean_object* lean_get_stdout();
LEAN_EXPORT lean_object* lp_chess_IO_print___at___00IO_println___at___00Chess_printCastlingRights_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_chess_IO_print___at___00IO_println___at___00Chess_printCastlingRights_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_printCastlingRights___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Castling rights: White "};
static const lean_object* lp_chess_Chess_printCastlingRights___closed__0 = (const lean_object*)&lp_chess_Chess_printCastlingRights___closed__0_value;
static const lean_string_object lp_chess_Chess_printCastlingRights___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "; Black "};
static const lean_object* lp_chess_Chess_printCastlingRights___closed__1 = (const lean_object*)&lp_chess_Chess_printCastlingRights___closed__1_value;
LEAN_EXPORT lean_object* lp_chess_Chess_printCastlingRights(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printCastlingRights___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_printEnPassant___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "En passant: -"};
static const lean_object* lp_chess_Chess_printEnPassant___closed__0 = (const lean_object*)&lp_chess_Chess_printEnPassant___closed__0_value;
static const lean_string_object lp_chess_Chess_printEnPassant___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "En passant: "};
static const lean_object* lp_chess_Chess_printEnPassant___closed__1 = (const lean_object*)&lp_chess_Chess_printEnPassant___closed__1_value;
static const lean_string_object lp_chess_Chess_printEnPassant___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " may capture on "};
static const lean_object* lp_chess_Chess_printEnPassant___closed__2 = (const lean_object*)&lp_chess_Chess_printEnPassant___closed__2_value;
LEAN_EXPORT lean_object* lp_chess_Chess_printEnPassant(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printEnPassant___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_printHalfmoveClock___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Halfmove clock: "};
static const lean_object* lp_chess_Chess_printHalfmoveClock___closed__0 = (const lean_object*)&lp_chess_Chess_printHalfmoveClock___closed__0_value;
static const lean_string_object lp_chess_Chess_printHalfmoveClock___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "/100"};
static const lean_object* lp_chess_Chess_printHalfmoveClock___closed__1 = (const lean_object*)&lp_chess_Chess_printHalfmoveClock___closed__1_value;
lean_object* l_Nat_reprFast(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printHalfmoveClock(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printHalfmoveClock___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_numberedHistoryFrom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ". "};
static const lean_object* lp_chess_Chess_numberedHistoryFrom___closed__0 = (const lean_object*)&lp_chess_Chess_numberedHistoryFrom___closed__0_value;
lean_object* lean_nat_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_numberedHistoryFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_numberedHistory(lean_object*);
static const lean_string_object lp_chess_Chess_printHistory___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Move history:"};
static const lean_object* lp_chess_Chess_printHistory___closed__0 = (const lean_object*)&lp_chess_Chess_printHistory___closed__0_value;
static const lean_string_object lp_chess_Chess_printHistory___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_chess_Chess_printHistory___closed__1 = (const lean_object*)&lp_chess_Chess_printHistory___closed__1_value;
static const lean_string_object lp_chess_Chess_printHistory___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Move history: none"};
static const lean_object* lp_chess_Chess_printHistory___closed__2 = (const lean_object*)&lp_chess_Chess_printHistory___closed__2_value;
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printHistory(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printHistory___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_statusLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Active game."};
static const lean_object* lp_chess_Chess_statusLine___closed__0 = (const lean_object*)&lp_chess_Chess_statusLine___closed__0_value;
lean_object* lp_chess_Chess_GameStatus_message(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_statusLine(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_statusLine___boxed(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_printLegalMoves_spec__0(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_printLegalMoves___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Legal moves for "};
static const lean_object* lp_chess_Chess_printLegalMoves___closed__0 = (const lean_object*)&lp_chess_Chess_printLegalMoves___closed__0_value;
static const lean_string_object lp_chess_Chess_printLegalMoves___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_chess_Chess_printLegalMoves___closed__1 = (const lean_object*)&lp_chess_Chess_printLegalMoves___closed__1_value;
lean_object* lp_chess_Chess_legalMovesFor(lean_object*, uint8_t);
lean_object* l_List_lengthTR___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printLegalMoves(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_printLegalMoves___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_playLoop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "I could not parse that move. Use long coordinate form, for example "};
static const lean_object* lp_chess_Chess_playLoop___closed__0 = (const lean_object*)&lp_chess_Chess_playLoop___closed__0_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* lp_chess_Chess_playLoop___closed__1 = (const lean_object*)&lp_chess_Chess_playLoop___closed__1_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Played "};
static const lean_object* lp_chess_Chess_playLoop___closed__2 = (const lean_object*)&lp_chess_Chess_playLoop___closed__2_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Good game."};
static const lean_object* lp_chess_Chess_playLoop___closed__3 = (const lean_object*)&lp_chess_Chess_playLoop___closed__3_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Enter a move like "};
static const lean_object* lp_chess_Chess_playLoop___closed__4 = (const lean_object*)&lp_chess_Chess_playLoop___closed__4_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = ", or q to quit:"};
static const lean_object* lp_chess_Chess_playLoop___closed__5 = (const lean_object*)&lp_chess_Chess_playLoop___closed__5_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "q"};
static const lean_object* lp_chess_Chess_playLoop___closed__6 = (const lean_object*)&lp_chess_Chess_playLoop___closed__6_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quit"};
static const lean_object* lp_chess_Chess_playLoop___closed__7 = (const lean_object*)&lp_chess_Chess_playLoop___closed__7_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Turn: "};
static const lean_object* lp_chess_Chess_playLoop___closed__8 = (const lean_object*)&lp_chess_Chess_playLoop___closed__8_value;
static const lean_string_object lp_chess_Chess_playLoop___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Fix the board setup before playing."};
static const lean_object* lp_chess_Chess_playLoop___closed__9 = (const lean_object*)&lp_chess_Chess_playLoop___closed__9_value;
lean_object* lp_chess_Chess_parseMove(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_playLoop(lean_object*, lean_object*);
lean_object* lp_chess_Chess_applyLegalMove(lean_object*, lean_object*);
lean_object* lp_chess_Chess_MoveError_message(uint8_t);
lean_object* lean_get_stdin();
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lp_chess_Chess_Board_render(lean_object*);
lean_object* lp_chess_Chess_GameState_validatePlayablePosition(lean_object*);
lean_object* lp_chess_Chess_PositionError_message(lean_object*);
lean_object* lp_chess_Chess_gameStatus(lean_object*);
uint8_t lp_chess_Chess_instDecidableEqGameStatus_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_playLoop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_moveName(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get(x_1, 1);
x_4 = lean_ctor_get(x_1, 2);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_11; 
x_11 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_5 = x_11;
goto block_10;
}
else
{
lean_object* x_12; uint8_t x_13; lean_object* x_14; 
x_12 = lean_ctor_get(x_4, 0);
x_13 = lean_unbox(x_12);
x_14 = lp_chess_Chess_PieceKind_promotionChar(x_13);
if (lean_obj_tag(x_14) == 0)
{
lean_object* x_15; 
x_15 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_5 = x_15;
goto block_10;
}
else
{
lean_object* x_16; lean_object* x_17; uint32_t x_18; lean_object* x_19; 
x_16 = lean_ctor_get(x_14, 0);
lean_inc(x_16);
lean_dec_ref(x_14);
x_17 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_18 = lean_unbox_uint32(x_16);
lean_dec(x_16);
x_19 = lean_string_push(x_17, x_18);
x_5 = x_19;
goto block_10;
}
}
block_10:
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_6 = lp_chess_Chess_squareName(x_2);
x_7 = lp_chess_Chess_squareName(x_3);
x_8 = lean_string_append(x_6, x_7);
lean_dec_ref(x_7);
x_9 = lean_string_append(x_8, x_5);
lean_dec_ref(x_5);
return x_9;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_moveName___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_moveName(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_shortName(uint8_t x_1) {
_start:
{
switch (x_1) {
case 0:
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_PieceKind_shortName___closed__0));
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_PieceKind_shortName___closed__1));
return x_3;
}
case 2:
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_PieceKind_shortName___closed__2));
return x_4;
}
case 3:
{
lean_object* x_5; 
x_5 = ((lean_object*)(lp_chess_Chess_PieceKind_shortName___closed__3));
return x_5;
}
case 4:
{
lean_object* x_6; 
x_6 = ((lean_object*)(lp_chess_Chess_PieceKind_shortName___closed__4));
return x_6;
}
default: 
{
lean_object* x_7; 
x_7 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_shortName___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_PieceKind_shortName(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveRecord_display(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_27; lean_object* x_28; lean_object* x_32; 
x_2 = lean_ctor_get_uint8(x_1, sizeof(void*)*4);
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*4 + 1);
x_4 = lean_ctor_get(x_1, 0);
x_5 = lean_ctor_get(x_1, 1);
x_6 = lean_ctor_get(x_1, 2);
x_7 = lean_ctor_get(x_1, 3);
x_8 = lean_ctor_get_uint8(x_1, sizeof(void*)*4 + 2);
if (lean_obj_tag(x_7) == 0)
{
if (x_8 == 0)
{
if (lean_obj_tag(x_5) == 0)
{
lean_object* x_40; 
x_40 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__3));
x_32 = x_40;
goto block_39;
}
else
{
lean_object* x_41; 
x_41 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__4));
x_32 = x_41;
goto block_39;
}
}
else
{
lean_object* x_42; 
x_42 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__4));
x_32 = x_42;
goto block_39;
}
}
else
{
lean_object* x_43; uint8_t x_44; 
x_43 = lean_ctor_get(x_7, 0);
x_44 = lean_unbox(x_43);
if (x_44 == 0)
{
lean_object* x_45; lean_object* x_46; lean_object* x_47; 
x_45 = lp_chess_Chess_Color_name(x_2);
x_46 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__5));
x_47 = lean_string_append(x_45, x_46);
return x_47;
}
else
{
lean_object* x_48; lean_object* x_49; lean_object* x_50; 
x_48 = lp_chess_Chess_Color_name(x_2);
x_49 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__6));
x_50 = lean_string_append(x_48, x_49);
return x_50;
}
}
block_26:
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; 
x_12 = lean_ctor_get(x_4, 0);
x_13 = lean_ctor_get(x_4, 1);
x_14 = lp_chess_Chess_Color_name(x_2);
x_15 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__0));
x_16 = lean_string_append(x_14, x_15);
x_17 = lp_chess_Chess_PieceKind_shortName(x_3);
x_18 = lean_string_append(x_16, x_17);
lean_dec_ref(x_17);
x_19 = lp_chess_Chess_squareName(x_12);
x_20 = lean_string_append(x_18, x_19);
lean_dec_ref(x_19);
x_21 = lean_string_append(x_20, x_10);
lean_dec_ref(x_10);
x_22 = lp_chess_Chess_squareName(x_13);
x_23 = lean_string_append(x_21, x_22);
lean_dec_ref(x_22);
x_24 = lean_string_append(x_23, x_9);
lean_dec_ref(x_9);
x_25 = lean_string_append(x_24, x_11);
lean_dec_ref(x_11);
return x_25;
}
block_31:
{
if (x_8 == 0)
{
lean_object* x_29; 
x_29 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_9 = x_28;
x_10 = x_27;
x_11 = x_29;
goto block_26;
}
else
{
lean_object* x_30; 
x_30 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__1));
x_9 = x_28;
x_10 = x_27;
x_11 = x_30;
goto block_26;
}
}
block_39:
{
if (lean_obj_tag(x_6) == 0)
{
lean_object* x_33; 
x_33 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_27 = x_32;
x_28 = x_33;
goto block_31;
}
else
{
lean_object* x_34; lean_object* x_35; uint8_t x_36; lean_object* x_37; lean_object* x_38; 
x_34 = lean_ctor_get(x_6, 0);
x_35 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__2));
x_36 = lean_unbox(x_34);
x_37 = lp_chess_Chess_PieceKind_shortName(x_36);
x_38 = lean_string_append(x_35, x_37);
lean_dec_ref(x_37);
x_27 = x_32;
x_28 = x_38;
goto block_31;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveRecord_display___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveRecord_display(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castlingRightsForColor(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_14; uint8_t x_20; uint8_t x_21; 
x_20 = 0;
x_21 = lp_chess_Chess_CastlingRights_canCastle(x_1, x_2, x_20);
if (x_21 == 0)
{
lean_object* x_22; 
x_22 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_14 = x_22;
goto block_19;
}
else
{
lean_object* x_23; 
x_23 = ((lean_object*)(lp_chess_Chess_castlingRightsForColor___closed__1));
x_14 = x_23;
goto block_19;
}
block_13:
{
lean_object* x_5; uint8_t x_6; 
x_5 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_6 = lean_string_dec_eq(x_3, x_5);
if (x_6 == 0)
{
uint8_t x_7; 
x_7 = lean_string_dec_eq(x_4, x_5);
if (x_7 == 0)
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_8 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__0));
x_9 = lean_string_append(x_3, x_8);
x_10 = lean_string_append(x_9, x_4);
lean_dec_ref(x_4);
return x_10;
}
else
{
lean_dec_ref(x_4);
return x_3;
}
}
else
{
uint8_t x_11; 
lean_dec_ref(x_3);
x_11 = lean_string_dec_eq(x_4, x_5);
if (x_11 == 0)
{
return x_4;
}
else
{
lean_object* x_12; 
lean_dec_ref(x_4);
x_12 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__3));
return x_12;
}
}
}
block_19:
{
uint8_t x_15; uint8_t x_16; 
x_15 = 1;
x_16 = lp_chess_Chess_CastlingRights_canCastle(x_1, x_2, x_15);
if (x_16 == 0)
{
lean_object* x_17; 
x_17 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_3 = x_14;
x_4 = x_17;
goto block_13;
}
else
{
lean_object* x_18; 
x_18 = ((lean_object*)(lp_chess_Chess_castlingRightsForColor___closed__0));
x_3 = x_14;
x_4 = x_18;
goto block_13;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castlingRightsForColor___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_castlingRightsForColor(x_1, x_3);
lean_dec_ref(x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_IO_print___at___00IO_println___at___00Chess_printCastlingRights_spec__0_spec__0(lean_object* x_1) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; 
x_3 = lean_get_stdout();
x_4 = lean_ctor_get(x_3, 4);
lean_inc_ref(x_4);
lean_dec_ref(x_3);
x_5 = lean_apply_2(x_4, x_1, lean_box(0));
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_IO_print___at___00IO_println___at___00Chess_printCastlingRights_spec__0_spec__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_IO_print___at___00IO_println___at___00Chess_printCastlingRights_spec__0_spec__0(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(lean_object* x_1) {
_start:
{
uint32_t x_3; lean_object* x_4; lean_object* x_5; 
x_3 = 10;
x_4 = lean_string_push(x_1, x_3);
x_5 = lp_chess_IO_print___at___00IO_println___at___00Chess_printCastlingRights_spec__0_spec__0(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printCastlingRights(lean_object* x_1) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_3 = lean_ctor_get(x_1, 1);
x_4 = ((lean_object*)(lp_chess_Chess_printCastlingRights___closed__0));
x_5 = 0;
x_6 = lp_chess_Chess_castlingRightsForColor(x_3, x_5);
x_7 = lean_string_append(x_4, x_6);
lean_dec_ref(x_6);
x_8 = ((lean_object*)(lp_chess_Chess_printCastlingRights___closed__1));
x_9 = lean_string_append(x_7, x_8);
x_10 = 1;
x_11 = lp_chess_Chess_castlingRightsForColor(x_3, x_10);
x_12 = lean_string_append(x_9, x_11);
lean_dec_ref(x_11);
x_13 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_12);
return x_13;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printCastlingRights___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_printCastlingRights(x_1);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printEnPassant(lean_object* x_1) {
_start:
{
lean_object* x_3; 
x_3 = lean_ctor_get(x_1, 2);
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_4; lean_object* x_5; 
x_4 = ((lean_object*)(lp_chess_Chess_printEnPassant___closed__0));
x_5 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_4);
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
x_6 = lean_ctor_get(x_3, 0);
x_7 = lean_ctor_get(x_6, 0);
x_8 = lean_ctor_get_uint8(x_6, sizeof(void*)*2);
x_9 = ((lean_object*)(lp_chess_Chess_printEnPassant___closed__1));
x_10 = lp_chess_Chess_Color_name(x_8);
x_11 = lean_string_append(x_9, x_10);
lean_dec_ref(x_10);
x_12 = ((lean_object*)(lp_chess_Chess_printEnPassant___closed__2));
x_13 = lean_string_append(x_11, x_12);
x_14 = lp_chess_Chess_squareName(x_7);
x_15 = lean_string_append(x_13, x_14);
lean_dec_ref(x_14);
x_16 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_15);
return x_16;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printEnPassant___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_printEnPassant(x_1);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printHalfmoveClock(lean_object* x_1) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_3 = lean_ctor_get(x_1, 3);
lean_inc(x_3);
lean_dec_ref(x_1);
x_4 = ((lean_object*)(lp_chess_Chess_printHalfmoveClock___closed__0));
x_5 = l_Nat_reprFast(x_3);
x_6 = lean_string_append(x_4, x_5);
lean_dec_ref(x_5);
x_7 = ((lean_object*)(lp_chess_Chess_printHalfmoveClock___closed__1));
x_8 = lean_string_append(x_6, x_7);
x_9 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_8);
return x_9;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printHalfmoveClock___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_printHalfmoveClock(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_numberedHistoryFrom(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_3; 
lean_dec(x_1);
x_3 = lean_box(0);
return x_3;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_2);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_5 = lean_ctor_get(x_2, 0);
x_6 = lean_ctor_get(x_2, 1);
lean_inc(x_1);
x_7 = l_Nat_reprFast(x_1);
x_8 = ((lean_object*)(lp_chess_Chess_numberedHistoryFrom___closed__0));
x_9 = lean_string_append(x_7, x_8);
x_10 = lp_chess_Chess_MoveRecord_display(x_5);
lean_dec(x_5);
x_11 = lean_string_append(x_9, x_10);
lean_dec_ref(x_10);
x_12 = lean_unsigned_to_nat(1u);
x_13 = lean_nat_add(x_1, x_12);
lean_dec(x_1);
x_14 = lp_chess_Chess_numberedHistoryFrom(x_13, x_6);
lean_ctor_set(x_2, 1, x_14);
lean_ctor_set(x_2, 0, x_11);
return x_2;
}
else
{
lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; 
x_15 = lean_ctor_get(x_2, 0);
x_16 = lean_ctor_get(x_2, 1);
lean_inc(x_16);
lean_inc(x_15);
lean_dec(x_2);
lean_inc(x_1);
x_17 = l_Nat_reprFast(x_1);
x_18 = ((lean_object*)(lp_chess_Chess_numberedHistoryFrom___closed__0));
x_19 = lean_string_append(x_17, x_18);
x_20 = lp_chess_Chess_MoveRecord_display(x_15);
lean_dec(x_15);
x_21 = lean_string_append(x_19, x_20);
lean_dec_ref(x_20);
x_22 = lean_unsigned_to_nat(1u);
x_23 = lean_nat_add(x_1, x_22);
lean_dec(x_1);
x_24 = lp_chess_Chess_numberedHistoryFrom(x_23, x_16);
x_25 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_25, 0, x_21);
lean_ctor_set(x_25, 1, x_24);
return x_25;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_numberedHistory(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; 
x_2 = lean_unsigned_to_nat(1u);
x_3 = lp_chess_Chess_numberedHistoryFrom(x_2, x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printHistory(lean_object* x_1) {
_start:
{
lean_object* x_3; uint8_t x_4; 
x_3 = lean_ctor_get(x_1, 5);
lean_inc(x_3);
lean_dec_ref(x_1);
x_4 = l_List_isEmpty___redArg(x_3);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; 
x_5 = ((lean_object*)(lp_chess_Chess_printHistory___closed__0));
x_6 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_5);
if (lean_obj_tag(x_6) == 0)
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
lean_dec_ref(x_6);
x_7 = ((lean_object*)(lp_chess_Chess_printHistory___closed__1));
x_8 = lp_chess_Chess_numberedHistory(x_3);
x_9 = l_String_intercalate(x_7, x_8);
x_10 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_9);
return x_10;
}
else
{
lean_dec(x_3);
return x_6;
}
}
else
{
lean_object* x_11; lean_object* x_12; 
lean_dec(x_3);
x_11 = ((lean_object*)(lp_chess_Chess_printHistory___closed__2));
x_12 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_11);
return x_12;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printHistory___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_printHistory(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_statusLine(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_statusLine___closed__0));
return x_2;
}
else
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_message(x_1);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_statusLine___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_statusLine(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_printLegalMoves_spec__0(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
x_3 = l_List_reverse___redArg(x_2);
return x_3;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_1);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_5 = lean_ctor_get(x_1, 0);
x_6 = lean_ctor_get(x_1, 1);
x_7 = lp_chess_Chess_moveName(x_5);
lean_dec(x_5);
lean_ctor_set(x_1, 1, x_2);
lean_ctor_set(x_1, 0, x_7);
{
lean_object* _tmp_0 = x_6;
lean_object* _tmp_1 = x_1;
x_1 = _tmp_0;
x_2 = _tmp_1;
}
goto _start;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_9 = lean_ctor_get(x_1, 0);
x_10 = lean_ctor_get(x_1, 1);
lean_inc(x_10);
lean_inc(x_9);
lean_dec(x_1);
x_11 = lp_chess_Chess_moveName(x_9);
lean_dec(x_9);
x_12 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_12, 0, x_11);
lean_ctor_set(x_12, 1, x_2);
x_1 = x_10;
x_2 = x_12;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printLegalMoves(lean_object* x_1) {
_start:
{
uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_4 = lp_chess_Chess_legalMovesFor(x_1, x_3);
x_5 = ((lean_object*)(lp_chess_Chess_printLegalMoves___closed__0));
x_6 = lp_chess_Chess_Color_name(x_3);
x_7 = lean_string_append(x_5, x_6);
lean_dec_ref(x_6);
x_8 = ((lean_object*)(lp_chess_Chess_printLegalMoves___closed__1));
x_9 = lean_string_append(x_7, x_8);
x_10 = l_List_lengthTR___redArg(x_4);
x_11 = l_Nat_reprFast(x_10);
x_12 = lean_string_append(x_9, x_11);
lean_dec_ref(x_11);
x_13 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_12);
if (lean_obj_tag(x_13) == 0)
{
uint8_t x_14; 
x_14 = !lean_is_exclusive(x_13);
if (x_14 == 0)
{
lean_object* x_15; uint8_t x_16; 
x_15 = lean_ctor_get(x_13, 0);
lean_dec(x_15);
x_16 = l_List_isEmpty___redArg(x_4);
if (x_16 == 0)
{
lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; 
lean_free_object(x_13);
x_17 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__0));
x_18 = lean_box(0);
x_19 = lp_chess_List_mapTR_loop___at___00Chess_printLegalMoves_spec__0(x_4, x_18);
x_20 = l_String_intercalate(x_17, x_19);
x_21 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_20);
return x_21;
}
else
{
lean_object* x_22; 
lean_dec(x_4);
x_22 = lean_box(0);
lean_ctor_set(x_13, 0, x_22);
return x_13;
}
}
else
{
uint8_t x_23; 
lean_dec(x_13);
x_23 = l_List_isEmpty___redArg(x_4);
if (x_23 == 0)
{
lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; 
x_24 = ((lean_object*)(lp_chess_Chess_MoveRecord_display___closed__0));
x_25 = lean_box(0);
x_26 = lp_chess_List_mapTR_loop___at___00Chess_printLegalMoves_spec__0(x_4, x_25);
x_27 = l_String_intercalate(x_24, x_26);
x_28 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_27);
return x_28;
}
else
{
lean_object* x_29; lean_object* x_30; 
lean_dec(x_4);
x_29 = lean_box(0);
x_30 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_30, 0, x_29);
return x_30;
}
}
}
else
{
lean_dec(x_4);
return x_13;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_printLegalMoves___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_printLegalMoves(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_playLoop(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_32; lean_object* x_56; lean_object* x_57; 
x_56 = ((lean_object*)(lp_chess_Chess_moveName___closed__0));
x_57 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_56);
if (lean_obj_tag(x_57) == 0)
{
lean_object* x_58; uint8_t x_59; lean_object* x_60; lean_object* x_61; 
lean_dec_ref(x_57);
x_58 = lean_ctor_get(x_1, 0);
x_59 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
lean_inc(x_58);
x_60 = lp_chess_Chess_Board_render(x_58);
x_61 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_60);
if (lean_obj_tag(x_61) == 0)
{
lean_object* x_62; lean_object* x_63; lean_object* x_64; lean_object* x_65; 
lean_dec_ref(x_61);
x_62 = ((lean_object*)(lp_chess_Chess_playLoop___closed__8));
x_63 = lp_chess_Chess_Color_name(x_59);
x_64 = lean_string_append(x_62, x_63);
lean_dec_ref(x_63);
x_65 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_64);
if (lean_obj_tag(x_65) == 0)
{
lean_object* x_66; 
lean_dec_ref(x_65);
x_66 = lp_chess_Chess_printCastlingRights(x_1);
if (lean_obj_tag(x_66) == 0)
{
lean_object* x_67; 
lean_dec_ref(x_66);
x_67 = lp_chess_Chess_printEnPassant(x_1);
if (lean_obj_tag(x_67) == 0)
{
lean_object* x_68; 
lean_dec_ref(x_67);
lean_inc_ref(x_1);
x_68 = lp_chess_Chess_printHalfmoveClock(x_1);
if (lean_obj_tag(x_68) == 0)
{
lean_object* x_69; 
lean_dec_ref(x_68);
lean_inc_ref(x_1);
x_69 = lp_chess_Chess_printHistory(x_1);
if (lean_obj_tag(x_69) == 0)
{
lean_object* x_70; 
lean_dec_ref(x_69);
lean_inc_ref(x_1);
x_70 = lp_chess_Chess_GameState_validatePlayablePosition(x_1);
if (lean_obj_tag(x_70) == 0)
{
lean_object* x_71; lean_object* x_72; lean_object* x_73; 
lean_dec_ref(x_1);
x_71 = lean_ctor_get(x_70, 0);
lean_inc(x_71);
lean_dec_ref(x_70);
x_72 = lp_chess_Chess_PositionError_message(x_71);
x_73 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_72);
if (lean_obj_tag(x_73) == 0)
{
lean_object* x_74; lean_object* x_75; 
lean_dec_ref(x_73);
x_74 = ((lean_object*)(lp_chess_Chess_playLoop___closed__9));
x_75 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_74);
return x_75;
}
else
{
return x_73;
}
}
else
{
lean_object* x_76; 
lean_dec_ref(x_70);
lean_inc_ref(x_1);
x_76 = lp_chess_Chess_gameStatus(x_1);
switch (lean_obj_tag(x_76)) {
case 2:
{
lean_object* x_77; lean_object* x_78; 
lean_dec_ref(x_1);
x_77 = lp_chess_Chess_GameStatus_message(x_76);
lean_dec_ref(x_76);
x_78 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_77);
if (lean_obj_tag(x_78) == 0)
{
lean_object* x_79; lean_object* x_80; 
lean_dec_ref(x_78);
x_79 = ((lean_object*)(lp_chess_Chess_playLoop___closed__3));
x_80 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_79);
return x_80;
}
else
{
return x_78;
}
}
case 3:
{
lean_object* x_81; lean_object* x_82; 
lean_dec_ref(x_1);
x_81 = lp_chess_Chess_GameStatus_message(x_76);
lean_dec_ref(x_76);
x_82 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_81);
if (lean_obj_tag(x_82) == 0)
{
lean_object* x_83; lean_object* x_84; 
lean_dec_ref(x_82);
x_83 = ((lean_object*)(lp_chess_Chess_playLoop___closed__3));
x_84 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_83);
return x_84;
}
else
{
return x_82;
}
}
case 4:
{
lean_object* x_85; lean_object* x_86; 
lean_dec_ref(x_1);
x_85 = lp_chess_Chess_GameStatus_message(x_76);
x_86 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_85);
if (lean_obj_tag(x_86) == 0)
{
lean_object* x_87; lean_object* x_88; 
lean_dec_ref(x_86);
x_87 = ((lean_object*)(lp_chess_Chess_playLoop___closed__3));
x_88 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_87);
return x_88;
}
else
{
return x_86;
}
}
case 5:
{
lean_object* x_89; lean_object* x_90; 
lean_dec_ref(x_1);
x_89 = lp_chess_Chess_GameStatus_message(x_76);
x_90 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_89);
if (lean_obj_tag(x_90) == 0)
{
lean_object* x_91; lean_object* x_92; 
lean_dec_ref(x_90);
x_91 = ((lean_object*)(lp_chess_Chess_playLoop___closed__3));
x_92 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_91);
return x_92;
}
else
{
return x_90;
}
}
default: 
{
lean_object* x_93; uint8_t x_94; 
x_93 = lean_box(0);
x_94 = lp_chess_Chess_instDecidableEqGameStatus_decEq(x_76, x_93);
if (x_94 == 0)
{
lean_object* x_95; lean_object* x_96; 
x_95 = lp_chess_Chess_GameStatus_message(x_76);
lean_dec(x_76);
x_96 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_95);
if (lean_obj_tag(x_96) == 0)
{
lean_dec_ref(x_96);
x_32 = lean_box(0);
goto block_55;
}
else
{
lean_dec_ref(x_1);
return x_96;
}
}
else
{
lean_dec(x_76);
x_32 = lean_box(0);
goto block_55;
}
}
}
}
}
else
{
lean_dec_ref(x_1);
return x_69;
}
}
else
{
lean_dec_ref(x_1);
return x_68;
}
}
else
{
lean_dec_ref(x_1);
return x_67;
}
}
else
{
lean_dec_ref(x_1);
return x_66;
}
}
else
{
lean_dec_ref(x_1);
return x_65;
}
}
else
{
lean_dec_ref(x_1);
return x_61;
}
}
else
{
lean_dec_ref(x_1);
return x_57;
}
block_31:
{
if (x_6 == 0)
{
lean_object* x_7; 
x_7 = lp_chess_Chess_parseMove(x_4);
if (lean_obj_tag(x_7) == 0)
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_8 = ((lean_object*)(lp_chess_Chess_playLoop___closed__0));
x_9 = lean_string_append(x_8, x_2);
x_10 = ((lean_object*)(lp_chess_Chess_playLoop___closed__1));
x_11 = lean_string_append(x_9, x_10);
x_12 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_11);
if (lean_obj_tag(x_12) == 0)
{
lean_dec_ref(x_12);
goto _start;
}
else
{
lean_dec_ref(x_1);
return x_12;
}
}
else
{
lean_object* x_14; lean_object* x_15; 
x_14 = lean_ctor_get(x_7, 0);
lean_inc(x_14);
lean_dec_ref(x_7);
lean_inc(x_14);
lean_inc_ref(x_1);
x_15 = lp_chess_Chess_applyLegalMove(x_1, x_14);
if (lean_obj_tag(x_15) == 0)
{
lean_object* x_16; uint8_t x_17; lean_object* x_18; lean_object* x_19; 
lean_dec(x_14);
x_16 = lean_ctor_get(x_15, 0);
lean_inc(x_16);
lean_dec_ref(x_15);
x_17 = lean_unbox(x_16);
lean_dec(x_16);
x_18 = lp_chess_Chess_MoveError_message(x_17);
x_19 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_18);
if (lean_obj_tag(x_19) == 0)
{
lean_dec_ref(x_19);
goto _start;
}
else
{
lean_dec_ref(x_1);
return x_19;
}
}
else
{
lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; 
lean_dec_ref(x_1);
x_21 = lean_ctor_get(x_15, 0);
lean_inc(x_21);
lean_dec_ref(x_15);
x_22 = ((lean_object*)(lp_chess_Chess_playLoop___closed__2));
x_23 = lp_chess_Chess_moveName(x_14);
lean_dec(x_14);
x_24 = lean_string_append(x_22, x_23);
lean_dec_ref(x_23);
x_25 = ((lean_object*)(lp_chess_Chess_playLoop___closed__1));
x_26 = lean_string_append(x_24, x_25);
x_27 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_26);
if (lean_obj_tag(x_27) == 0)
{
lean_dec_ref(x_27);
x_1 = x_21;
goto _start;
}
else
{
lean_dec(x_21);
return x_27;
}
}
}
}
else
{
lean_object* x_29; lean_object* x_30; 
lean_dec_ref(x_4);
lean_dec_ref(x_1);
x_29 = ((lean_object*)(lp_chess_Chess_playLoop___closed__3));
x_30 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_29);
return x_30;
}
}
block_55:
{
lean_object* x_33; 
lean_inc_ref(x_1);
x_33 = lp_chess_Chess_printLegalMoves(x_1);
if (lean_obj_tag(x_33) == 0)
{
lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; 
lean_dec_ref(x_33);
x_34 = ((lean_object*)(lp_chess_Chess_playLoop___closed__4));
x_35 = lean_string_append(x_34, x_2);
x_36 = ((lean_object*)(lp_chess_Chess_playLoop___closed__5));
x_37 = lean_string_append(x_35, x_36);
x_38 = lp_chess_IO_println___at___00Chess_printCastlingRights_spec__0(x_37);
if (lean_obj_tag(x_38) == 0)
{
lean_object* x_39; lean_object* x_40; lean_object* x_41; 
lean_dec_ref(x_38);
x_39 = lean_get_stdin();
x_40 = lean_ctor_get(x_39, 3);
lean_inc_ref(x_40);
lean_dec_ref(x_39);
x_41 = lean_apply_1(x_40, lean_box(0));
if (lean_obj_tag(x_41) == 0)
{
lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; uint8_t x_49; 
x_42 = lean_ctor_get(x_41, 0);
lean_inc(x_42);
lean_dec_ref(x_41);
x_43 = lean_unsigned_to_nat(0u);
x_44 = lean_string_utf8_byte_size(x_42);
x_45 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_45, 0, x_42);
lean_ctor_set(x_45, 1, x_43);
lean_ctor_set(x_45, 2, x_44);
x_46 = l_String_Slice_trimAscii(x_45);
lean_dec_ref(x_45);
x_47 = l_String_Slice_toString(x_46);
lean_dec_ref(x_46);
x_48 = ((lean_object*)(lp_chess_Chess_playLoop___closed__6));
x_49 = lean_string_dec_eq(x_47, x_48);
if (x_49 == 0)
{
lean_object* x_50; uint8_t x_51; 
x_50 = ((lean_object*)(lp_chess_Chess_playLoop___closed__7));
x_51 = lean_string_dec_eq(x_47, x_50);
x_4 = x_47;
x_5 = lean_box(0);
x_6 = x_51;
goto block_31;
}
else
{
x_4 = x_47;
x_5 = lean_box(0);
x_6 = x_49;
goto block_31;
}
}
else
{
uint8_t x_52; 
lean_dec_ref(x_1);
x_52 = !lean_is_exclusive(x_41);
if (x_52 == 0)
{
return x_41;
}
else
{
lean_object* x_53; lean_object* x_54; 
x_53 = lean_ctor_get(x_41, 0);
lean_inc(x_53);
lean_dec(x_41);
x_54 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_54, 0, x_53);
return x_54;
}
}
}
else
{
lean_dec_ref(x_1);
return x_38;
}
}
else
{
lean_dec_ref(x_1);
return x_33;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_playLoop___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_playLoop(x_1, x_2);
lean_dec_ref(x_2);
return x_4;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_chess_Chess_Rules(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_chess_Chess_Cli(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
