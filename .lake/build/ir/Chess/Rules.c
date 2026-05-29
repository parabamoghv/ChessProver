// Lean compiler output
// Module: Chess.Rules
// Imports: public import Init public import Chess.Basic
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
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprGameStatus_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Chess.GameStatus.active"};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__0 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__1 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprGameStatus_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Chess.GameStatus.threefoldRepetition"};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__2 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__3 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprGameStatus_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Chess.GameStatus.fiftyMoveRule"};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__4 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__5 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__5_value;
lean_object* lean_nat_to_int(lean_object*);
static lean_once_cell_t lp_chess_Chess_instReprGameStatus_repr___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__6;
static lean_once_cell_t lp_chess_Chess_instReprGameStatus_repr___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__7;
static const lean_string_object lp_chess_Chess_instReprGameStatus_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Chess.GameStatus.check"};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__8 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__8_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__8_value)}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__9 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__9_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__10 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__10_value;
static const lean_string_object lp_chess_Chess_instReprGameStatus_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Chess.GameStatus.checkmate"};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__11 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__11_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__11_value)}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__12 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__12_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__13 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__13_value;
static const lean_string_object lp_chess_Chess_instReprGameStatus_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Chess.GameStatus.stalemate"};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__14 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__14_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__14_value)}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__15 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__15_value;
static const lean_ctor_object lp_chess_Chess_instReprGameStatus_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__15_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprGameStatus_repr___closed__16 = (const lean_object*)&lp_chess_Chess_instReprGameStatus_repr___closed__16_value;
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lp_chess_Chess_instReprColor_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameStatus_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameStatus_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprGameStatus___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprGameStatus_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprGameStatus___closed__0 = (const lean_object*)&lp_chess_Chess_instReprGameStatus___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprGameStatus = (const lean_object*)&lp_chess_Chess_instReprGameStatus___closed__0_value;
uint8_t lp_chess_Chess_instDecidableEqColor(uint8_t, uint8_t);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqGameStatus_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqGameStatus_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqGameStatus(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqGameStatus___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__0 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__0_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " is in check."};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__1 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__1_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Checkmate. "};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__2 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__2_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " wins."};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__3 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__3_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Stalemate. "};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__4 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__4_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " has no legal move."};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__5 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__5_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Draw by threefold repetition."};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__6 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__6_value;
static const lean_string_object lp_chess_Chess_GameStatus_message___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Draw by the fifty-move rule."};
static const lean_object* lp_chess_Chess_GameStatus_message___closed__7 = (const lean_object*)&lp_chess_Chess_GameStatus_message___closed__7_value;
lean_object* lp_chess_Chess_Color_name(uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lp_chess_Chess_Color_other(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_message(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_message___boxed(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_allSquares_spec__0(lean_object*, lean_object*, lean_object*);
lean_object* l_List_range(lean_object*);
static lean_once_cell_t lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0;
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_allSquares_spec__1(lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_allSquares___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_allSquares___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_allSquares;
uint8_t lp_chess_Chess_instDecidableEqPieceKind(uint8_t, uint8_t);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_kingSquare_x3f___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingSquare_x3f___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_List_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingSquare_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingSquare_x3f___boxed(lean_object*, lean_object*);
uint8_t lp_chess_Chess_movementPatternOk(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isSquareAttackedBy___lam__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isSquareAttackedBy___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isSquareAttackedBy(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isSquareAttackedBy___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isKingInCheck(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isKingInCheck___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_Color_key___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "w"};
static const lean_object* lp_chess_Chess_Color_key___closed__0 = (const lean_object*)&lp_chess_Chess_Color_key___closed__0_value;
static const lean_string_object lp_chess_Chess_Color_key___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* lp_chess_Chess_Color_key___closed__1 = (const lean_object*)&lp_chess_Chess_Color_key___closed__1_value;
LEAN_EXPORT lean_object* lp_chess_Chess_Color_key(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_key___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_PieceKind_key___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* lp_chess_Chess_PieceKind_key___closed__0 = (const lean_object*)&lp_chess_Chess_PieceKind_key___closed__0_value;
static const lean_string_object lp_chess_Chess_PieceKind_key___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "q"};
static const lean_object* lp_chess_Chess_PieceKind_key___closed__1 = (const lean_object*)&lp_chess_Chess_PieceKind_key___closed__1_value;
static const lean_string_object lp_chess_Chess_PieceKind_key___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "r"};
static const lean_object* lp_chess_Chess_PieceKind_key___closed__2 = (const lean_object*)&lp_chess_Chess_PieceKind_key___closed__2_value;
static const lean_string_object lp_chess_Chess_PieceKind_key___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "n"};
static const lean_object* lp_chess_Chess_PieceKind_key___closed__3 = (const lean_object*)&lp_chess_Chess_PieceKind_key___closed__3_value;
static const lean_string_object lp_chess_Chess_PieceKind_key___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "p"};
static const lean_object* lp_chess_Chess_PieceKind_key___closed__4 = (const lean_object*)&lp_chess_Chess_PieceKind_key___closed__4_value;
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_key(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_key___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_key(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_key___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_Board_squareKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "--"};
static const lean_object* lp_chess_Chess_Board_squareKey___closed__0 = (const lean_object*)&lp_chess_Chess_Board_squareKey___closed__0_value;
lean_object* lp_chess_Chess_Board_pieceAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_squareKey(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_CastlingRights_key___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* lp_chess_Chess_CastlingRights_key___closed__0 = (const lean_object*)&lp_chess_Chess_CastlingRights_key___closed__0_value;
static const lean_string_object lp_chess_Chess_CastlingRights_key___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Q"};
static const lean_object* lp_chess_Chess_CastlingRights_key___closed__1 = (const lean_object*)&lp_chess_Chess_CastlingRights_key___closed__1_value;
static const lean_string_object lp_chess_Chess_CastlingRights_key___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "K"};
static const lean_object* lp_chess_Chess_CastlingRights_key___closed__2 = (const lean_object*)&lp_chess_Chess_CastlingRights_key___closed__2_value;
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_key(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_key___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_EnPassantOpportunity_key___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* lp_chess_Chess_EnPassantOpportunity_key___closed__0 = (const lean_object*)&lp_chess_Chess_EnPassantOpportunity_key___closed__0_value;
lean_object* lp_chess_Chess_squareName(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_EnPassantOpportunity_key(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_EnPassantOpportunity_key___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_GameState_positionKey_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_GameState_positionKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_chess_Chess_GameState_positionKey___closed__0 = (const lean_object*)&lp_chess_Chess_GameState_positionKey___closed__0_value;
static const lean_string_object lp_chess_Chess_GameState_positionKey___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* lp_chess_Chess_GameState_positionKey___closed__1 = (const lean_object*)&lp_chess_Chess_GameState_positionKey___closed__1_value;
lean_object* l_String_intercalate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_positionKey(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_countString(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_countString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_positionOccurrenceCount(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_GameState_isThreefoldRepetition(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_isThreefoldRepetition___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_fiftyMoveRuleLimit;
LEAN_EXPORT uint8_t lp_chess_Chess_GameState_isFiftyMoveRuleDraw(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_isFiftyMoveRuleDraw___boxed(lean_object*);
static const lean_ctor_object lp_chess_Chess_GameState_validatePlayablePosition___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_chess_Chess_GameState_validatePlayablePosition___closed__0 = (const lean_object*)&lp_chess_Chess_GameState_validatePlayablePosition___closed__0_value;
lean_object* lp_chess_Chess_GameState_validatePosition(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validatePlayablePosition(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_isPromotionRank(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_isPromotionRank___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_promotionKinds___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionKinds___closed__0;
static lean_once_cell_t lp_chess_Chess_promotionKinds___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionKinds___closed__1;
static lean_once_cell_t lp_chess_Chess_promotionKinds___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionKinds___closed__2;
static lean_once_cell_t lp_chess_Chess_promotionKinds___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionKinds___closed__3;
LEAN_EXPORT lean_object* lp_chess_Chess_promotionKinds;
LEAN_EXPORT uint8_t lp_chess_Chess_validatePromotion___lam__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_validatePromotion___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_chess_Chess_validatePromotion___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_chess_Chess_validatePromotion___closed__0 = (const lean_object*)&lp_chess_Chess_validatePromotion___closed__0_value;
static lean_once_cell_t lp_chess_Chess_validatePromotion___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validatePromotion___closed__1;
static lean_once_cell_t lp_chess_Chess_validatePromotion___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validatePromotion___closed__2;
LEAN_EXPORT lean_object* lp_chess_Chess_validatePromotion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_validatePromotion___boxed(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lp_chess_Chess_absInt(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_sameRankAdjacentFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_sameRankAdjacentFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_isPawnDoubleMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_isPawnDoubleMove___boxed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantTargetForDoubleMove(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentCapturingPawn___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentCapturingPawn___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentCapturingPawn(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentCapturingPawn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantOpportunityAfterMove(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantOpportunityAfterMove___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0___boxed(lean_object*, lean_object*);
uint8_t lp_chess_Chess_instDecidableEqSquare_decEq(lean_object*, lean_object*);
uint8_t lp_chess_Chess_Board_isEmptyAt(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_isEnPassantMove(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_isEnPassantMove___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_castleSide_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleSide_x3f___closed__0;
static lean_once_cell_t lp_chess_Chess_castleSide_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_castleSide_x3f___closed__1;
lean_object* lp_chess_Chess_kingHomeSquare(uint8_t);
lean_object* lp_chess_Chess_homeRank(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_castleSide_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_castleSide_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_castlingEmptySquares(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_castlingEmptySquares___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_castlingSafeSquares(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_castlingSafeSquares___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_castledRookMove(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_castledRookMove___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_validateCastleMove___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_validateCastleMove___lam__1(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_validateCastleMove___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateCastleMove___closed__0;
uint8_t lp_chess_Chess_CastlingRights_canCastle(lean_object*, uint8_t, uint8_t);
uint8_t lp_chess_Chess_Board_hasCastlingPieces(lean_object*, uint8_t, uint8_t);
uint8_t l_List_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lp_chess_Chess_Board_movePiece(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_boardAfterLegalMove(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_boardAfterLegalMove___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lp_chess_Chess_Board_removeAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_boardAfterLegalMoveWithState(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_validateLegalMove___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateLegalMove___closed__0;
static lean_once_cell_t lp_chess_Chess_validateLegalMove___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateLegalMove___closed__1;
static lean_once_cell_t lp_chess_Chess_validateLegalMove___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateLegalMove___closed__2;
static lean_once_cell_t lp_chess_Chess_validateLegalMove___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateLegalMove___closed__3;
static lean_once_cell_t lp_chess_Chess_validateLegalMove___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateLegalMove___closed__4;
static lean_once_cell_t lp_chess_Chess_validateLegalMove___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateLegalMove___closed__5;
lean_object* lp_chess_Chess_Board_validatePawnRanks(lean_object*);
lean_object* lp_chess_Chess_validateMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_validateLegalMove(lean_object*, lean_object*);
lean_object* lp_chess_Chess_rookHomeSquare(uint8_t, uint8_t);
static lean_once_cell_t lp_chess_Chess_CastlingRights_disableRookFrom___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_CastlingRights_disableRookFrom___closed__0;
static lean_once_cell_t lp_chess_Chess_CastlingRights_disableRookFrom___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_CastlingRights_disableRookFrom___closed__1;
static lean_once_cell_t lp_chess_Chess_CastlingRights_disableRookFrom___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_CastlingRights_disableRookFrom___closed__2;
static lean_once_cell_t lp_chess_Chess_CastlingRights_disableRookFrom___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_CastlingRights_disableRookFrom___closed__3;
lean_object* lp_chess_Chess_CastlingRights_setCastle(lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableRookFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableRookFrom___boxed(lean_object*, lean_object*);
lean_object* lp_chess_Chess_CastlingRights_disableKing(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_updateCastlingRightsAfterMove(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_updateCastlingRightsAfterMove___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_applyLegalMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_moveCandidatesFor_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_moveCandidatesFor(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_moveCandidatesFor___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterMapTR_go___at___00Chess_legalMovesFor_spec__0(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
static lean_once_cell_t lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___closed__0;
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_legalMovesFor(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_legalMovesFor___boxed(lean_object*, lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_hasLegalMove(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_hasLegalMove___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_gameStatus(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorIdx(lean_object* x_1) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
case 2:
{
lean_object* x_4; 
x_4 = lean_unsigned_to_nat(2u);
return x_4;
}
case 3:
{
lean_object* x_5; 
x_5 = lean_unsigned_to_nat(3u);
return x_5;
}
case 4:
{
lean_object* x_6; 
x_6 = lean_unsigned_to_nat(4u);
return x_6;
}
default: 
{
lean_object* x_7; 
x_7 = lean_unsigned_to_nat(5u);
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorIdx___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_GameStatus_ctorIdx(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 1:
{
uint8_t x_3; lean_object* x_4; lean_object* x_5; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lean_box(x_3);
x_5 = lean_apply_1(x_2, x_4);
return x_5;
}
case 2:
{
uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_6 = lean_ctor_get_uint8(x_1, 0);
x_7 = lean_box(x_6);
x_8 = lean_apply_1(x_2, x_7);
return x_8;
}
case 3:
{
uint8_t x_9; lean_object* x_10; lean_object* x_11; 
x_9 = lean_ctor_get_uint8(x_1, 0);
x_10 = lean_box(x_9);
x_11 = lean_apply_1(x_2, x_10);
return x_11;
}
default: 
{
return x_2;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_3, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_chess_Chess_GameStatus_ctorElim(x_1, x_2, x_3, x_4, x_5);
lean_dec(x_3);
lean_dec(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_active_elim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_active_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_active_elim(x_1, x_2, x_3, x_4);
lean_dec(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_check_elim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_check_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_check_elim(x_1, x_2, x_3, x_4);
lean_dec(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_checkmate_elim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_checkmate_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_checkmate_elim(x_1, x_2, x_3, x_4);
lean_dec(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_stalemate_elim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_stalemate_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_stalemate_elim(x_1, x_2, x_3, x_4);
lean_dec(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_threefoldRepetition_elim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_threefoldRepetition_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_threefoldRepetition_elim(x_1, x_2, x_3, x_4);
lean_dec(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim___redArg___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_GameStatus_fiftyMoveRule_elim___redArg(x_1, x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_fiftyMoveRule_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_GameStatus_fiftyMoveRule_elim(x_1, x_2, x_3, x_4);
lean_dec(x_2);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_instReprGameStatus_repr___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(2u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprGameStatus_repr___closed__7(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameStatus_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; lean_object* x_17; 
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_24; uint8_t x_25; 
x_24 = lean_unsigned_to_nat(1024u);
x_25 = lean_nat_dec_le(x_24, x_2);
if (x_25 == 0)
{
lean_object* x_26; 
x_26 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__6, &lp_chess_Chess_instReprGameStatus_repr___closed__6_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__6);
x_3 = x_26;
goto block_9;
}
else
{
lean_object* x_27; 
x_27 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__7, &lp_chess_Chess_instReprGameStatus_repr___closed__7_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__7);
x_3 = x_27;
goto block_9;
}
}
case 1:
{
uint8_t x_28; lean_object* x_29; lean_object* x_39; uint8_t x_40; 
x_28 = lean_ctor_get_uint8(x_1, 0);
x_39 = lean_unsigned_to_nat(1024u);
x_40 = lean_nat_dec_le(x_39, x_2);
if (x_40 == 0)
{
lean_object* x_41; 
x_41 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__6, &lp_chess_Chess_instReprGameStatus_repr___closed__6_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__6);
x_29 = x_41;
goto block_38;
}
else
{
lean_object* x_42; 
x_42 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__7, &lp_chess_Chess_instReprGameStatus_repr___closed__7_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__7);
x_29 = x_42;
goto block_38;
}
block_38:
{
lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; uint8_t x_35; lean_object* x_36; lean_object* x_37; 
x_30 = ((lean_object*)(lp_chess_Chess_instReprGameStatus_repr___closed__10));
x_31 = lean_unsigned_to_nat(1024u);
x_32 = lp_chess_Chess_instReprColor_repr(x_28, x_31);
x_33 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_33, 0, x_30);
lean_ctor_set(x_33, 1, x_32);
x_34 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_34, 0, x_29);
lean_ctor_set(x_34, 1, x_33);
x_35 = 0;
x_36 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_36, 0, x_34);
lean_ctor_set_uint8(x_36, sizeof(void*)*1, x_35);
x_37 = l_Repr_addAppParen(x_36, x_2);
return x_37;
}
}
case 2:
{
uint8_t x_43; lean_object* x_44; lean_object* x_54; uint8_t x_55; 
x_43 = lean_ctor_get_uint8(x_1, 0);
x_54 = lean_unsigned_to_nat(1024u);
x_55 = lean_nat_dec_le(x_54, x_2);
if (x_55 == 0)
{
lean_object* x_56; 
x_56 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__6, &lp_chess_Chess_instReprGameStatus_repr___closed__6_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__6);
x_44 = x_56;
goto block_53;
}
else
{
lean_object* x_57; 
x_57 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__7, &lp_chess_Chess_instReprGameStatus_repr___closed__7_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__7);
x_44 = x_57;
goto block_53;
}
block_53:
{
lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; uint8_t x_50; lean_object* x_51; lean_object* x_52; 
x_45 = ((lean_object*)(lp_chess_Chess_instReprGameStatus_repr___closed__13));
x_46 = lean_unsigned_to_nat(1024u);
x_47 = lp_chess_Chess_instReprColor_repr(x_43, x_46);
x_48 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_48, 0, x_45);
lean_ctor_set(x_48, 1, x_47);
x_49 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_49, 0, x_44);
lean_ctor_set(x_49, 1, x_48);
x_50 = 0;
x_51 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_51, 0, x_49);
lean_ctor_set_uint8(x_51, sizeof(void*)*1, x_50);
x_52 = l_Repr_addAppParen(x_51, x_2);
return x_52;
}
}
case 3:
{
uint8_t x_58; lean_object* x_59; lean_object* x_69; uint8_t x_70; 
x_58 = lean_ctor_get_uint8(x_1, 0);
x_69 = lean_unsigned_to_nat(1024u);
x_70 = lean_nat_dec_le(x_69, x_2);
if (x_70 == 0)
{
lean_object* x_71; 
x_71 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__6, &lp_chess_Chess_instReprGameStatus_repr___closed__6_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__6);
x_59 = x_71;
goto block_68;
}
else
{
lean_object* x_72; 
x_72 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__7, &lp_chess_Chess_instReprGameStatus_repr___closed__7_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__7);
x_59 = x_72;
goto block_68;
}
block_68:
{
lean_object* x_60; lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; uint8_t x_65; lean_object* x_66; lean_object* x_67; 
x_60 = ((lean_object*)(lp_chess_Chess_instReprGameStatus_repr___closed__16));
x_61 = lean_unsigned_to_nat(1024u);
x_62 = lp_chess_Chess_instReprColor_repr(x_58, x_61);
x_63 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_63, 0, x_60);
lean_ctor_set(x_63, 1, x_62);
x_64 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_64, 0, x_59);
lean_ctor_set(x_64, 1, x_63);
x_65 = 0;
x_66 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_66, 0, x_64);
lean_ctor_set_uint8(x_66, sizeof(void*)*1, x_65);
x_67 = l_Repr_addAppParen(x_66, x_2);
return x_67;
}
}
case 4:
{
lean_object* x_73; uint8_t x_74; 
x_73 = lean_unsigned_to_nat(1024u);
x_74 = lean_nat_dec_le(x_73, x_2);
if (x_74 == 0)
{
lean_object* x_75; 
x_75 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__6, &lp_chess_Chess_instReprGameStatus_repr___closed__6_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__6);
x_10 = x_75;
goto block_16;
}
else
{
lean_object* x_76; 
x_76 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__7, &lp_chess_Chess_instReprGameStatus_repr___closed__7_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__7);
x_10 = x_76;
goto block_16;
}
}
default: 
{
lean_object* x_77; uint8_t x_78; 
x_77 = lean_unsigned_to_nat(1024u);
x_78 = lean_nat_dec_le(x_77, x_2);
if (x_78 == 0)
{
lean_object* x_79; 
x_79 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__6, &lp_chess_Chess_instReprGameStatus_repr___closed__6_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__6);
x_17 = x_79;
goto block_23;
}
else
{
lean_object* x_80; 
x_80 = lean_obj_once(&lp_chess_Chess_instReprGameStatus_repr___closed__7, &lp_chess_Chess_instReprGameStatus_repr___closed__7_once, _init_lp_chess_Chess_instReprGameStatus_repr___closed__7);
x_17 = x_80;
goto block_23;
}
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_chess_Chess_instReprGameStatus_repr___closed__1));
x_5 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
x_6 = 0;
x_7 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set_uint8(x_7, sizeof(void*)*1, x_6);
x_8 = l_Repr_addAppParen(x_7, x_2);
return x_8;
}
block_16:
{
lean_object* x_11; lean_object* x_12; uint8_t x_13; lean_object* x_14; lean_object* x_15; 
x_11 = ((lean_object*)(lp_chess_Chess_instReprGameStatus_repr___closed__3));
x_12 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_11);
x_13 = 0;
x_14 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set_uint8(x_14, sizeof(void*)*1, x_13);
x_15 = l_Repr_addAppParen(x_14, x_2);
return x_15;
}
block_23:
{
lean_object* x_18; lean_object* x_19; uint8_t x_20; lean_object* x_21; lean_object* x_22; 
x_18 = ((lean_object*)(lp_chess_Chess_instReprGameStatus_repr___closed__5));
x_19 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = 0;
x_21 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set_uint8(x_21, sizeof(void*)*1, x_20);
x_22 = l_Repr_addAppParen(x_21, x_2);
return x_22;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameStatus_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprGameStatus_repr(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqGameStatus_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
switch (lean_obj_tag(x_2)) {
case 0:
{
uint8_t x_3; 
x_3 = 1;
return x_3;
}
case 4:
{
uint8_t x_4; 
x_4 = 0;
return x_4;
}
case 5:
{
uint8_t x_5; 
x_5 = 0;
return x_5;
}
default: 
{
uint8_t x_6; 
x_6 = 0;
return x_6;
}
}
}
case 1:
{
uint8_t x_7; uint8_t x_8; 
x_7 = lean_ctor_get_uint8(x_1, 0);
x_8 = 0;
switch (lean_obj_tag(x_2)) {
case 0:
{
return x_8;
}
case 1:
{
uint8_t x_9; uint8_t x_10; 
x_9 = lean_ctor_get_uint8(x_2, 0);
x_10 = lp_chess_Chess_instDecidableEqColor(x_7, x_9);
if (x_10 == 0)
{
return x_8;
}
else
{
return x_10;
}
}
case 4:
{
return x_8;
}
case 5:
{
return x_8;
}
default: 
{
return x_8;
}
}
}
case 2:
{
uint8_t x_11; uint8_t x_12; 
x_11 = lean_ctor_get_uint8(x_1, 0);
x_12 = 0;
switch (lean_obj_tag(x_2)) {
case 0:
{
return x_12;
}
case 2:
{
uint8_t x_13; uint8_t x_14; 
x_13 = lean_ctor_get_uint8(x_2, 0);
x_14 = lp_chess_Chess_instDecidableEqColor(x_11, x_13);
if (x_14 == 0)
{
return x_12;
}
else
{
return x_14;
}
}
case 4:
{
return x_12;
}
case 5:
{
return x_12;
}
default: 
{
return x_12;
}
}
}
case 3:
{
uint8_t x_15; uint8_t x_16; 
x_15 = lean_ctor_get_uint8(x_1, 0);
x_16 = 0;
switch (lean_obj_tag(x_2)) {
case 0:
{
return x_16;
}
case 3:
{
uint8_t x_17; uint8_t x_18; 
x_17 = lean_ctor_get_uint8(x_2, 0);
x_18 = lp_chess_Chess_instDecidableEqColor(x_15, x_17);
if (x_18 == 0)
{
return x_16;
}
else
{
return x_18;
}
}
case 4:
{
return x_16;
}
case 5:
{
return x_16;
}
default: 
{
return x_16;
}
}
}
case 4:
{
switch (lean_obj_tag(x_2)) {
case 0:
{
uint8_t x_19; 
x_19 = 0;
return x_19;
}
case 4:
{
uint8_t x_20; 
x_20 = 1;
return x_20;
}
case 5:
{
uint8_t x_21; 
x_21 = 0;
return x_21;
}
default: 
{
uint8_t x_22; 
x_22 = 0;
return x_22;
}
}
}
default: 
{
switch (lean_obj_tag(x_2)) {
case 0:
{
uint8_t x_23; 
x_23 = 0;
return x_23;
}
case 4:
{
uint8_t x_24; 
x_24 = 0;
return x_24;
}
case 5:
{
uint8_t x_25; 
x_25 = 1;
return x_25;
}
default: 
{
uint8_t x_26; 
x_26 = 0;
return x_26;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqGameStatus_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqGameStatus_decEq(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqGameStatus(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqGameStatus_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqGameStatus___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqGameStatus(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_message(lean_object* x_1) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__0));
return x_2;
}
case 1:
{
uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lp_chess_Chess_Color_name(x_3);
x_5 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__1));
x_6 = lean_string_append(x_4, x_5);
return x_6;
}
case 2:
{
uint8_t x_7; lean_object* x_8; uint8_t x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_7 = lean_ctor_get_uint8(x_1, 0);
x_8 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__2));
x_9 = lp_chess_Chess_Color_other(x_7);
x_10 = lp_chess_Chess_Color_name(x_9);
x_11 = lean_string_append(x_8, x_10);
lean_dec_ref(x_10);
x_12 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__3));
x_13 = lean_string_append(x_11, x_12);
return x_13;
}
case 3:
{
uint8_t x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; 
x_14 = lean_ctor_get_uint8(x_1, 0);
x_15 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__4));
x_16 = lp_chess_Chess_Color_name(x_14);
x_17 = lean_string_append(x_15, x_16);
lean_dec_ref(x_16);
x_18 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__5));
x_19 = lean_string_append(x_17, x_18);
return x_19;
}
case 4:
{
lean_object* x_20; 
x_20 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__6));
return x_20;
}
default: 
{
lean_object* x_21; 
x_21 = ((lean_object*)(lp_chess_Chess_GameStatus_message___closed__7));
return x_21;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameStatus_message___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_GameStatus_message(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_allSquares_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_4; 
lean_dec(x_1);
x_4 = l_List_reverse___redArg(x_3);
return x_4;
}
else
{
uint8_t x_5; 
x_5 = !lean_is_exclusive(x_2);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_6 = lean_ctor_get(x_2, 0);
x_7 = lean_ctor_get(x_2, 1);
lean_inc(x_1);
x_8 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_8, 0, x_6);
lean_ctor_set(x_8, 1, x_1);
lean_ctor_set(x_2, 1, x_3);
lean_ctor_set(x_2, 0, x_8);
{
lean_object* _tmp_1 = x_7;
lean_object* _tmp_2 = x_2;
x_2 = _tmp_1;
x_3 = _tmp_2;
}
goto _start;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_10 = lean_ctor_get(x_2, 0);
x_11 = lean_ctor_get(x_2, 1);
lean_inc(x_11);
lean_inc(x_10);
lean_dec(x_2);
lean_inc(x_1);
x_12 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_1);
x_13 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_13, 0, x_12);
lean_ctor_set(x_13, 1, x_3);
x_2 = x_11;
x_3 = x_13;
goto _start;
}
}
}
}
static lean_object* _init_lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(8u);
x_2 = l_List_range(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_allSquares_spec__1(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
return x_1;
}
else
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_3 = lean_ctor_get(x_2, 0);
lean_inc(x_3);
x_4 = lean_ctor_get(x_2, 1);
lean_inc(x_4);
lean_dec_ref(x_2);
x_5 = lean_obj_once(&lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0, &lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0_once, _init_lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0);
x_6 = lean_box(0);
x_7 = lp_chess_List_mapTR_loop___at___00Chess_allSquares_spec__0(x_3, x_5, x_6);
x_8 = l_List_appendTR___redArg(x_1, x_7);
x_1 = x_8;
x_2 = x_4;
goto _start;
}
}
}
static lean_object* _init_lp_chess_Chess_allSquares___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0, &lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0_once, _init_lp_chess_List_foldl___at___00Chess_allSquares_spec__1___closed__0);
x_2 = lean_box(0);
x_3 = lp_chess_List_foldl___at___00Chess_allSquares_spec__1(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_allSquares(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_allSquares___closed__0, &lp_chess_Chess_allSquares___closed__0_once, _init_lp_chess_Chess_allSquares___closed__0);
return x_1;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_kingSquare_x3f___lam__0(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; uint8_t x_4; uint8_t x_5; uint8_t x_6; 
x_3 = lean_ctor_get(x_2, 0);
x_4 = lean_ctor_get_uint8(x_3, 0);
x_5 = lean_ctor_get_uint8(x_3, 1);
x_6 = lp_chess_Chess_instDecidableEqColor(x_4, x_1);
if (x_6 == 0)
{
return x_6;
}
else
{
uint8_t x_7; uint8_t x_8; 
x_7 = 0;
x_8 = lp_chess_Chess_instDecidableEqPieceKind(x_5, x_7);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingSquare_x3f___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_Board_kingSquare_x3f___lam__0(x_3, x_2);
lean_dec_ref(x_2);
x_5 = lean_box(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingSquare_x3f(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; 
x_3 = lean_box(x_2);
x_4 = lean_alloc_closure((void*)(lp_chess_Chess_Board_kingSquare_x3f___lam__0___boxed), 2, 1);
lean_closure_set(x_4, 0, x_3);
x_5 = l_List_find_x3f___redArg(x_4, x_1);
if (lean_obj_tag(x_5) == 0)
{
lean_object* x_6; 
x_6 = lean_box(0);
return x_6;
}
else
{
uint8_t x_7; 
x_7 = !lean_is_exclusive(x_5);
if (x_7 == 0)
{
lean_object* x_8; lean_object* x_9; 
x_8 = lean_ctor_get(x_5, 0);
x_9 = lean_ctor_get(x_8, 1);
lean_inc_ref(x_9);
lean_dec(x_8);
lean_ctor_set(x_5, 0, x_9);
return x_5;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_10 = lean_ctor_get(x_5, 0);
lean_inc(x_10);
lean_dec(x_5);
x_11 = lean_ctor_get(x_10, 1);
lean_inc_ref(x_11);
lean_dec(x_10);
x_12 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_12, 0, x_11);
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingSquare_x3f___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_Board_kingSquare_x3f(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isSquareAttackedBy___lam__0(uint8_t x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; lean_object* x_6; uint8_t x_7; uint8_t x_8; 
x_5 = lean_ctor_get(x_4, 0);
x_6 = lean_ctor_get(x_4, 1);
x_7 = lean_ctor_get_uint8(x_5, 0);
x_8 = lp_chess_Chess_instDecidableEqColor(x_7, x_1);
if (x_8 == 0)
{
lean_dec(x_3);
lean_dec_ref(x_2);
return x_8;
}
else
{
lean_object* x_9; lean_object* x_10; uint8_t x_11; 
x_9 = lean_box(0);
lean_inc_ref(x_6);
x_10 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_10, 0, x_6);
lean_ctor_set(x_10, 1, x_2);
lean_ctor_set(x_10, 2, x_9);
x_11 = lp_chess_Chess_movementPatternOk(x_5, x_10, x_3);
return x_11;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isSquareAttackedBy___lam__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; uint8_t x_6; lean_object* x_7; 
x_5 = lean_unbox(x_1);
x_6 = lp_chess_Chess_Board_isSquareAttackedBy___lam__0(x_5, x_2, x_3, x_4);
lean_dec_ref(x_4);
x_7 = lean_box(x_6);
return x_7;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isSquareAttackedBy(lean_object* x_1, lean_object* x_2, uint8_t x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_4 = lean_box(x_3);
lean_inc(x_1);
x_5 = lean_alloc_closure((void*)(lp_chess_Chess_Board_isSquareAttackedBy___lam__0___boxed), 4, 3);
lean_closure_set(x_5, 0, x_4);
lean_closure_set(x_5, 1, x_2);
lean_closure_set(x_5, 2, x_1);
x_6 = l_List_any___redArg(x_1, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isSquareAttackedBy___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_3);
x_5 = lp_chess_Chess_Board_isSquareAttackedBy(x_1, x_2, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isKingInCheck(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; 
lean_inc(x_1);
x_3 = lp_chess_Chess_Board_kingSquare_x3f(x_1, x_2);
if (lean_obj_tag(x_3) == 0)
{
uint8_t x_4; 
lean_dec(x_1);
x_4 = 1;
return x_4;
}
else
{
lean_object* x_5; uint8_t x_6; uint8_t x_7; 
x_5 = lean_ctor_get(x_3, 0);
lean_inc(x_5);
lean_dec_ref(x_3);
x_6 = lp_chess_Chess_Color_other(x_2);
x_7 = lp_chess_Chess_Board_isSquareAttackedBy(x_1, x_5, x_6);
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isKingInCheck___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_Board_isKingInCheck(x_1, x_3);
x_5 = lean_box(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_key(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_Color_key___closed__0));
return x_2;
}
else
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_Color_key___closed__1));
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_key___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_Color_key(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_key(uint8_t x_1) {
_start:
{
switch (x_1) {
case 0:
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__0));
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__1));
return x_3;
}
case 2:
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__2));
return x_4;
}
case 3:
{
lean_object* x_5; 
x_5 = ((lean_object*)(lp_chess_Chess_Color_key___closed__1));
return x_5;
}
case 4:
{
lean_object* x_6; 
x_6 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__3));
return x_6;
}
default: 
{
lean_object* x_7; 
x_7 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__4));
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_key___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_PieceKind_key(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_key(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_2 = lean_ctor_get_uint8(x_1, 0);
x_3 = lean_ctor_get_uint8(x_1, 1);
x_4 = lp_chess_Chess_Color_key(x_2);
x_5 = lp_chess_Chess_PieceKind_key(x_3);
x_6 = lean_string_append(x_4, x_5);
lean_dec_ref(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_key___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Piece_key(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_squareKey(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_Board_pieceAt(x_1, x_2);
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_Board_squareKey___closed__0));
return x_4;
}
else
{
lean_object* x_5; lean_object* x_6; 
x_5 = lean_ctor_get(x_3, 0);
lean_inc(x_5);
lean_dec_ref(x_3);
x_6 = lp_chess_Chess_Piece_key(x_5);
lean_dec(x_5);
return x_6;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_key(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; lean_object* x_14; lean_object* x_15; lean_object* x_20; 
x_2 = lean_ctor_get_uint8(x_1, 0);
x_3 = lean_ctor_get_uint8(x_1, 1);
x_4 = lean_ctor_get_uint8(x_1, 2);
x_5 = lean_ctor_get_uint8(x_1, 3);
if (x_2 == 0)
{
lean_object* x_24; 
x_24 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__0));
x_20 = x_24;
goto block_23;
}
else
{
lean_object* x_25; 
x_25 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__2));
x_20 = x_25;
goto block_23;
}
block_13:
{
lean_object* x_8; 
x_8 = lean_string_append(x_6, x_7);
lean_dec_ref(x_7);
if (x_5 == 0)
{
lean_object* x_9; lean_object* x_10; 
x_9 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__0));
x_10 = lean_string_append(x_8, x_9);
return x_10;
}
else
{
lean_object* x_11; lean_object* x_12; 
x_11 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__1));
x_12 = lean_string_append(x_8, x_11);
return x_12;
}
}
block_19:
{
lean_object* x_16; 
x_16 = lean_string_append(x_14, x_15);
lean_dec_ref(x_15);
if (x_4 == 0)
{
lean_object* x_17; 
x_17 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__0));
x_6 = x_16;
x_7 = x_17;
goto block_13;
}
else
{
lean_object* x_18; 
x_18 = ((lean_object*)(lp_chess_Chess_PieceKind_key___closed__0));
x_6 = x_16;
x_7 = x_18;
goto block_13;
}
}
block_23:
{
if (x_3 == 0)
{
lean_object* x_21; 
x_21 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__0));
x_14 = x_20;
x_15 = x_21;
goto block_19;
}
else
{
lean_object* x_22; 
x_22 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__1));
x_14 = x_20;
x_15 = x_22;
goto block_19;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_key___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_CastlingRights_key(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_EnPassantOpportunity_key(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint8_t x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get(x_1, 1);
x_4 = lean_ctor_get_uint8(x_1, sizeof(void*)*2);
x_5 = lp_chess_Chess_squareName(x_2);
x_6 = ((lean_object*)(lp_chess_Chess_EnPassantOpportunity_key___closed__0));
x_7 = lean_string_append(x_5, x_6);
x_8 = lp_chess_Chess_squareName(x_3);
x_9 = lean_string_append(x_7, x_8);
lean_dec_ref(x_8);
x_10 = lean_string_append(x_9, x_6);
x_11 = lp_chess_Chess_Color_key(x_4);
x_12 = lean_string_append(x_10, x_11);
lean_dec_ref(x_11);
return x_12;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_EnPassantOpportunity_key___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_EnPassantOpportunity_key(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_GameState_positionKey_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_4; 
lean_dec_ref(x_1);
x_4 = l_List_reverse___redArg(x_3);
return x_4;
}
else
{
uint8_t x_5; 
x_5 = !lean_is_exclusive(x_2);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_6 = lean_ctor_get(x_2, 0);
x_7 = lean_ctor_get(x_2, 1);
x_8 = lean_ctor_get(x_1, 0);
lean_inc(x_8);
x_9 = lp_chess_Chess_Board_squareKey(x_8, x_6);
lean_ctor_set(x_2, 1, x_3);
lean_ctor_set(x_2, 0, x_9);
{
lean_object* _tmp_1 = x_7;
lean_object* _tmp_2 = x_2;
x_2 = _tmp_1;
x_3 = _tmp_2;
}
goto _start;
}
else
{
lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_11 = lean_ctor_get(x_2, 0);
x_12 = lean_ctor_get(x_2, 1);
lean_inc(x_12);
lean_inc(x_11);
lean_dec(x_2);
x_13 = lean_ctor_get(x_1, 0);
lean_inc(x_13);
x_14 = lp_chess_Chess_Board_squareKey(x_13, x_11);
x_15 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_15, 0, x_14);
lean_ctor_set(x_15, 1, x_3);
x_2 = x_12;
x_3 = x_15;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_positionKey(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_2 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_3 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_3);
x_4 = lean_ctor_get(x_1, 2);
lean_inc(x_4);
x_5 = ((lean_object*)(lp_chess_Chess_GameState_positionKey___closed__0));
x_6 = lp_chess_Chess_allSquares;
x_7 = lean_box(0);
x_8 = lp_chess_List_mapTR_loop___at___00Chess_GameState_positionKey_spec__0(x_1, x_6, x_7);
x_9 = l_String_intercalate(x_5, x_8);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_21; 
x_21 = ((lean_object*)(lp_chess_Chess_CastlingRights_key___closed__0));
x_10 = x_21;
goto block_20;
}
else
{
lean_object* x_22; lean_object* x_23; 
x_22 = lean_ctor_get(x_4, 0);
lean_inc(x_22);
lean_dec_ref(x_4);
x_23 = lp_chess_Chess_EnPassantOpportunity_key(x_22);
lean_dec(x_22);
x_10 = x_23;
goto block_20;
}
block_20:
{
lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; 
x_11 = ((lean_object*)(lp_chess_Chess_GameState_positionKey___closed__1));
x_12 = lean_string_append(x_9, x_11);
x_13 = lp_chess_Chess_Color_key(x_2);
x_14 = lean_string_append(x_12, x_13);
lean_dec_ref(x_13);
x_15 = lean_string_append(x_14, x_11);
x_16 = lp_chess_Chess_CastlingRights_key(x_3);
lean_dec_ref(x_3);
x_17 = lean_string_append(x_15, x_16);
lean_dec_ref(x_16);
x_18 = lean_string_append(x_17, x_11);
x_19 = lean_string_append(x_18, x_10);
lean_dec_ref(x_10);
return x_19;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_countString(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(0u);
return x_3;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_10; 
x_4 = lean_ctor_get(x_2, 0);
x_5 = lean_ctor_get(x_2, 1);
x_10 = lean_string_dec_eq(x_4, x_1);
if (x_10 == 0)
{
lean_object* x_11; 
x_11 = lean_unsigned_to_nat(0u);
x_6 = x_11;
goto block_9;
}
else
{
lean_object* x_12; 
x_12 = lean_unsigned_to_nat(1u);
x_6 = x_12;
goto block_9;
}
block_9:
{
lean_object* x_7; lean_object* x_8; 
x_7 = lp_chess_Chess_countString(x_1, x_5);
x_8 = lean_nat_add(x_6, x_7);
lean_dec(x_7);
return x_8;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_countString___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_countString(x_1, x_2);
lean_dec(x_2);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_positionOccurrenceCount(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_2 = lean_ctor_get(x_1, 4);
lean_inc(x_2);
x_3 = lp_chess_Chess_GameState_positionKey(x_1);
x_4 = lp_chess_Chess_countString(x_3, x_2);
lean_dec(x_2);
lean_dec_ref(x_3);
x_5 = lean_unsigned_to_nat(1u);
x_6 = lean_nat_add(x_4, x_5);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_GameState_isThreefoldRepetition(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint8_t x_4; 
x_2 = lean_unsigned_to_nat(3u);
x_3 = lp_chess_Chess_GameState_positionOccurrenceCount(x_1);
x_4 = lean_nat_dec_le(x_2, x_3);
lean_dec(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_isThreefoldRepetition___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_GameState_isThreefoldRepetition(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_fiftyMoveRuleLimit(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_unsigned_to_nat(100u);
return x_1;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_GameState_isFiftyMoveRuleDraw(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint8_t x_4; 
x_2 = lean_ctor_get(x_1, 3);
x_3 = lean_unsigned_to_nat(100u);
x_4 = lean_nat_dec_le(x_3, x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_isFiftyMoveRuleDraw___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_GameState_isFiftyMoveRuleDraw(x_1);
lean_dec_ref(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validatePlayablePosition(lean_object* x_1) {
_start:
{
lean_object* x_2; 
lean_inc_ref(x_1);
x_2 = lp_chess_Chess_GameState_validatePosition(x_1);
if (lean_obj_tag(x_2) == 0)
{
lean_dec_ref(x_1);
return x_2;
}
else
{
uint8_t x_3; 
x_3 = !lean_is_exclusive(x_2);
if (x_3 == 0)
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; uint8_t x_7; uint8_t x_8; 
x_4 = lean_ctor_get(x_2, 0);
lean_dec(x_4);
x_5 = lean_ctor_get(x_1, 0);
lean_inc(x_5);
x_6 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
lean_dec_ref(x_1);
x_7 = lp_chess_Chess_Color_other(x_6);
x_8 = lp_chess_Chess_Board_isKingInCheck(x_5, x_7);
if (x_8 == 0)
{
lean_object* x_9; 
lean_free_object(x_2);
x_9 = ((lean_object*)(lp_chess_Chess_GameState_validatePlayablePosition___closed__0));
return x_9;
}
else
{
lean_object* x_10; 
x_10 = lean_alloc_ctor(6, 0, 2);
lean_ctor_set_uint8(x_10, 0, x_7);
lean_ctor_set_uint8(x_10, 1, x_6);
lean_ctor_set_tag(x_2, 0);
lean_ctor_set(x_2, 0, x_10);
return x_2;
}
}
else
{
lean_object* x_11; uint8_t x_12; uint8_t x_13; uint8_t x_14; 
lean_dec(x_2);
x_11 = lean_ctor_get(x_1, 0);
lean_inc(x_11);
x_12 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
lean_dec_ref(x_1);
x_13 = lp_chess_Chess_Color_other(x_12);
x_14 = lp_chess_Chess_Board_isKingInCheck(x_11, x_13);
if (x_14 == 0)
{
lean_object* x_15; 
x_15 = ((lean_object*)(lp_chess_Chess_GameState_validatePlayablePosition___closed__0));
return x_15;
}
else
{
lean_object* x_16; lean_object* x_17; 
x_16 = lean_alloc_ctor(6, 0, 2);
lean_ctor_set_uint8(x_16, 0, x_13);
lean_ctor_set_uint8(x_16, 1, x_12);
x_17 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_17, 0, x_16);
return x_17;
}
}
}
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_isPromotionRank(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; uint8_t x_12; uint8_t x_13; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lean_ctor_get_uint8(x_1, 1);
x_12 = 5;
x_13 = lp_chess_Chess_instDecidableEqPieceKind(x_4, x_12);
if (x_13 == 0)
{
return x_13;
}
else
{
uint8_t x_14; uint8_t x_15; 
x_14 = 0;
x_15 = lp_chess_Chess_instDecidableEqColor(x_3, x_14);
if (x_15 == 0)
{
x_5 = x_15;
goto block_11;
}
else
{
lean_object* x_16; lean_object* x_17; uint8_t x_18; 
x_16 = lean_ctor_get(x_2, 1);
x_17 = lean_unsigned_to_nat(7u);
x_18 = lean_nat_dec_eq(x_16, x_17);
x_5 = x_18;
goto block_11;
}
}
block_11:
{
if (x_5 == 0)
{
uint8_t x_6; uint8_t x_7; 
x_6 = 1;
x_7 = lp_chess_Chess_instDecidableEqColor(x_3, x_6);
if (x_7 == 0)
{
return x_7;
}
else
{
lean_object* x_8; lean_object* x_9; uint8_t x_10; 
x_8 = lean_ctor_get(x_2, 1);
x_9 = lean_unsigned_to_nat(0u);
x_10 = lean_nat_dec_eq(x_8, x_9);
return x_10;
}
}
else
{
return x_5;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_isPromotionRank___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_isPromotionRank(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_promotionKinds___closed__0(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; lean_object* x_4; 
x_1 = lean_box(0);
x_2 = 4;
x_3 = lean_box(x_2);
x_4 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_4, 0, x_3);
lean_ctor_set(x_4, 1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_promotionKinds___closed__1(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; lean_object* x_4; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionKinds___closed__0, &lp_chess_Chess_promotionKinds___closed__0_once, _init_lp_chess_Chess_promotionKinds___closed__0);
x_2 = 3;
x_3 = lean_box(x_2);
x_4 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_4, 0, x_3);
lean_ctor_set(x_4, 1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_promotionKinds___closed__2(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; lean_object* x_4; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionKinds___closed__1, &lp_chess_Chess_promotionKinds___closed__1_once, _init_lp_chess_Chess_promotionKinds___closed__1);
x_2 = 2;
x_3 = lean_box(x_2);
x_4 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_4, 0, x_3);
lean_ctor_set(x_4, 1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_promotionKinds___closed__3(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; lean_object* x_4; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionKinds___closed__2, &lp_chess_Chess_promotionKinds___closed__2_once, _init_lp_chess_Chess_promotionKinds___closed__2);
x_2 = 1;
x_3 = lean_box(x_2);
x_4 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_4, 0, x_3);
lean_ctor_set(x_4, 1, x_1);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_promotionKinds(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_promotionKinds___closed__3, &lp_chess_Chess_promotionKinds___closed__3_once, _init_lp_chess_Chess_promotionKinds___closed__3);
return x_1;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_validatePromotion___lam__0(uint8_t x_1, uint8_t x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqPieceKind(x_2, x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validatePromotion___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_validatePromotion___lam__0(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
static lean_object* _init_lp_chess_Chess_validatePromotion___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 10;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validatePromotion___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 9;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validatePromotion(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_3);
x_4 = lean_ctor_get(x_2, 2);
lean_inc(x_4);
lean_dec_ref(x_2);
x_5 = lp_chess_Chess_isPromotionRank(x_1, x_3);
lean_dec_ref(x_3);
if (x_5 == 0)
{
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_6; 
x_6 = ((lean_object*)(lp_chess_Chess_validatePromotion___closed__0));
return x_6;
}
else
{
lean_object* x_7; 
lean_dec_ref(x_4);
x_7 = lean_obj_once(&lp_chess_Chess_validatePromotion___closed__1, &lp_chess_Chess_validatePromotion___closed__1_once, _init_lp_chess_Chess_validatePromotion___closed__1);
return x_7;
}
}
else
{
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_8; 
x_8 = lean_obj_once(&lp_chess_Chess_validatePromotion___closed__2, &lp_chess_Chess_validatePromotion___closed__2_once, _init_lp_chess_Chess_validatePromotion___closed__2);
return x_8;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; uint8_t x_12; 
x_9 = lean_ctor_get(x_4, 0);
lean_inc(x_9);
lean_dec_ref(x_4);
x_10 = lean_alloc_closure((void*)(lp_chess_Chess_validatePromotion___lam__0___boxed), 2, 1);
lean_closure_set(x_10, 0, x_9);
x_11 = lp_chess_Chess_promotionKinds;
x_12 = l_List_any___redArg(x_11, x_10);
if (x_12 == 0)
{
lean_object* x_13; 
x_13 = lean_obj_once(&lp_chess_Chess_validatePromotion___closed__1, &lp_chess_Chess_validatePromotion___closed__1_once, _init_lp_chess_Chess_validatePromotion___closed__1);
return x_13;
}
else
{
lean_object* x_14; 
x_14 = ((lean_object*)(lp_chess_Chess_validatePromotion___closed__0));
return x_14;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validatePromotion___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_validatePromotion(x_1, x_2);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_sameRankAdjacentFile(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc(x_3);
x_4 = lean_ctor_get(x_1, 1);
lean_inc(x_4);
lean_dec_ref(x_1);
x_5 = lean_ctor_get(x_2, 0);
lean_inc(x_5);
x_6 = lean_ctor_get(x_2, 1);
lean_inc(x_6);
lean_dec_ref(x_2);
x_7 = lean_nat_dec_eq(x_4, x_6);
lean_dec(x_6);
lean_dec(x_4);
if (x_7 == 0)
{
lean_dec(x_5);
lean_dec(x_3);
return x_7;
}
else
{
lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; uint8_t x_13; 
x_8 = lean_nat_to_int(x_3);
x_9 = lean_nat_to_int(x_5);
x_10 = lean_int_sub(x_8, x_9);
lean_dec(x_9);
lean_dec(x_8);
x_11 = lp_chess_Chess_absInt(x_10);
lean_dec(x_10);
x_12 = lean_unsigned_to_nat(1u);
x_13 = lean_nat_dec_eq(x_11, x_12);
lean_dec(x_11);
return x_13;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_sameRankAdjacentFile___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_sameRankAdjacentFile(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_isPawnDoubleMove(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_15; uint8_t x_16; uint8_t x_17; 
x_15 = lean_ctor_get_uint8(x_1, 1);
x_16 = 5;
x_17 = lp_chess_Chess_instDecidableEqPieceKind(x_15, x_16);
if (x_17 == 0)
{
x_3 = x_17;
goto block_14;
}
else
{
lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; uint8_t x_22; 
x_18 = lean_ctor_get(x_2, 0);
x_19 = lean_ctor_get(x_2, 1);
x_20 = lean_ctor_get(x_18, 0);
x_21 = lean_ctor_get(x_19, 0);
x_22 = lean_nat_dec_eq(x_20, x_21);
x_3 = x_22;
goto block_14;
}
block_14:
{
if (x_3 == 0)
{
lean_dec_ref(x_2);
return x_3;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; uint8_t x_13; 
x_4 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_4);
x_5 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_5);
lean_dec_ref(x_2);
x_6 = lean_ctor_get(x_4, 1);
lean_inc(x_6);
lean_dec_ref(x_4);
x_7 = lean_ctor_get(x_5, 1);
lean_inc(x_7);
lean_dec_ref(x_5);
x_8 = lean_nat_to_int(x_6);
x_9 = lean_nat_to_int(x_7);
x_10 = lean_int_sub(x_8, x_9);
lean_dec(x_9);
lean_dec(x_8);
x_11 = lp_chess_Chess_absInt(x_10);
lean_dec(x_10);
x_12 = lean_unsigned_to_nat(2u);
x_13 = lean_nat_dec_eq(x_11, x_12);
lean_dec(x_11);
return x_13;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_isPawnDoubleMove___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_isPawnDoubleMove(x_1, x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantTargetForDoubleMove(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_2 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_2);
x_3 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_3);
lean_dec_ref(x_1);
x_4 = lean_ctor_get(x_2, 0);
lean_inc(x_4);
x_5 = lean_ctor_get(x_2, 1);
lean_inc(x_5);
lean_dec_ref(x_2);
x_6 = !lean_is_exclusive(x_3);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; 
x_7 = lean_ctor_get(x_3, 1);
x_8 = lean_ctor_get(x_3, 0);
lean_dec(x_8);
x_9 = lean_nat_add(x_7, x_5);
lean_dec(x_5);
lean_dec(x_7);
x_10 = lean_unsigned_to_nat(1u);
x_11 = lean_nat_shiftr(x_9, x_10);
lean_dec(x_9);
lean_ctor_set(x_3, 1, x_11);
lean_ctor_set(x_3, 0, x_4);
return x_3;
}
else
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
x_12 = lean_ctor_get(x_3, 1);
lean_inc(x_12);
lean_dec(x_3);
x_13 = lean_nat_add(x_12, x_5);
lean_dec(x_5);
lean_dec(x_12);
x_14 = lean_unsigned_to_nat(1u);
x_15 = lean_nat_shiftr(x_13, x_14);
lean_dec(x_13);
x_16 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_16, 0, x_4);
lean_ctor_set(x_16, 1, x_15);
return x_16;
}
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentCapturingPawn___lam__0(lean_object* x_1, uint8_t x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; uint8_t x_9; uint8_t x_10; uint8_t x_11; 
x_4 = lean_ctor_get(x_3, 0);
lean_inc_ref(x_4);
x_5 = lean_ctor_get(x_3, 1);
lean_inc_ref(x_5);
lean_dec_ref(x_3);
x_9 = lean_ctor_get_uint8(x_4, 0);
x_10 = lean_ctor_get_uint8(x_4, 1);
lean_dec_ref(x_4);
x_11 = lp_chess_Chess_instDecidableEqColor(x_9, x_2);
if (x_11 == 0)
{
x_6 = x_11;
goto block_8;
}
else
{
uint8_t x_12; uint8_t x_13; 
x_12 = 5;
x_13 = lp_chess_Chess_instDecidableEqPieceKind(x_10, x_12);
x_6 = x_13;
goto block_8;
}
block_8:
{
if (x_6 == 0)
{
lean_dec_ref(x_5);
lean_dec_ref(x_1);
return x_6;
}
else
{
uint8_t x_7; 
x_7 = lp_chess_Chess_sameRankAdjacentFile(x_5, x_1);
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentCapturingPawn___lam__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_Board_hasAdjacentCapturingPawn___lam__0(x_1, x_4, x_3);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentCapturingPawn(lean_object* x_1, uint8_t x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_4 = lean_box(x_2);
x_5 = lean_alloc_closure((void*)(lp_chess_Chess_Board_hasAdjacentCapturingPawn___lam__0___boxed), 3, 2);
lean_closure_set(x_5, 0, x_3);
lean_closure_set(x_5, 1, x_4);
x_6 = l_List_any___redArg(x_1, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentCapturingPawn___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_Board_hasAdjacentCapturingPawn(x_1, x_4, x_3);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantOpportunityAfterMove(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; 
lean_inc_ref(x_3);
x_4 = lp_chess_Chess_isPawnDoubleMove(x_2, x_3);
if (x_4 == 0)
{
lean_object* x_5; 
lean_dec_ref(x_3);
lean_dec(x_1);
x_5 = lean_box(0);
return x_5;
}
else
{
uint8_t x_6; lean_object* x_7; uint8_t x_8; uint8_t x_9; 
x_6 = lean_ctor_get_uint8(x_2, 0);
x_7 = lean_ctor_get(x_3, 1);
lean_inc_ref(x_7);
x_8 = lp_chess_Chess_Color_other(x_6);
lean_inc_ref(x_7);
x_9 = lp_chess_Chess_Board_hasAdjacentCapturingPawn(x_1, x_8, x_7);
if (x_9 == 0)
{
lean_object* x_10; 
lean_dec_ref(x_7);
lean_dec_ref(x_3);
x_10 = lean_box(0);
return x_10;
}
else
{
lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_11 = lp_chess_Chess_enPassantTargetForDoubleMove(x_3);
x_12 = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(x_12, 0, x_11);
lean_ctor_set(x_12, 1, x_7);
lean_ctor_set_uint8(x_12, sizeof(void*)*2, x_8);
x_13 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_13, 0, x_12);
return x_13;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_enPassantOpportunityAfterMove___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_enPassantOpportunityAfterMove(x_1, x_2, x_3);
lean_dec_ref(x_2);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
if (lean_obj_tag(x_2) == 0)
{
uint8_t x_3; 
x_3 = 1;
return x_3;
}
else
{
uint8_t x_4; 
x_4 = 0;
return x_4;
}
}
else
{
if (lean_obj_tag(x_2) == 0)
{
uint8_t x_5; 
x_5 = 0;
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; uint8_t x_9; uint8_t x_10; 
x_6 = lean_ctor_get(x_1, 0);
x_7 = lean_ctor_get(x_2, 0);
x_8 = lean_unbox(x_6);
x_9 = lean_unbox(x_7);
x_10 = lp_chess_Chess_instDecidableEqPieceKind(x_8, x_9);
return x_10;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_isEnPassantMove(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lean_ctor_get(x_1, 2);
lean_inc(x_4);
if (lean_obj_tag(x_4) == 0)
{
uint8_t x_5; 
lean_dec_ref(x_3);
lean_dec_ref(x_1);
x_5 = 0;
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; uint8_t x_20; uint8_t x_21; uint8_t x_22; uint8_t x_23; 
x_6 = lean_ctor_get(x_1, 0);
lean_inc(x_6);
lean_dec_ref(x_1);
x_7 = lean_ctor_get(x_4, 0);
lean_inc(x_7);
lean_dec_ref(x_4);
x_20 = lean_ctor_get_uint8(x_2, 0);
x_21 = lean_ctor_get_uint8(x_2, 1);
x_22 = 5;
x_23 = lp_chess_Chess_instDecidableEqPieceKind(x_21, x_22);
if (x_23 == 0)
{
x_8 = x_23;
goto block_19;
}
else
{
uint8_t x_24; uint8_t x_25; 
x_24 = lean_ctor_get_uint8(x_7, sizeof(void*)*2);
x_25 = lp_chess_Chess_instDecidableEqColor(x_20, x_24);
x_8 = x_25;
goto block_19;
}
block_19:
{
if (x_8 == 0)
{
lean_dec(x_7);
lean_dec(x_6);
lean_dec_ref(x_3);
return x_8;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; uint8_t x_13; 
x_9 = lean_ctor_get(x_3, 0);
lean_inc_ref(x_9);
x_10 = lean_ctor_get(x_3, 1);
lean_inc_ref(x_10);
x_11 = lean_ctor_get(x_3, 2);
lean_inc(x_11);
lean_dec_ref(x_3);
x_12 = lean_box(0);
x_13 = lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0(x_11, x_12);
lean_dec(x_11);
if (x_13 == 0)
{
lean_dec_ref(x_10);
lean_dec_ref(x_9);
lean_dec(x_7);
lean_dec(x_6);
return x_13;
}
else
{
lean_object* x_14; lean_object* x_15; uint8_t x_16; 
x_14 = lean_ctor_get(x_7, 0);
lean_inc_ref(x_14);
x_15 = lean_ctor_get(x_7, 1);
lean_inc_ref(x_15);
lean_dec(x_7);
x_16 = lp_chess_Chess_instDecidableEqSquare_decEq(x_10, x_14);
lean_dec_ref(x_14);
if (x_16 == 0)
{
lean_dec_ref(x_15);
lean_dec_ref(x_10);
lean_dec_ref(x_9);
lean_dec(x_6);
return x_16;
}
else
{
uint8_t x_17; 
x_17 = lp_chess_Chess_Board_isEmptyAt(x_6, x_10);
if (x_17 == 0)
{
lean_dec_ref(x_15);
lean_dec_ref(x_9);
return x_17;
}
else
{
uint8_t x_18; 
x_18 = lp_chess_Chess_sameRankAdjacentFile(x_9, x_15);
return x_18;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_isEnPassantMove___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lp_chess_Chess_isEnPassantMove(x_1, x_2, x_3);
lean_dec_ref(x_2);
x_5 = lean_box(x_4);
return x_5;
}
}
static lean_object* _init_lp_chess_Chess_castleSide_x3f___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 1;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_castleSide_x3f___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castleSide_x3f(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; uint8_t x_23; uint8_t x_24; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lean_ctor_get_uint8(x_1, 1);
x_23 = 0;
x_24 = lp_chess_Chess_instDecidableEqPieceKind(x_4, x_23);
if (x_24 == 0)
{
x_5 = x_24;
goto block_22;
}
else
{
lean_object* x_25; lean_object* x_26; uint8_t x_27; 
x_25 = lean_ctor_get(x_2, 2);
x_26 = lean_box(0);
x_27 = lp_chess_Option_instBEq_beq___at___00Chess_isEnPassantMove_spec__0(x_25, x_26);
x_5 = x_27;
goto block_22;
}
block_22:
{
if (x_5 == 0)
{
lean_object* x_6; 
x_6 = lean_box(0);
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; 
x_7 = lean_ctor_get(x_2, 0);
x_8 = lean_ctor_get(x_2, 1);
x_9 = lp_chess_Chess_kingHomeSquare(x_3);
x_10 = lp_chess_Chess_instDecidableEqSquare_decEq(x_7, x_9);
lean_dec_ref(x_9);
if (x_10 == 0)
{
lean_object* x_11; 
x_11 = lean_box(0);
return x_11;
}
else
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; uint8_t x_15; 
x_12 = lp_chess_Chess_homeRank(x_3);
x_13 = lean_unsigned_to_nat(6u);
lean_inc(x_12);
x_14 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_14, 0, x_13);
lean_ctor_set(x_14, 1, x_12);
x_15 = lp_chess_Chess_instDecidableEqSquare_decEq(x_8, x_14);
lean_dec_ref(x_14);
if (x_15 == 0)
{
lean_object* x_16; lean_object* x_17; uint8_t x_18; 
x_16 = lean_unsigned_to_nat(2u);
x_17 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_17, 0, x_16);
lean_ctor_set(x_17, 1, x_12);
x_18 = lp_chess_Chess_instDecidableEqSquare_decEq(x_8, x_17);
lean_dec_ref(x_17);
if (x_18 == 0)
{
lean_object* x_19; 
x_19 = lean_box(0);
return x_19;
}
else
{
lean_object* x_20; 
x_20 = lean_obj_once(&lp_chess_Chess_castleSide_x3f___closed__0, &lp_chess_Chess_castleSide_x3f___closed__0_once, _init_lp_chess_Chess_castleSide_x3f___closed__0);
return x_20;
}
}
else
{
lean_object* x_21; 
lean_dec(x_12);
x_21 = lean_obj_once(&lp_chess_Chess_castleSide_x3f___closed__1, &lp_chess_Chess_castleSide_x3f___closed__1_once, _init_lp_chess_Chess_castleSide_x3f___closed__1);
return x_21;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castleSide_x3f___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_castleSide_x3f(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castlingEmptySquares(uint8_t x_1, uint8_t x_2) {
_start:
{
if (x_2 == 0)
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_3 = lean_unsigned_to_nat(5u);
x_4 = lp_chess_Chess_homeRank(x_1);
lean_inc(x_4);
x_5 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
x_6 = lean_unsigned_to_nat(6u);
x_7 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
x_8 = lean_box(0);
x_9 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_9, 0, x_7);
lean_ctor_set(x_9, 1, x_8);
x_10 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_10, 0, x_5);
lean_ctor_set(x_10, 1, x_9);
return x_10;
}
else
{
lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; 
x_11 = lean_unsigned_to_nat(1u);
x_12 = lp_chess_Chess_homeRank(x_1);
lean_inc(x_12);
x_13 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_13, 0, x_11);
lean_ctor_set(x_13, 1, x_12);
x_14 = lean_unsigned_to_nat(2u);
lean_inc(x_12);
x_15 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_15, 0, x_14);
lean_ctor_set(x_15, 1, x_12);
x_16 = lean_unsigned_to_nat(3u);
x_17 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_17, 0, x_16);
lean_ctor_set(x_17, 1, x_12);
x_18 = lean_box(0);
x_19 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_20, 0, x_15);
lean_ctor_set(x_20, 1, x_19);
x_21 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_21, 0, x_13);
lean_ctor_set(x_21, 1, x_20);
return x_21;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castlingEmptySquares___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_castlingEmptySquares(x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castlingSafeSquares(uint8_t x_1, uint8_t x_2) {
_start:
{
if (x_2 == 0)
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; 
x_3 = lean_unsigned_to_nat(4u);
x_4 = lp_chess_Chess_homeRank(x_1);
lean_inc(x_4);
x_5 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
x_6 = lean_unsigned_to_nat(5u);
lean_inc(x_4);
x_7 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
x_8 = lean_unsigned_to_nat(6u);
x_9 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_9, 0, x_8);
lean_ctor_set(x_9, 1, x_4);
x_10 = lean_box(0);
x_11 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_11, 0, x_9);
lean_ctor_set(x_11, 1, x_10);
x_12 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_12, 0, x_7);
lean_ctor_set(x_12, 1, x_11);
x_13 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_13, 0, x_5);
lean_ctor_set(x_13, 1, x_12);
return x_13;
}
else
{
lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; 
x_14 = lean_unsigned_to_nat(4u);
x_15 = lp_chess_Chess_homeRank(x_1);
lean_inc(x_15);
x_16 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_16, 0, x_14);
lean_ctor_set(x_16, 1, x_15);
x_17 = lean_unsigned_to_nat(3u);
lean_inc(x_15);
x_18 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_18, 0, x_17);
lean_ctor_set(x_18, 1, x_15);
x_19 = lean_unsigned_to_nat(2u);
x_20 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_20, 0, x_19);
lean_ctor_set(x_20, 1, x_15);
x_21 = lean_box(0);
x_22 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_22, 0, x_20);
lean_ctor_set(x_22, 1, x_21);
x_23 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_23, 0, x_18);
lean_ctor_set(x_23, 1, x_22);
x_24 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_24, 0, x_16);
lean_ctor_set(x_24, 1, x_23);
return x_24;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castlingSafeSquares___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_castlingSafeSquares(x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castledRookMove(uint8_t x_1, uint8_t x_2) {
_start:
{
if (x_2 == 0)
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_3 = lean_unsigned_to_nat(7u);
x_4 = lp_chess_Chess_homeRank(x_1);
lean_inc(x_4);
x_5 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
x_6 = lean_unsigned_to_nat(5u);
x_7 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
x_8 = lean_box(0);
x_9 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_9, 0, x_5);
lean_ctor_set(x_9, 1, x_7);
lean_ctor_set(x_9, 2, x_8);
return x_9;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
x_10 = lean_unsigned_to_nat(0u);
x_11 = lp_chess_Chess_homeRank(x_1);
lean_inc(x_11);
x_12 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_11);
x_13 = lean_unsigned_to_nat(3u);
x_14 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_14, 0, x_13);
lean_ctor_set(x_14, 1, x_11);
x_15 = lean_box(0);
x_16 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_16, 0, x_12);
lean_ctor_set(x_16, 1, x_14);
lean_ctor_set(x_16, 2, x_15);
return x_16;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_castledRookMove___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_castledRookMove(x_3, x_4);
return x_5;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_validateCastleMove___lam__0(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_Board_isEmptyAt(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_validateCastleMove___lam__0(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_validateCastleMove___lam__1(uint8_t x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; 
x_4 = lp_chess_Chess_Color_other(x_1);
x_5 = lp_chess_Chess_Board_isSquareAttackedBy(x_2, x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove___lam__1___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_1);
x_5 = lp_chess_Chess_validateCastleMove___lam__1(x_4, x_2, x_3);
x_6 = lean_box(x_5);
return x_6;
}
}
static lean_object* _init_lp_chess_Chess_validateCastleMove___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 6;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove(lean_object* x_1, lean_object* x_2, uint8_t x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; uint8_t x_7; 
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
x_5 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_5);
lean_dec_ref(x_1);
x_6 = lean_ctor_get_uint8(x_2, 0);
x_7 = lp_chess_Chess_CastlingRights_canCastle(x_5, x_6, x_3);
lean_dec_ref(x_5);
if (x_7 == 0)
{
lean_object* x_8; 
lean_dec(x_4);
x_8 = lean_obj_once(&lp_chess_Chess_validateCastleMove___closed__0, &lp_chess_Chess_validateCastleMove___closed__0_once, _init_lp_chess_Chess_validateCastleMove___closed__0);
return x_8;
}
else
{
uint8_t x_9; 
lean_inc(x_4);
x_9 = lp_chess_Chess_Board_hasCastlingPieces(x_4, x_6, x_3);
if (x_9 == 0)
{
lean_object* x_10; 
lean_dec(x_4);
x_10 = lean_obj_once(&lp_chess_Chess_validateCastleMove___closed__0, &lp_chess_Chess_validateCastleMove___closed__0_once, _init_lp_chess_Chess_validateCastleMove___closed__0);
return x_10;
}
else
{
lean_object* x_11; lean_object* x_12; uint8_t x_13; 
lean_inc(x_4);
x_11 = lean_alloc_closure((void*)(lp_chess_Chess_validateCastleMove___lam__0___boxed), 2, 1);
lean_closure_set(x_11, 0, x_4);
x_12 = lp_chess_Chess_castlingEmptySquares(x_6, x_3);
x_13 = l_List_all___redArg(x_12, x_11);
if (x_13 == 0)
{
lean_object* x_14; 
lean_dec(x_4);
x_14 = lean_obj_once(&lp_chess_Chess_validateCastleMove___closed__0, &lp_chess_Chess_validateCastleMove___closed__0_once, _init_lp_chess_Chess_validateCastleMove___closed__0);
return x_14;
}
else
{
lean_object* x_15; lean_object* x_16; lean_object* x_17; uint8_t x_18; 
x_15 = lean_box(x_6);
lean_inc(x_4);
x_16 = lean_alloc_closure((void*)(lp_chess_Chess_validateCastleMove___lam__1___boxed), 3, 2);
lean_closure_set(x_16, 0, x_15);
lean_closure_set(x_16, 1, x_4);
x_17 = lp_chess_Chess_castlingSafeSquares(x_6, x_3);
x_18 = l_List_any___redArg(x_17, x_16);
if (x_18 == 0)
{
uint8_t x_19; 
x_19 = lp_chess_Chess_Board_isKingInCheck(x_4, x_6);
if (x_19 == 0)
{
lean_object* x_20; 
x_20 = ((lean_object*)(lp_chess_Chess_validatePromotion___closed__0));
return x_20;
}
else
{
lean_object* x_21; 
x_21 = lean_obj_once(&lp_chess_Chess_validateCastleMove___closed__0, &lp_chess_Chess_validateCastleMove___closed__0_once, _init_lp_chess_Chess_validateCastleMove___closed__0);
return x_21;
}
}
else
{
lean_object* x_22; 
lean_dec(x_4);
x_22 = lean_obj_once(&lp_chess_Chess_validateCastleMove___closed__0, &lp_chess_Chess_validateCastleMove___closed__0_once, _init_lp_chess_Chess_validateCastleMove___closed__0);
return x_22;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validateCastleMove___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lean_unbox(x_3);
x_5 = lp_chess_Chess_validateCastleMove(x_1, x_2, x_4);
lean_dec_ref(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_boardAfterLegalMove(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_castleSide_x3f(x_3, x_2);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; 
x_5 = lp_chess_Chess_Board_movePiece(x_1, x_2, x_3);
return x_5;
}
else
{
lean_object* x_6; uint8_t x_7; uint8_t x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_6 = lean_ctor_get(x_4, 0);
lean_inc(x_6);
lean_dec_ref(x_4);
x_7 = lean_ctor_get_uint8(x_3, 0);
x_8 = lean_unbox(x_6);
lean_dec(x_6);
x_9 = lp_chess_Chess_castledRookMove(x_7, x_8);
x_10 = lean_ctor_get(x_9, 0);
lean_inc_ref(x_10);
lean_inc(x_1);
x_11 = lp_chess_Chess_Board_movePiece(x_1, x_2, x_3);
x_12 = lp_chess_Chess_Board_pieceAt(x_1, x_10);
if (lean_obj_tag(x_12) == 0)
{
lean_dec_ref(x_9);
return x_11;
}
else
{
lean_object* x_13; lean_object* x_14; 
x_13 = lean_ctor_get(x_12, 0);
lean_inc(x_13);
lean_dec_ref(x_12);
x_14 = lp_chess_Chess_Board_movePiece(x_11, x_9, x_13);
lean_dec_ref(x_9);
return x_14;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_boardAfterLegalMove___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_boardAfterLegalMove(x_1, x_2, x_3);
lean_dec_ref(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_boardAfterLegalMoveWithState(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; 
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_4 = lp_chess_Chess_isEnPassantMove(x_1, x_3, x_2);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; 
x_5 = lean_ctor_get(x_1, 0);
lean_inc(x_5);
lean_dec_ref(x_1);
x_6 = lp_chess_Chess_boardAfterLegalMove(x_5, x_2, x_3);
lean_dec_ref(x_2);
return x_6;
}
else
{
lean_object* x_7; 
x_7 = lean_ctor_get(x_1, 2);
if (lean_obj_tag(x_7) == 0)
{
lean_object* x_8; lean_object* x_9; 
x_8 = lean_ctor_get(x_1, 0);
lean_inc(x_8);
lean_dec_ref(x_1);
x_9 = lp_chess_Chess_Board_movePiece(x_8, x_2, x_3);
lean_dec_ref(x_2);
return x_9;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_10 = lean_ctor_get(x_7, 0);
lean_inc(x_10);
x_11 = lean_ctor_get(x_1, 0);
lean_inc(x_11);
lean_dec_ref(x_1);
x_12 = lean_ctor_get(x_10, 1);
lean_inc_ref(x_12);
lean_dec(x_10);
x_13 = lp_chess_Chess_Board_removeAt(x_11, x_12);
lean_dec_ref(x_12);
x_14 = lp_chess_Chess_Board_movePiece(x_13, x_2, x_3);
lean_dec_ref(x_2);
return x_14;
}
}
}
}
static lean_object* _init_lp_chess_Chess_validateLegalMove___closed__0(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 0;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateLegalMove___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 1;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateLegalMove___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 8;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateLegalMove___closed__3(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 2;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateLegalMove___closed__4(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 4;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateLegalMove___closed__5(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 6;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validateLegalMove(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
lean_inc_ref(x_1);
x_3 = lp_chess_Chess_GameState_validatePlayablePosition(x_1);
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_4; 
lean_dec_ref(x_3);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__0, &lp_chess_Chess_validateLegalMove___closed__0_once, _init_lp_chess_Chess_validateLegalMove___closed__0);
return x_4;
}
else
{
lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
lean_dec_ref(x_3);
x_5 = lean_ctor_get(x_1, 0);
x_6 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_7 = lean_ctor_get(x_2, 0);
x_8 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_7);
lean_inc(x_5);
x_9 = lp_chess_Chess_Board_pieceAt(x_5, x_7);
if (lean_obj_tag(x_9) == 0)
{
lean_object* x_10; 
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_10 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__1, &lp_chess_Chess_validateLegalMove___closed__1_once, _init_lp_chess_Chess_validateLegalMove___closed__1);
return x_10;
}
else
{
lean_object* x_11; uint8_t x_12; uint8_t x_24; 
x_11 = lean_ctor_get(x_9, 0);
lean_inc(x_11);
lean_dec_ref(x_9);
x_12 = lean_ctor_get_uint8(x_11, 0);
x_24 = lp_chess_Chess_instDecidableEqColor(x_12, x_6);
if (x_24 == 0)
{
lean_object* x_25; 
lean_dec(x_11);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_25 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__3, &lp_chess_Chess_validateLegalMove___closed__3_once, _init_lp_chess_Chess_validateLegalMove___closed__3);
return x_25;
}
else
{
lean_object* x_26; 
x_26 = lp_chess_Chess_castleSide_x3f(x_11, x_2);
if (lean_obj_tag(x_26) == 0)
{
uint8_t x_27; 
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_27 = lp_chess_Chess_isEnPassantMove(x_1, x_11, x_2);
if (x_27 == 0)
{
lean_object* x_28; 
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_28 = lp_chess_Chess_validateMove(x_1, x_2);
if (lean_obj_tag(x_28) == 0)
{
lean_dec(x_11);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
return x_28;
}
else
{
lean_object* x_29; 
lean_dec_ref(x_28);
lean_inc_ref(x_2);
x_29 = lp_chess_Chess_validatePromotion(x_11, x_2);
if (lean_obj_tag(x_29) == 0)
{
uint8_t x_30; 
lean_dec(x_11);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_30 = !lean_is_exclusive(x_29);
if (x_30 == 0)
{
return x_29;
}
else
{
lean_object* x_31; lean_object* x_32; 
x_31 = lean_ctor_get(x_29, 0);
lean_inc(x_31);
lean_dec(x_29);
x_32 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_32, 0, x_31);
return x_32;
}
}
else
{
lean_object* x_33; 
lean_dec_ref(x_29);
lean_inc_ref(x_8);
lean_inc(x_5);
x_33 = lp_chess_Chess_Board_pieceAt(x_5, x_8);
if (lean_obj_tag(x_33) == 0)
{
goto block_23;
}
else
{
lean_object* x_34; uint8_t x_35; uint8_t x_36; uint8_t x_37; 
x_34 = lean_ctor_get(x_33, 0);
lean_inc(x_34);
lean_dec_ref(x_33);
x_35 = lean_ctor_get_uint8(x_34, 1);
lean_dec(x_34);
x_36 = 0;
x_37 = lp_chess_Chess_instDecidableEqPieceKind(x_35, x_36);
if (x_37 == 0)
{
goto block_23;
}
else
{
lean_object* x_38; 
lean_dec(x_11);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_38 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__4, &lp_chess_Chess_validateLegalMove___closed__4_once, _init_lp_chess_Chess_validateLegalMove___closed__4);
return x_38;
}
}
}
}
}
else
{
goto block_23;
}
}
else
{
lean_object* x_39; uint8_t x_40; lean_object* x_41; 
x_39 = lean_ctor_get(x_26, 0);
lean_inc(x_39);
lean_dec_ref(x_26);
x_40 = lean_unbox(x_39);
lean_dec(x_39);
lean_inc_ref(x_1);
x_41 = lp_chess_Chess_validateCastleMove(x_1, x_11, x_40);
if (lean_obj_tag(x_41) == 0)
{
lean_object* x_42; 
lean_dec_ref(x_41);
lean_dec(x_11);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_42 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__5, &lp_chess_Chess_validateLegalMove___closed__5_once, _init_lp_chess_Chess_validateLegalMove___closed__5);
return x_42;
}
else
{
lean_dec_ref(x_41);
goto block_23;
}
}
}
block_23:
{
lean_object* x_13; lean_object* x_14; 
lean_inc(x_11);
x_13 = lp_chess_Chess_boardAfterLegalMoveWithState(x_1, x_2, x_11);
lean_inc(x_13);
x_14 = lp_chess_Chess_Board_validatePawnRanks(x_13);
if (lean_obj_tag(x_14) == 0)
{
lean_object* x_15; 
lean_dec_ref(x_14);
lean_dec(x_13);
lean_dec(x_11);
x_15 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__0, &lp_chess_Chess_validateLegalMove___closed__0_once, _init_lp_chess_Chess_validateLegalMove___closed__0);
return x_15;
}
else
{
uint8_t x_16; 
x_16 = !lean_is_exclusive(x_14);
if (x_16 == 0)
{
lean_object* x_17; uint8_t x_18; 
x_17 = lean_ctor_get(x_14, 0);
lean_dec(x_17);
x_18 = lp_chess_Chess_Board_isKingInCheck(x_13, x_12);
if (x_18 == 0)
{
lean_ctor_set(x_14, 0, x_11);
return x_14;
}
else
{
lean_object* x_19; 
lean_free_object(x_14);
lean_dec(x_11);
x_19 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__2, &lp_chess_Chess_validateLegalMove___closed__2_once, _init_lp_chess_Chess_validateLegalMove___closed__2);
return x_19;
}
}
else
{
uint8_t x_20; 
lean_dec(x_14);
x_20 = lp_chess_Chess_Board_isKingInCheck(x_13, x_12);
if (x_20 == 0)
{
lean_object* x_21; 
x_21 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_21, 0, x_11);
return x_21;
}
else
{
lean_object* x_22; 
lean_dec(x_11);
x_22 = lean_obj_once(&lp_chess_Chess_validateLegalMove___closed__2, &lp_chess_Chess_validateLegalMove___closed__2_once, _init_lp_chess_Chess_validateLegalMove___closed__2);
return x_22;
}
}
}
}
}
}
}
}
static lean_object* _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__0(void) {
_start:
{
uint8_t x_1; uint8_t x_2; lean_object* x_3; 
x_1 = 0;
x_2 = 0;
x_3 = lp_chess_Chess_rookHomeSquare(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__1(void) {
_start:
{
uint8_t x_1; uint8_t x_2; lean_object* x_3; 
x_1 = 1;
x_2 = 0;
x_3 = lp_chess_Chess_rookHomeSquare(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__2(void) {
_start:
{
uint8_t x_1; uint8_t x_2; lean_object* x_3; 
x_1 = 0;
x_2 = 1;
x_3 = lp_chess_Chess_rookHomeSquare(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__3(void) {
_start:
{
uint8_t x_1; uint8_t x_2; lean_object* x_3; 
x_1 = 1;
x_2 = 1;
x_3 = lp_chess_Chess_rookHomeSquare(x_2, x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableRookFrom(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; uint8_t x_6; 
x_3 = 0;
x_4 = 0;
x_5 = lean_obj_once(&lp_chess_Chess_CastlingRights_disableRookFrom___closed__0, &lp_chess_Chess_CastlingRights_disableRookFrom___closed__0_once, _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__0);
x_6 = lp_chess_Chess_instDecidableEqSquare_decEq(x_2, x_5);
if (x_6 == 0)
{
uint8_t x_7; lean_object* x_8; uint8_t x_9; 
x_7 = 1;
x_8 = lean_obj_once(&lp_chess_Chess_CastlingRights_disableRookFrom___closed__1, &lp_chess_Chess_CastlingRights_disableRookFrom___closed__1_once, _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__1);
x_9 = lp_chess_Chess_instDecidableEqSquare_decEq(x_2, x_8);
if (x_9 == 0)
{
uint8_t x_10; lean_object* x_11; uint8_t x_12; 
x_10 = 1;
x_11 = lean_obj_once(&lp_chess_Chess_CastlingRights_disableRookFrom___closed__2, &lp_chess_Chess_CastlingRights_disableRookFrom___closed__2_once, _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__2);
x_12 = lp_chess_Chess_instDecidableEqSquare_decEq(x_2, x_11);
if (x_12 == 0)
{
lean_object* x_13; uint8_t x_14; 
x_13 = lean_obj_once(&lp_chess_Chess_CastlingRights_disableRookFrom___closed__3, &lp_chess_Chess_CastlingRights_disableRookFrom___closed__3_once, _init_lp_chess_Chess_CastlingRights_disableRookFrom___closed__3);
x_14 = lp_chess_Chess_instDecidableEqSquare_decEq(x_2, x_13);
if (x_14 == 0)
{
return x_1;
}
else
{
lean_object* x_15; 
x_15 = lp_chess_Chess_CastlingRights_setCastle(x_1, x_10, x_7, x_12);
return x_15;
}
}
else
{
lean_object* x_16; 
x_16 = lp_chess_Chess_CastlingRights_setCastle(x_1, x_10, x_4, x_9);
return x_16;
}
}
else
{
lean_object* x_17; 
x_17 = lp_chess_Chess_CastlingRights_setCastle(x_1, x_3, x_7, x_6);
return x_17;
}
}
else
{
uint8_t x_18; lean_object* x_19; 
x_18 = 0;
x_19 = lp_chess_Chess_CastlingRights_setCastle(x_1, x_3, x_4, x_18);
return x_19;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableRookFrom___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_CastlingRights_disableRookFrom(x_1, x_2);
lean_dec_ref(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_updateCastlingRightsAfterMove(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; uint8_t x_13; uint8_t x_14; uint8_t x_15; uint8_t x_16; 
x_13 = lean_ctor_get_uint8(x_2, 0);
x_14 = lean_ctor_get_uint8(x_2, 1);
x_15 = 0;
x_16 = lp_chess_Chess_instDecidableEqPieceKind(x_14, x_15);
if (x_16 == 0)
{
uint8_t x_17; uint8_t x_18; 
x_17 = 2;
x_18 = lp_chess_Chess_instDecidableEqPieceKind(x_14, x_17);
if (x_18 == 0)
{
x_5 = x_1;
goto block_12;
}
else
{
lean_object* x_19; lean_object* x_20; 
x_19 = lean_ctor_get(x_3, 0);
x_20 = lp_chess_Chess_CastlingRights_disableRookFrom(x_1, x_19);
x_5 = x_20;
goto block_12;
}
}
else
{
lean_object* x_21; 
x_21 = lp_chess_Chess_CastlingRights_disableKing(x_1, x_13);
x_5 = x_21;
goto block_12;
}
block_12:
{
if (lean_obj_tag(x_4) == 0)
{
return x_5;
}
else
{
lean_object* x_6; uint8_t x_7; uint8_t x_8; uint8_t x_9; 
x_6 = lean_ctor_get(x_4, 0);
x_7 = lean_ctor_get_uint8(x_6, 1);
x_8 = 2;
x_9 = lp_chess_Chess_instDecidableEqPieceKind(x_7, x_8);
if (x_9 == 0)
{
return x_5;
}
else
{
lean_object* x_10; lean_object* x_11; 
x_10 = lean_ctor_get(x_3, 1);
x_11 = lp_chess_Chess_CastlingRights_disableRookFrom(x_5, x_10);
return x_11;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_updateCastlingRightsAfterMove___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_updateCastlingRightsAfterMove(x_1, x_2, x_3, x_4);
lean_dec(x_4);
lean_dec_ref(x_3);
lean_dec_ref(x_2);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_applyLegalMove(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_3 = lp_chess_Chess_validateLegalMove(x_1, x_2);
if (lean_obj_tag(x_3) == 0)
{
uint8_t x_4; 
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = !lean_is_exclusive(x_3);
if (x_4 == 0)
{
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; 
x_5 = lean_ctor_get(x_3, 0);
lean_inc(x_5);
lean_dec(x_3);
x_6 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_6, 0, x_5);
return x_6;
}
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_28; uint8_t x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; uint8_t x_36; lean_object* x_37; lean_object* x_38; lean_object* x_55; 
x_7 = lean_ctor_get(x_3, 0);
lean_inc(x_7);
if (lean_is_exclusive(x_3)) {
 lean_ctor_release(x_3, 0);
 x_8 = x_3;
} else {
 lean_dec_ref(x_3);
 x_8 = lean_box(0);
}
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_36 = lp_chess_Chess_isEnPassantMove(x_1, x_7, x_2);
if (x_36 == 0)
{
lean_object* x_61; lean_object* x_62; lean_object* x_63; 
x_61 = lean_ctor_get(x_1, 0);
x_62 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_62);
lean_inc(x_61);
x_63 = lp_chess_Chess_Board_pieceAt(x_61, x_62);
x_55 = x_63;
goto block_60;
}
else
{
lean_object* x_64; 
x_64 = lean_ctor_get(x_1, 2);
if (lean_obj_tag(x_64) == 0)
{
lean_object* x_65; 
x_65 = lean_box(0);
x_55 = x_65;
goto block_60;
}
else
{
lean_object* x_66; lean_object* x_67; lean_object* x_68; lean_object* x_69; 
x_66 = lean_ctor_get(x_64, 0);
x_67 = lean_ctor_get(x_1, 0);
x_68 = lean_ctor_get(x_66, 1);
lean_inc_ref(x_68);
lean_inc(x_67);
x_69 = lp_chess_Chess_Board_pieceAt(x_67, x_68);
x_55 = x_69;
goto block_60;
}
}
block_27:
{
lean_object* x_16; uint8_t x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; 
lean_inc(x_7);
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_16 = lp_chess_Chess_boardAfterLegalMoveWithState(x_1, x_2, x_7);
x_17 = lp_chess_Chess_Color_other(x_10);
x_18 = lp_chess_Chess_enPassantOpportunityAfterMove(x_11, x_7, x_2);
lean_dec(x_7);
x_19 = lp_chess_Chess_GameState_positionKey(x_1);
x_20 = lean_box(0);
x_21 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set(x_21, 1, x_20);
x_22 = l_List_appendTR___redArg(x_9, x_21);
x_23 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_23, 0, x_13);
lean_ctor_set(x_23, 1, x_20);
x_24 = l_List_appendTR___redArg(x_12, x_23);
x_25 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_25, 0, x_16);
lean_ctor_set(x_25, 1, x_14);
lean_ctor_set(x_25, 2, x_18);
lean_ctor_set(x_25, 3, x_15);
lean_ctor_set(x_25, 4, x_22);
lean_ctor_set(x_25, 5, x_24);
lean_ctor_set_uint8(x_25, sizeof(void*)*6, x_17);
if (lean_is_scalar(x_8)) {
 x_26 = lean_alloc_ctor(1, 1, 0);
} else {
 x_26 = x_8;
}
lean_ctor_set(x_26, 0, x_25);
return x_26;
}
block_35:
{
lean_object* x_34; 
x_34 = lean_unsigned_to_nat(0u);
x_9 = x_28;
x_10 = x_29;
x_11 = x_30;
x_12 = x_32;
x_13 = x_31;
x_14 = x_33;
x_15 = x_34;
goto block_27;
}
block_54:
{
uint8_t x_39; uint8_t x_40; lean_object* x_41; uint8_t x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; uint8_t x_50; uint8_t x_51; 
x_39 = lean_ctor_get_uint8(x_7, 0);
x_40 = lean_ctor_get_uint8(x_7, 1);
x_41 = lean_ctor_get(x_1, 0);
x_42 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_43 = lean_ctor_get(x_1, 1);
x_44 = lean_ctor_get(x_1, 3);
x_45 = lean_ctor_get(x_1, 4);
x_46 = lean_ctor_get(x_1, 5);
x_47 = lp_chess_Chess_castleSide_x3f(x_7, x_2);
lean_inc(x_37);
lean_inc_ref(x_2);
x_48 = lean_alloc_ctor(0, 4, 3);
lean_ctor_set(x_48, 0, x_2);
lean_ctor_set(x_48, 1, x_37);
lean_ctor_set(x_48, 2, x_38);
lean_ctor_set(x_48, 3, x_47);
lean_ctor_set_uint8(x_48, sizeof(void*)*4, x_39);
lean_ctor_set_uint8(x_48, sizeof(void*)*4 + 1, x_40);
lean_ctor_set_uint8(x_48, sizeof(void*)*4 + 2, x_36);
lean_inc_ref(x_43);
x_49 = lp_chess_Chess_updateCastlingRightsAfterMove(x_43, x_7, x_2, x_37);
x_50 = 5;
x_51 = lp_chess_Chess_instDecidableEqPieceKind(x_40, x_50);
if (x_51 == 0)
{
if (lean_obj_tag(x_37) == 0)
{
if (x_51 == 0)
{
lean_object* x_52; lean_object* x_53; 
x_52 = lean_unsigned_to_nat(1u);
x_53 = lean_nat_add(x_44, x_52);
lean_inc(x_46);
lean_inc(x_41);
lean_inc(x_45);
x_9 = x_45;
x_10 = x_42;
x_11 = x_41;
x_12 = x_46;
x_13 = x_48;
x_14 = x_49;
x_15 = x_53;
goto block_27;
}
else
{
lean_inc(x_46);
lean_inc(x_41);
lean_inc(x_45);
x_28 = x_45;
x_29 = x_42;
x_30 = x_41;
x_31 = x_48;
x_32 = x_46;
x_33 = x_49;
goto block_35;
}
}
else
{
lean_dec_ref(x_37);
lean_inc(x_46);
lean_inc(x_41);
lean_inc(x_45);
x_28 = x_45;
x_29 = x_42;
x_30 = x_41;
x_31 = x_48;
x_32 = x_46;
x_33 = x_49;
goto block_35;
}
}
else
{
lean_dec(x_37);
lean_inc(x_46);
lean_inc(x_41);
lean_inc(x_45);
x_28 = x_45;
x_29 = x_42;
x_30 = x_41;
x_31 = x_48;
x_32 = x_46;
x_33 = x_49;
goto block_35;
}
}
block_60:
{
lean_object* x_56; lean_object* x_57; uint8_t x_58; 
x_56 = lean_ctor_get(x_2, 1);
x_57 = lean_ctor_get(x_2, 2);
x_58 = lp_chess_Chess_isPromotionRank(x_7, x_56);
if (x_58 == 0)
{
lean_object* x_59; 
x_59 = lean_box(0);
x_37 = x_55;
x_38 = x_59;
goto block_54;
}
else
{
lean_inc(x_57);
x_37 = x_55;
x_38 = x_57;
goto block_54;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_moveCandidatesFor_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_5; 
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_5 = l_List_reverse___redArg(x_4);
return x_5;
}
else
{
uint8_t x_6; 
x_6 = !lean_is_exclusive(x_3);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_7 = lean_ctor_get(x_3, 0);
x_8 = lean_ctor_get(x_3, 1);
x_9 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_9, 0, x_7);
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_10 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_10, 0, x_1);
lean_ctor_set(x_10, 1, x_2);
lean_ctor_set(x_10, 2, x_9);
lean_ctor_set(x_3, 1, x_4);
lean_ctor_set(x_3, 0, x_10);
{
lean_object* _tmp_2 = x_8;
lean_object* _tmp_3 = x_3;
x_3 = _tmp_2;
x_4 = _tmp_3;
}
goto _start;
}
else
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
x_12 = lean_ctor_get(x_3, 0);
x_13 = lean_ctor_get(x_3, 1);
lean_inc(x_13);
lean_inc(x_12);
lean_dec(x_3);
x_14 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_14, 0, x_12);
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_15 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_15, 0, x_1);
lean_ctor_set(x_15, 1, x_2);
lean_ctor_set(x_15, 2, x_14);
x_16 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_16, 0, x_15);
lean_ctor_set(x_16, 1, x_4);
x_3 = x_13;
x_4 = x_16;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_moveCandidatesFor(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_8; uint8_t x_14; uint8_t x_15; uint8_t x_16; uint8_t x_23; uint8_t x_24; 
x_14 = lean_ctor_get_uint8(x_1, 0);
x_15 = lean_ctor_get_uint8(x_1, 1);
x_23 = 5;
x_24 = lp_chess_Chess_instDecidableEqPieceKind(x_15, x_23);
if (x_24 == 0)
{
x_8 = x_24;
goto block_13;
}
else
{
uint8_t x_25; uint8_t x_26; 
x_25 = 0;
x_26 = lp_chess_Chess_instDecidableEqColor(x_14, x_25);
if (x_26 == 0)
{
x_16 = x_26;
goto block_22;
}
else
{
lean_object* x_27; lean_object* x_28; uint8_t x_29; 
x_27 = lean_ctor_get(x_3, 1);
x_28 = lean_unsigned_to_nat(7u);
x_29 = lean_nat_dec_eq(x_27, x_28);
x_16 = x_29;
goto block_22;
}
}
block_7:
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_4 = lp_chess_Chess_promotionKinds;
x_5 = lean_box(0);
x_6 = lp_chess_List_mapTR_loop___at___00Chess_moveCandidatesFor_spec__0(x_2, x_3, x_4, x_5);
return x_6;
}
block_13:
{
if (x_8 == 0)
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_9 = lean_box(0);
x_10 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_10, 0, x_2);
lean_ctor_set(x_10, 1, x_3);
lean_ctor_set(x_10, 2, x_9);
x_11 = lean_box(0);
x_12 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_11);
return x_12;
}
else
{
goto block_7;
}
}
block_22:
{
if (x_16 == 0)
{
uint8_t x_17; uint8_t x_18; 
x_17 = 1;
x_18 = lp_chess_Chess_instDecidableEqColor(x_14, x_17);
if (x_18 == 0)
{
x_8 = x_18;
goto block_13;
}
else
{
lean_object* x_19; lean_object* x_20; uint8_t x_21; 
x_19 = lean_ctor_get(x_3, 1);
x_20 = lean_unsigned_to_nat(0u);
x_21 = lean_nat_dec_eq(x_19, x_20);
x_8 = x_21;
goto block_13;
}
}
else
{
goto block_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_moveCandidatesFor___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_moveCandidatesFor(x_1, x_2, x_3);
lean_dec_ref(x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterMapTR_go___at___00Chess_legalMovesFor_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_4; 
lean_dec_ref(x_1);
x_4 = lean_array_to_list(x_3);
return x_4;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_5 = lean_ctor_get(x_2, 0);
lean_inc(x_5);
x_6 = lean_ctor_get(x_2, 1);
lean_inc(x_6);
lean_dec_ref(x_2);
lean_inc(x_5);
lean_inc_ref(x_1);
x_7 = lp_chess_Chess_validateLegalMove(x_1, x_5);
if (lean_obj_tag(x_7) == 0)
{
lean_dec_ref(x_7);
lean_dec(x_5);
x_2 = x_6;
goto _start;
}
else
{
lean_object* x_9; 
lean_dec_ref(x_7);
x_9 = lean_array_push(x_3, x_5);
x_2 = x_6;
x_3 = x_9;
goto _start;
}
}
}
}
static lean_object* _init_lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_mk_empty_array_with_capacity(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
if (lean_obj_tag(x_5) == 0)
{
lean_dec_ref(x_3);
lean_dec_ref(x_1);
return x_4;
}
else
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_6 = lean_ctor_get(x_5, 0);
lean_inc(x_6);
x_7 = lean_ctor_get(x_5, 1);
lean_inc(x_7);
lean_dec_ref(x_5);
x_8 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_8);
x_9 = lp_chess_Chess_moveCandidatesFor(x_2, x_8, x_6);
x_10 = lean_obj_once(&lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___closed__0, &lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___closed__0_once, _init_lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___closed__0);
lean_inc_ref(x_3);
x_11 = lp_chess_List_filterMapTR_go___at___00Chess_legalMovesFor_spec__0(x_3, x_9, x_10);
x_12 = l_List_appendTR___redArg(x_4, x_11);
x_4 = x_12;
x_5 = x_7;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1(x_1, x_2, x_3, x_4, x_5);
lean_dec_ref(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2(uint8_t x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_4) == 0)
{
lean_dec_ref(x_2);
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; uint8_t x_9; 
x_5 = lean_ctor_get(x_4, 0);
lean_inc(x_5);
x_6 = lean_ctor_get(x_5, 0);
lean_inc_ref(x_6);
x_7 = lean_ctor_get(x_4, 1);
lean_inc(x_7);
lean_dec_ref(x_4);
x_8 = lean_ctor_get_uint8(x_6, 0);
x_9 = lp_chess_Chess_instDecidableEqColor(x_8, x_1);
if (x_9 == 0)
{
lean_dec_ref(x_6);
lean_dec(x_5);
x_4 = x_7;
goto _start;
}
else
{
lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_11 = lean_box(0);
x_12 = lp_chess_Chess_allSquares;
lean_inc_ref(x_2);
x_13 = lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1(x_5, x_6, x_2, x_11, x_12);
lean_dec_ref(x_6);
x_14 = l_List_appendTR___redArg(x_3, x_13);
x_3 = x_14;
x_4 = x_7;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_1);
x_6 = lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2(x_5, x_2, x_3, x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_4) == 0)
{
lean_dec_ref(x_1);
return x_3;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; uint8_t x_9; 
x_5 = lean_ctor_get(x_4, 0);
lean_inc(x_5);
x_6 = lean_ctor_get(x_5, 0);
lean_inc_ref(x_6);
x_7 = lean_ctor_get(x_4, 1);
lean_inc(x_7);
lean_dec_ref(x_4);
x_8 = lean_ctor_get_uint8(x_6, 0);
x_9 = lp_chess_Chess_instDecidableEqColor(x_8, x_2);
if (x_9 == 0)
{
lean_object* x_10; 
lean_dec_ref(x_6);
lean_dec(x_5);
x_10 = lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2(x_2, x_1, x_3, x_7);
return x_10;
}
else
{
lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_11 = lean_box(0);
x_12 = lp_chess_Chess_allSquares;
lean_inc_ref(x_1);
x_13 = lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__1(x_5, x_6, x_1, x_11, x_12);
lean_dec_ref(x_6);
x_14 = l_List_appendTR___redArg(x_3, x_13);
x_15 = lp_chess_List_foldl___at___00List_foldl___at___00Chess_legalMovesFor_spec__2_spec__2(x_2, x_1, x_14, x_7);
return x_15;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2(x_1, x_5, x_3, x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_legalMovesFor(lean_object* x_1, uint8_t x_2) {
_start:
{
uint8_t x_3; 
x_3 = !lean_is_exclusive(x_1);
if (x_3 == 0)
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
lean_ctor_set_uint8(x_1, sizeof(void*)*6, x_2);
x_5 = lean_box(0);
x_6 = lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2(x_1, x_2, x_5, x_4);
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_7 = lean_ctor_get(x_1, 0);
x_8 = lean_ctor_get(x_1, 1);
x_9 = lean_ctor_get(x_1, 2);
x_10 = lean_ctor_get(x_1, 3);
x_11 = lean_ctor_get(x_1, 4);
x_12 = lean_ctor_get(x_1, 5);
lean_inc(x_12);
lean_inc(x_11);
lean_inc(x_10);
lean_inc(x_9);
lean_inc(x_8);
lean_inc(x_7);
lean_dec(x_1);
lean_inc(x_7);
x_13 = lean_alloc_ctor(0, 6, 1);
lean_ctor_set(x_13, 0, x_7);
lean_ctor_set(x_13, 1, x_8);
lean_ctor_set(x_13, 2, x_9);
lean_ctor_set(x_13, 3, x_10);
lean_ctor_set(x_13, 4, x_11);
lean_ctor_set(x_13, 5, x_12);
lean_ctor_set_uint8(x_13, sizeof(void*)*6, x_2);
x_14 = lean_box(0);
x_15 = lp_chess_List_foldl___at___00Chess_legalMovesFor_spec__2(x_13, x_2, x_14, x_7);
return x_15;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_legalMovesFor___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_legalMovesFor(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_hasLegalMove(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; uint8_t x_4; 
x_3 = lp_chess_Chess_legalMovesFor(x_1, x_2);
x_4 = l_List_isEmpty___redArg(x_3);
lean_dec(x_3);
if (x_4 == 0)
{
uint8_t x_5; 
x_5 = 1;
return x_5;
}
else
{
uint8_t x_6; 
x_6 = 0;
return x_6;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_hasLegalMove___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_hasLegalMove(x_1, x_3);
x_5 = lean_box(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_gameStatus(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; uint8_t x_4; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_4 = lp_chess_Chess_GameState_isFiftyMoveRuleDraw(x_1);
if (x_4 == 0)
{
uint8_t x_5; uint8_t x_6; uint8_t x_7; 
lean_inc(x_2);
x_5 = lp_chess_Chess_Board_isKingInCheck(x_2, x_3);
lean_inc_ref(x_1);
x_6 = lp_chess_Chess_hasLegalMove(x_1, x_3);
x_7 = lp_chess_Chess_GameState_isThreefoldRepetition(x_1);
if (x_7 == 0)
{
if (x_5 == 0)
{
if (x_6 == 0)
{
lean_object* x_8; 
x_8 = lean_alloc_ctor(3, 0, 1);
lean_ctor_set_uint8(x_8, 0, x_3);
return x_8;
}
else
{
lean_object* x_9; 
x_9 = lean_box(0);
return x_9;
}
}
else
{
if (x_6 == 0)
{
lean_object* x_10; 
x_10 = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(x_10, 0, x_3);
return x_10;
}
else
{
lean_object* x_11; 
x_11 = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(x_11, 0, x_3);
return x_11;
}
}
}
else
{
lean_object* x_12; 
x_12 = lean_box(4);
return x_12;
}
}
else
{
lean_object* x_13; 
lean_dec_ref(x_1);
x_13 = lean_box(5);
return x_13;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_chess_Chess_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_chess_Chess_Rules(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_chess_Chess_allSquares = _init_lp_chess_Chess_allSquares();
lean_mark_persistent(lp_chess_Chess_allSquares);
lp_chess_Chess_fiftyMoveRuleLimit = _init_lp_chess_Chess_fiftyMoveRuleLimit();
lean_mark_persistent(lp_chess_Chess_fiftyMoveRuleLimit);
lp_chess_Chess_promotionKinds = _init_lp_chess_Chess_promotionKinds();
lean_mark_persistent(lp_chess_Chess_promotionKinds);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
