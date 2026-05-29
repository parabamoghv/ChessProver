// Lean compiler output
// Module: Chess.Basic
// Imports: public import Init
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
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprColor_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Chess.Color.white"};
static const lean_object* lp_chess_Chess_instReprColor_repr___closed__0 = (const lean_object*)&lp_chess_Chess_instReprColor_repr___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprColor_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprColor_repr___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprColor_repr___closed__1 = (const lean_object*)&lp_chess_Chess_instReprColor_repr___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprColor_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Chess.Color.black"};
static const lean_object* lp_chess_Chess_instReprColor_repr___closed__2 = (const lean_object*)&lp_chess_Chess_instReprColor_repr___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprColor_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprColor_repr___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprColor_repr___closed__3 = (const lean_object*)&lp_chess_Chess_instReprColor_repr___closed__3_value;
lean_object* lean_nat_to_int(lean_object*);
static lean_once_cell_t lp_chess_Chess_instReprColor_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprColor_repr___closed__4;
static lean_once_cell_t lp_chess_Chess_instReprColor_repr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprColor_repr___closed__5;
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprColor_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprColor_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprColor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprColor_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprColor___closed__0 = (const lean_object*)&lp_chess_Chess_instReprColor___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprColor = (const lean_object*)&lp_chess_Chess_instReprColor___closed__0_value;
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Color_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ofNat___boxed(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqColor(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqColor___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprPieceKind_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Chess.PieceKind.king"};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceKind_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__1 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprPieceKind_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Chess.PieceKind.queen"};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__2 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceKind_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__3 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprPieceKind_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Chess.PieceKind.rook"};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__4 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceKind_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__5 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__5_value;
static const lean_string_object lp_chess_Chess_instReprPieceKind_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Chess.PieceKind.bishop"};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__6 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__6_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceKind_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__6_value)}};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__7 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__7_value;
static const lean_string_object lp_chess_Chess_instReprPieceKind_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Chess.PieceKind.knight"};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__8 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__8_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceKind_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__8_value)}};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__9 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__9_value;
static const lean_string_object lp_chess_Chess_instReprPieceKind_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Chess.PieceKind.pawn"};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__10 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__10_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceKind_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__10_value)}};
static const lean_object* lp_chess_Chess_instReprPieceKind_repr___closed__11 = (const lean_object*)&lp_chess_Chess_instReprPieceKind_repr___closed__11_value;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceKind_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceKind_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprPieceKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprPieceKind_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprPieceKind___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPieceKind___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprPieceKind = (const lean_object*)&lp_chess_Chess_instReprPieceKind___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_PieceKind_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPieceKind(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPieceKind___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprPiece_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__0_value;
static const lean_string_object lp_chess_Chess_instReprPiece_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "color"};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprPiece_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__4 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__3_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__6 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__6_value;
static lean_once_cell_t lp_chess_Chess_instReprPiece_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__7;
static const lean_string_object lp_chess_Chess_instReprPiece_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__8 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__8_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__8_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__9 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__9_value;
static const lean_string_object lp_chess_Chess_instReprPiece_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__10 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__10_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__10_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__11 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__11_value;
static lean_once_cell_t lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__12;
static const lean_string_object lp_chess_Chess_instReprPiece_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__13 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__13_value;
lean_object* lean_string_length(lean_object*);
static lean_once_cell_t lp_chess_Chess_instReprPiece_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__14;
static lean_once_cell_t lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__15;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__16 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__16_value;
static const lean_ctor_object lp_chess_Chess_instReprPiece_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__13_value)}};
static const lean_object* lp_chess_Chess_instReprPiece_repr___redArg___closed__17 = (const lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__17_value;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprPiece___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprPiece_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprPiece___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPiece___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprPiece = (const lean_object*)&lp_chess_Chess_instReprPiece___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPiece_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPiece_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPiece(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPiece___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprSquare_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "file"};
static const lean_object* lp_chess_Chess_instReprSquare_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprSquare_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprSquare_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprSquare_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprSquare_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprSquare_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__2_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprSquare_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprSquare_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "rank"};
static const lean_object* lp_chess_Chess_instReprSquare_repr___redArg___closed__4 = (const lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprSquare_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprSquare_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprSquare_repr___redArg___closed__5_value;
lean_object* l_Nat_reprFast(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprSquare_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprSquare_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprSquare_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprSquare___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprSquare_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprSquare___closed__0 = (const lean_object*)&lp_chess_Chess_instReprSquare___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprSquare = (const lean_object*)&lp_chess_Chess_instReprSquare___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqSquare_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqSquare_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqSquare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqSquare___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprPieceOn_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "piece"};
static const lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceOn_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceOn_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceOn_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__2_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprPieceOn_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "square"};
static const lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__4 = (const lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprPieceOn_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__5_value;
static lean_once_cell_t lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceOn_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceOn_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprPieceOn___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprPieceOn_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprPieceOn___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPieceOn___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprPieceOn = (const lean_object*)&lp_chess_Chess_instReprPieceOn___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPieceOn_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPieceOn_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPieceOn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPieceOn___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__0 = (const lean_object*)&lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__0_value;
static const lean_ctor_object lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__0_value)}};
static const lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1 = (const lean_object*)&lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1_value;
static const lean_string_object lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__2 = (const lean_object*)&lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__2_value;
static const lean_ctor_object lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__2_value)}};
static const lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3 = (const lean_object*)&lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3_value;
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprMove_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "src"};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprMove_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprMove_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprMove_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__2_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__3_value;
static lean_once_cell_t lp_chess_Chess_instReprMove_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__4;
static const lean_string_object lp_chess_Chess_instReprMove_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "dst"};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__5_value;
static const lean_ctor_object lp_chess_Chess_instReprMove_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__6 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__6_value;
static const lean_string_object lp_chess_Chess_instReprMove_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "promotion"};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__7 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__7_value;
static const lean_ctor_object lp_chess_Chess_instReprMove_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__7_value)}};
static const lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__8 = (const lean_object*)&lp_chess_Chess_instReprMove_repr___redArg___closed__8_value;
static lean_once_cell_t lp_chess_Chess_instReprMove_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprMove_repr___redArg___closed__9;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMove_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMove_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMove_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprMove___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprMove_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprMove___closed__0 = (const lean_object*)&lp_chess_Chess_instReprMove___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprMove = (const lean_object*)&lp_chess_Chess_instReprMove___closed__0_value;
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMove_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMove_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMove___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprCastleSide_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Chess.CastleSide.kingSide"};
static const lean_object* lp_chess_Chess_instReprCastleSide_repr___closed__0 = (const lean_object*)&lp_chess_Chess_instReprCastleSide_repr___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprCastleSide_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastleSide_repr___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprCastleSide_repr___closed__1 = (const lean_object*)&lp_chess_Chess_instReprCastleSide_repr___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprCastleSide_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Chess.CastleSide.queenSide"};
static const lean_object* lp_chess_Chess_instReprCastleSide_repr___closed__2 = (const lean_object*)&lp_chess_Chess_instReprCastleSide_repr___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprCastleSide_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastleSide_repr___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprCastleSide_repr___closed__3 = (const lean_object*)&lp_chess_Chess_instReprCastleSide_repr___closed__3_value;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastleSide_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastleSide_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprCastleSide___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprCastleSide_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprCastleSide___closed__0 = (const lean_object*)&lp_chess_Chess_instReprCastleSide___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprCastleSide = (const lean_object*)&lp_chess_Chess_instReprCastleSide___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_CastleSide_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqCastleSide(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqCastleSide___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "pieceKind"};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "move"};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "captured"};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__4 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__5_value;
static lean_once_cell_t lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__6;
static const lean_string_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "promotedTo"};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__7 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__7_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__7_value)}};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__8 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__8_value;
static lean_once_cell_t lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__9;
static const lean_string_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "castled"};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__10 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__10_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__10_value)}};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__11 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__11_value;
static lean_once_cell_t lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12;
static const lean_string_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "enPassantCapture"};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__13 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__13_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__13_value)}};
static const lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__14 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__14_value;
static lean_once_cell_t lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__15;
lean_object* l_Bool_repr___redArg(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveRecord_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveRecord_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprMoveRecord___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprMoveRecord_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprMoveRecord___closed__0 = (const lean_object*)&lp_chess_Chess_instReprMoveRecord___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprMoveRecord = (const lean_object*)&lp_chess_Chess_instReprMoveRecord___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMoveRecord_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMoveRecord_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMoveRecord(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMoveRecord___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "target"};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__2_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "capturedPawn"};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__4 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__5_value;
static lean_once_cell_t lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__6;
static const lean_string_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "capturingColor"};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__7 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__7_value;
static const lean_ctor_object lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__7_value)}};
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__8 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__8_value;
static lean_once_cell_t lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprEnPassantOpportunity___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprEnPassantOpportunity_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprEnPassantOpportunity___closed__0 = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprEnPassantOpportunity = (const lean_object*)&lp_chess_Chess_instReprEnPassantOpportunity___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqEnPassantOpportunity_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqEnPassantOpportunity_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqEnPassantOpportunity(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqEnPassantOpportunity___boxed(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "whiteKingSide"};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__2_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__3_value;
static lean_once_cell_t lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4;
static const lean_string_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "whiteQueenSide"};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__5_value;
static const lean_ctor_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__6 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__6_value;
static const lean_string_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "blackKingSide"};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__7 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__7_value;
static const lean_ctor_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__7_value)}};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__8 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__8_value;
static const lean_string_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "blackQueenSide"};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__9 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__9_value;
static const lean_ctor_object lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__9_value)}};
static const lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__10 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprCastlingRights___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprCastlingRights_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprCastlingRights___closed__0 = (const lean_object*)&lp_chess_Chess_instReprCastlingRights___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprCastlingRights = (const lean_object*)&lp_chess_Chess_instReprCastlingRights___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqCastlingRights_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqCastlingRights_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqCastlingRights(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqCastlingRights___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprGameState_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprGameState_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__0 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__0_value;
static const lean_ctor_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__0_value)}};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__1 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__1_value;
static const lean_string_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__2 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__2_value;
static const lean_ctor_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__3 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__3_value;
static const lean_string_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__4 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__4_value;
static lean_once_cell_t lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__5;
static lean_once_cell_t lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6;
static const lean_ctor_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__2_value)}};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__7 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__7_value;
static const lean_ctor_object lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__4_value)}};
static const lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__8 = (const lean_object*)&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__8_value;
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0___redArg(lean_object*);
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "board"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__0 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__1 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__1_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__1_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__2 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__2_value),((lean_object*)&lp_chess_Chess_instReprPiece_repr___redArg___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__3 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "turn"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__4 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__5 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__5_value;
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "castlingRights"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__6 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__6_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__6_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__7 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__7_value;
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "enPassant"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__8 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__8_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__8_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__9 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__9_value;
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "halfmoveClock"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__10 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__10_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__10_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__11 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__11_value;
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "positionHistory"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__12 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__12_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__12_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__13 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__13_value;
static lean_once_cell_t lp_chess_Chess_instReprGameState_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__14;
static const lean_string_object lp_chess_Chess_instReprGameState_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "history"};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__15 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__15_value;
static const lean_ctor_object lp_chess_Chess_instReprGameState_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__15_value)}};
static const lean_object* lp_chess_Chess_instReprGameState_repr___redArg___closed__16 = (const lean_object*)&lp_chess_Chess_instReprGameState_repr___redArg___closed__16_value;
lean_object* l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameState_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameState_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameState_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprGameState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprGameState_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprGameState___closed__0 = (const lean_object*)&lp_chess_Chess_instReprGameState___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprGameState = (const lean_object*)&lp_chess_Chess_instReprGameState___closed__0_value;
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_duplicateSquare_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_duplicateSquare_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_wrongKingCount_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_wrongKingCount_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_tooManyPawns_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_tooManyPawns_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_pawnOnBackRank_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_pawnOnBackRank_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidCastlingRight_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidCastlingRight_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidEnPassantState_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidEnPassantState_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_opponentKingInCheck_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_opponentKingInCheck_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Chess.PositionError.invalidEnPassantState"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__1 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Chess.PositionError.duplicateSquare"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__2 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__3 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__3_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__4 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__4_value;
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Chess.PositionError.wrongKingCount"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__5 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__5_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__5_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__6 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__6_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__7 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__7_value;
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Chess.PositionError.tooManyPawns"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__8 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__8_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__8_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__9 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__9_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__10 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__10_value;
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Chess.PositionError.pawnOnBackRank"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__11 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__11_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__11_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__12 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__12_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__13 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__13_value;
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Chess.PositionError.invalidCastlingRight"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__14 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__14_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__14_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__15 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__15_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__15_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__16 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__16_value;
static const lean_string_object lp_chess_Chess_instReprPositionError_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Chess.PositionError.opponentKingInCheck"};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__17 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__17_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__17_value)}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__18 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__18_value;
static const lean_ctor_object lp_chess_Chess_instReprPositionError_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__18_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_instReprPositionError_repr___closed__19 = (const lean_object*)&lp_chess_Chess_instReprPositionError_repr___closed__19_value;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPositionError_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPositionError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprPositionError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprPositionError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprPositionError___closed__0 = (const lean_object*)&lp_chess_Chess_instReprPositionError___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprPositionError = (const lean_object*)&lp_chess_Chess_instReprPositionError___closed__0_value;
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPositionError_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPositionError_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPositionError(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPositionError___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Color_other(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_other___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_Color_name___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "White"};
static const lean_object* lp_chess_Chess_Color_name___closed__0 = (const lean_object*)&lp_chess_Chess_Color_name___closed__0_value;
static const lean_string_object lp_chess_Chess_Color_name___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Black"};
static const lean_object* lp_chess_Chess_Color_name___closed__1 = (const lean_object*)&lp_chess_Chess_Color_name___closed__1_value;
LEAN_EXPORT lean_object* lp_chess_Chess_Color_name(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_name___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_CastleSide_name___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "short castling"};
static const lean_object* lp_chess_Chess_CastleSide_name___closed__0 = (const lean_object*)&lp_chess_Chess_CastleSide_name___closed__0_value;
static const lean_string_object lp_chess_Chess_CastleSide_name___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "long castling"};
static const lean_object* lp_chess_Chess_CastleSide_name___closed__1 = (const lean_object*)&lp_chess_Chess_CastleSide_name___closed__1_value;
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_name(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_name___boxed(lean_object*);
static const lean_ctor_object lp_chess_Chess_CastlingRights_none___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_CastlingRights_none___closed__0 = (const lean_object*)&lp_chess_Chess_CastlingRights_none___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_CastlingRights_none = (const lean_object*)&lp_chess_Chess_CastlingRights_none___closed__0_value;
static const lean_ctor_object lp_chess_Chess_CastlingRights_initial___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 1, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_CastlingRights_initial___closed__0 = (const lean_object*)&lp_chess_Chess_CastlingRights_initial___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_CastlingRights_initial = (const lean_object*)&lp_chess_Chess_CastlingRights_initial___closed__0_value;
static const lean_ctor_object lp_chess_Chess_CastlingRights_onlyForColor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_CastlingRights_onlyForColor___closed__0 = (const lean_object*)&lp_chess_Chess_CastlingRights_onlyForColor___closed__0_value;
static const lean_ctor_object lp_chess_Chess_CastlingRights_onlyForColor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 1, 1, 0, 0, 0, 0)}};
static const lean_object* lp_chess_Chess_CastlingRights_onlyForColor___closed__1 = (const lean_object*)&lp_chess_Chess_CastlingRights_onlyForColor___closed__1_value;
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_onlyForColor(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_onlyForColor___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_CastlingRights_canCastle(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_canCastle___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_setCastle(lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_setCastle___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableKing(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableKing___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint32_t lp_chess_Chess_Piece_symbol(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_symbol___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__0___boxed__const__1;
static lean_once_cell_t lp_chess_Chess_PieceKind_promotionChar___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__1___boxed__const__1;
static lean_once_cell_t lp_chess_Chess_PieceKind_promotionChar___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__1;
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__2___boxed__const__1;
static lean_once_cell_t lp_chess_Chess_PieceKind_promotionChar___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__2;
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__3___boxed__const__1;
static lean_once_cell_t lp_chess_Chess_PieceKind_promotionChar___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_PieceKind_promotionChar___closed__3;
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar___boxed(lean_object*);
static lean_once_cell_t lp_chess_Chess_promotionCharToKind___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionCharToKind___closed__0;
static lean_once_cell_t lp_chess_Chess_promotionCharToKind___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionCharToKind___closed__1;
static lean_once_cell_t lp_chess_Chess_promotionCharToKind___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionCharToKind___closed__2;
static lean_once_cell_t lp_chess_Chess_promotionCharToKind___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_promotionCharToKind___closed__3;
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
LEAN_EXPORT lean_object* lp_chess_Chess_promotionCharToKind(uint32_t);
LEAN_EXPORT lean_object* lp_chess_Chess_promotionCharToKind___boxed(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Square_isValid(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Square_isValid___boxed(lean_object*);
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__0 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__0_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__1 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__1_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__2 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__2_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__3 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__3_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__4 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__4_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__5 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__5_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(6) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__6 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__6_value;
static const lean_ctor_object lp_chess_Chess_fileToNat___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* lp_chess_Chess_fileToNat___closed__7 = (const lean_object*)&lp_chess_Chess_fileToNat___closed__7_value;
LEAN_EXPORT lean_object* lp_chess_Chess_fileToNat(uint32_t);
LEAN_EXPORT lean_object* lp_chess_Chess_fileToNat___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_rankToNat(uint32_t);
LEAN_EXPORT lean_object* lp_chess_Chess_rankToNat___boxed(lean_object*);
lean_object* lean_string_data(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_parseSquare(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_mk(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_parseMove(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_pieceAt___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pieceAt___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_List_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pieceAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_homeRank(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_homeRank___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_kingHomeSquare(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_kingHomeSquare___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_rookHomeSquare(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_rookHomeSquare___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasPieceAt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasPieceAt___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasPawnAt(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasPawnAt___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_sameRankAdjacentFileNat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_sameRankAdjacentFileNat___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentPawn___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentPawn___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_List_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentPawn(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentPawn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasCastlingPieces(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasCastlingPieces___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_PieceOn_hasPawnOnBackRank(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_PieceOn_hasPawnOnBackRank___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_duplicateSquare_x3f___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_duplicateSquare_x3f___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_duplicateSquare_x3f(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_kingCount_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_kingCount_spec__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingCount(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingCount___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_pawnCount_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_pawnCount_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pawnCount(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pawnCount___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_chess_Chess_Board_validateUniqueSquares___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_chess_Chess_Board_validateUniqueSquares___closed__0 = (const lean_object*)&lp_chess_Chess_Board_validateUniqueSquares___closed__0_value;
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validateUniqueSquares(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validateKingCount(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validateKingCount___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validatePawnCount(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validatePawnCount___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_Board_validatePawnRanks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_PieceOn_hasPawnOnBackRank___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_Board_validatePawnRanks___closed__0 = (const lean_object*)&lp_chess_Chess_Board_validatePawnRanks___closed__0_value;
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validatePawnRanks(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateCastlingRight(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateCastlingRight___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateCastlingRights(lean_object*);
static const lean_ctor_object lp_chess_Chess_GameState_validateEnPassantState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* lp_chess_Chess_GameState_validateEnPassantState___closed__0 = (const lean_object*)&lp_chess_Chess_GameState_validateEnPassantState___closed__0_value;
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateEnPassantState(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validatePosition(lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isEmptyAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isEmptyAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_removeAt_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_removeAt_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_removeAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_removeAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_promoteIfNeeded(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_promoteIfNeeded___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_movePiece(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_movePiece___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_squareName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\?"};
static const lean_object* lp_chess_Chess_squareName___closed__0 = (const lean_object*)&lp_chess_Chess_squareName___closed__0_value;
static const lean_string_object lp_chess_Chess_squareName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "h"};
static const lean_object* lp_chess_Chess_squareName___closed__1 = (const lean_object*)&lp_chess_Chess_squareName___closed__1_value;
static const lean_string_object lp_chess_Chess_squareName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "g"};
static const lean_object* lp_chess_Chess_squareName___closed__2 = (const lean_object*)&lp_chess_Chess_squareName___closed__2_value;
static const lean_string_object lp_chess_Chess_squareName___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "f"};
static const lean_object* lp_chess_Chess_squareName___closed__3 = (const lean_object*)&lp_chess_Chess_squareName___closed__3_value;
static const lean_string_object lp_chess_Chess_squareName___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "e"};
static const lean_object* lp_chess_Chess_squareName___closed__4 = (const lean_object*)&lp_chess_Chess_squareName___closed__4_value;
static const lean_string_object lp_chess_Chess_squareName___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "d"};
static const lean_object* lp_chess_Chess_squareName___closed__5 = (const lean_object*)&lp_chess_Chess_squareName___closed__5_value;
static const lean_string_object lp_chess_Chess_squareName___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* lp_chess_Chess_squareName___closed__6 = (const lean_object*)&lp_chess_Chess_squareName___closed__6_value;
static const lean_string_object lp_chess_Chess_squareName___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* lp_chess_Chess_squareName___closed__7 = (const lean_object*)&lp_chess_Chess_squareName___closed__7_value;
static const lean_string_object lp_chess_Chess_squareName___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* lp_chess_Chess_squareName___closed__8 = (const lean_object*)&lp_chess_Chess_squareName___closed__8_value;
lean_object* lean_string_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_squareName(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_squareName___boxed(lean_object*);
static const lean_string_object lp_chess_Chess_PositionError_message___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Invalid position: multiple pieces occupy "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__0 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__0_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* lp_chess_Chess_PositionError_message___closed__1 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__1_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Invalid position: expected exactly one "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__2 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__2_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " king, found "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__3 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__3_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Invalid position: "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__4 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__4_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " has "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__5 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__5_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = " pawns; maximum is 8."};
static const lean_object* lp_chess_Chess_PositionError_message___closed__6 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__6_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = " pawn cannot be on "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__7 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__7_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = " rights, but the king and rook are not on their home squares."};
static const lean_object* lp_chess_Chess_PositionError_message___closed__8 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__8_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "Invalid position: en passant state does not match the board and side to move."};
static const lean_object* lp_chess_Chess_PositionError_message___closed__9 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__9_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = " king is in check, but it is "};
static const lean_object* lp_chess_Chess_PositionError_message___closed__10 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__10_value;
static const lean_string_object lp_chess_Chess_PositionError_message___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "'s move."};
static const lean_object* lp_chess_Chess_PositionError_message___closed__11 = (const lean_object*)&lp_chess_Chess_PositionError_message___closed__11_value;
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_message(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_initialBoard_spec__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_initialBoard_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_range(lean_object*);
static lean_once_cell_t lp_chess_Chess_initialBoard___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___lam__1___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__1___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__0;
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__1;
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__2;
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__3;
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__4;
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__5;
static lean_once_cell_t lp_chess_Chess_initialBoard___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialBoard___closed__6;
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard;
static lean_once_cell_t lp_chess_Chess_initialGame___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_initialGame___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_initialGame;
static lean_once_cell_t lp_chess_Chess_absInt___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_absInt___closed__0;
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_int_neg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_absInt(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_absInt___boxed(lean_object*);
static lean_once_cell_t lp_chess_Chess_sign___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_sign___closed__0;
LEAN_EXPORT lean_object* lp_chess_Chess_sign(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_sign___boxed(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Square_offset_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Square_offset_x3f___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_pathSquaresAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_pathSquaresAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_pathSquares(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_pathClear___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pathClear___lam__0___boxed(lean_object*, lean_object*);
uint8_t l_List_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_Board_pathClear(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pathClear___boxed(lean_object*, lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_chess_Chess_movementPatternOk(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_movementPatternOk___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Chess.MoveError.invalidPosition"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__0 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__0_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__0_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__1 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__1_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Chess.MoveError.noPiece"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__2 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__2_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__2_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__3 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__3_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Chess.MoveError.wrongTurn"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__4 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__4_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__4_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__5 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__5_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Chess.MoveError.ownPieceOnTarget"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__6 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__6_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__6_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__7 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__7_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Chess.MoveError.cannotCaptureKing"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__8 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__8_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__8_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__9 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__9_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Chess.MoveError.invalidPattern"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__10 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__10_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__10_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__11 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__11_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Chess.MoveError.invalidCastle"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__12 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__12_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__12_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__13 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__13_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Chess.MoveError.invalidEnPassant"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__14 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__14_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__14_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__15 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__15_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Chess.MoveError.leavesKingInCheck"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__16 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__16_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__16_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__17 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__17_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "Chess.MoveError.promotionRequired"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__18 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__18_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__18_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__19 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__19_value;
static const lean_string_object lp_chess_Chess_instReprMoveError_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Chess.MoveError.invalidPromotion"};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__20 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__20_value;
static const lean_ctor_object lp_chess_Chess_instReprMoveError_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__20_value)}};
static const lean_object* lp_chess_Chess_instReprMoveError_repr___closed__21 = (const lean_object*)&lp_chess_Chess_instReprMoveError_repr___closed__21_value;
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveError_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_chess_Chess_instReprMoveError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_chess_Chess_instReprMoveError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_chess_Chess_instReprMoveError___closed__0 = (const lean_object*)&lp_chess_Chess_instReprMoveError___closed__0_value;
LEAN_EXPORT const lean_object* lp_chess_Chess_instReprMoveError = (const lean_object*)&lp_chess_Chess_instReprMoveError___closed__0_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "The current board position is invalid."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__0 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__0_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "There is no piece on that source square."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__1 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__1_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "That piece belongs to the other player."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__2 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__2_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "You cannot capture your own piece."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__3 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__3_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 59, .m_capacity = 59, .m_length = 58, .m_data = "Kings are not captured; put the king in checkmate instead."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__4 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__4_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "That piece cannot move that way from here."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__5 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__5_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Castling is not legal in this position."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__6 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__6_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "En passant is not legal in this position."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__7 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__7_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "That move would leave your king in check."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__8 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__8_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "Pawn promotion requires a piece suffix: q, r, b, or n."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__9 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__9_value;
static const lean_string_object lp_chess_Chess_MoveError_message___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 81, .m_capacity = 81, .m_length = 80, .m_data = "Only pawns reaching the last rank can promote to queen, rook, bishop, or knight."};
static const lean_object* lp_chess_Chess_MoveError_message___closed__10 = (const lean_object*)&lp_chess_Chess_MoveError_message___closed__10_value;
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_message(uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_message___boxed(lean_object*);
static lean_once_cell_t lp_chess_Chess_validateMove___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateMove___closed__0;
static lean_once_cell_t lp_chess_Chess_validateMove___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateMove___closed__1;
static lean_once_cell_t lp_chess_Chess_validateMove___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateMove___closed__2;
static lean_once_cell_t lp_chess_Chess_validateMove___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_validateMove___closed__3;
LEAN_EXPORT lean_object* lp_chess_Chess_validateMove(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_applyMove(lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_Board_renderSquare___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_chess_Chess_Board_renderSquare___closed__0 = (const lean_object*)&lp_chess_Chess_Board_renderSquare___closed__0_value;
lean_object* lean_string_push(lean_object*, uint32_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_renderSquare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_Board_renderRank_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_chess_Chess_Board_renderRank___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* lp_chess_Chess_Board_renderRank___closed__0 = (const lean_object*)&lp_chess_Chess_Board_renderRank___closed__0_value;
lean_object* l_String_intercalate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Board_renderRank(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_Board_render_spec__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t lp_chess_Chess_Board_render___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_chess_Chess_Board_render___closed__0;
static const lean_string_object lp_chess_Chess_Board_render___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_chess_Chess_Board_render___closed__1 = (const lean_object*)&lp_chess_Chess_Board_render___closed__1_value;
static const lean_string_object lp_chess_Chess_Board_render___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "\n  a b c d e f g h"};
static const lean_object* lp_chess_Chess_Board_render___closed__2 = (const lean_object*)&lp_chess_Chess_Board_render___closed__2_value;
LEAN_EXPORT lean_object* lp_chess_Chess_Board_render(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorIdx(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
else
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_Color_ctorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_toCtorIdx(uint8_t x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Color_ctorIdx(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_toCtorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_Color_toCtorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Color_ctorElim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim(lean_object* x_1, lean_object* x_2, uint8_t x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_inc(x_5);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_3);
x_7 = lp_chess_Chess_Color_ctorElim(x_1, x_2, x_6, x_4, x_5);
lean_dec(x_5);
lean_dec(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Color_white_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_white_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_Color_white_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Color_black_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_black_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_Color_black_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
static lean_object* _init_lp_chess_Chess_instReprColor_repr___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(2u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprColor_repr___closed__5(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprColor_repr(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; 
if (x_1 == 0)
{
lean_object* x_17; uint8_t x_18; 
x_17 = lean_unsigned_to_nat(1024u);
x_18 = lean_nat_dec_le(x_17, x_2);
if (x_18 == 0)
{
lean_object* x_19; 
x_19 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_3 = x_19;
goto block_9;
}
else
{
lean_object* x_20; 
x_20 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_3 = x_20;
goto block_9;
}
}
else
{
lean_object* x_21; uint8_t x_22; 
x_21 = lean_unsigned_to_nat(1024u);
x_22 = lean_nat_dec_le(x_21, x_2);
if (x_22 == 0)
{
lean_object* x_23; 
x_23 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_10 = x_23;
goto block_16;
}
else
{
lean_object* x_24; 
x_24 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_10 = x_24;
goto block_16;
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_chess_Chess_instReprColor_repr___closed__1));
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
x_11 = ((lean_object*)(lp_chess_Chess_instReprColor_repr___closed__3));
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
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprColor_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_instReprColor_repr(x_3, x_2);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Color_ofNat(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_nat_dec_le(x_1, x_2);
if (x_3 == 0)
{
uint8_t x_4; 
x_4 = 1;
return x_4;
}
else
{
uint8_t x_5; 
x_5 = 0;
return x_5;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_ofNat___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_Color_ofNat(x_1);
lean_dec(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqColor(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_chess_Chess_Color_ctorIdx(x_1);
x_4 = lp_chess_Chess_Color_ctorIdx(x_2);
x_5 = lean_nat_dec_eq(x_3, x_4);
lean_dec(x_4);
lean_dec(x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqColor___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_instDecidableEqColor(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorIdx(uint8_t x_1) {
_start:
{
switch (x_1) {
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
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_PieceKind_ctorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_toCtorIdx(uint8_t x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_ctorIdx(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_toCtorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_PieceKind_toCtorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_ctorElim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim(lean_object* x_1, lean_object* x_2, uint8_t x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_inc(x_5);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_3);
x_7 = lp_chess_Chess_PieceKind_ctorElim(x_1, x_2, x_6, x_4, x_5);
lean_dec(x_5);
lean_dec(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_king_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_king_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_PieceKind_king_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_queen_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_queen_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_PieceKind_queen_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_rook_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_rook_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_PieceKind_rook_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_bishop_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_bishop_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_PieceKind_bishop_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_knight_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_knight_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_PieceKind_knight_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PieceKind_pawn_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_pawn_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_PieceKind_pawn_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceKind_repr(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; lean_object* x_17; lean_object* x_24; lean_object* x_31; lean_object* x_38; 
switch (x_1) {
case 0:
{
lean_object* x_45; uint8_t x_46; 
x_45 = lean_unsigned_to_nat(1024u);
x_46 = lean_nat_dec_le(x_45, x_2);
if (x_46 == 0)
{
lean_object* x_47; 
x_47 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_3 = x_47;
goto block_9;
}
else
{
lean_object* x_48; 
x_48 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_3 = x_48;
goto block_9;
}
}
case 1:
{
lean_object* x_49; uint8_t x_50; 
x_49 = lean_unsigned_to_nat(1024u);
x_50 = lean_nat_dec_le(x_49, x_2);
if (x_50 == 0)
{
lean_object* x_51; 
x_51 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_10 = x_51;
goto block_16;
}
else
{
lean_object* x_52; 
x_52 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_10 = x_52;
goto block_16;
}
}
case 2:
{
lean_object* x_53; uint8_t x_54; 
x_53 = lean_unsigned_to_nat(1024u);
x_54 = lean_nat_dec_le(x_53, x_2);
if (x_54 == 0)
{
lean_object* x_55; 
x_55 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_17 = x_55;
goto block_23;
}
else
{
lean_object* x_56; 
x_56 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_17 = x_56;
goto block_23;
}
}
case 3:
{
lean_object* x_57; uint8_t x_58; 
x_57 = lean_unsigned_to_nat(1024u);
x_58 = lean_nat_dec_le(x_57, x_2);
if (x_58 == 0)
{
lean_object* x_59; 
x_59 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_24 = x_59;
goto block_30;
}
else
{
lean_object* x_60; 
x_60 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_24 = x_60;
goto block_30;
}
}
case 4:
{
lean_object* x_61; uint8_t x_62; 
x_61 = lean_unsigned_to_nat(1024u);
x_62 = lean_nat_dec_le(x_61, x_2);
if (x_62 == 0)
{
lean_object* x_63; 
x_63 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_31 = x_63;
goto block_37;
}
else
{
lean_object* x_64; 
x_64 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_31 = x_64;
goto block_37;
}
}
default: 
{
lean_object* x_65; uint8_t x_66; 
x_65 = lean_unsigned_to_nat(1024u);
x_66 = lean_nat_dec_le(x_65, x_2);
if (x_66 == 0)
{
lean_object* x_67; 
x_67 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_38 = x_67;
goto block_44;
}
else
{
lean_object* x_68; 
x_68 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_38 = x_68;
goto block_44;
}
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_chess_Chess_instReprPieceKind_repr___closed__1));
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
x_11 = ((lean_object*)(lp_chess_Chess_instReprPieceKind_repr___closed__3));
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
x_18 = ((lean_object*)(lp_chess_Chess_instReprPieceKind_repr___closed__5));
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
block_30:
{
lean_object* x_25; lean_object* x_26; uint8_t x_27; lean_object* x_28; lean_object* x_29; 
x_25 = ((lean_object*)(lp_chess_Chess_instReprPieceKind_repr___closed__7));
x_26 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_26, 0, x_24);
lean_ctor_set(x_26, 1, x_25);
x_27 = 0;
x_28 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_28, 0, x_26);
lean_ctor_set_uint8(x_28, sizeof(void*)*1, x_27);
x_29 = l_Repr_addAppParen(x_28, x_2);
return x_29;
}
block_37:
{
lean_object* x_32; lean_object* x_33; uint8_t x_34; lean_object* x_35; lean_object* x_36; 
x_32 = ((lean_object*)(lp_chess_Chess_instReprPieceKind_repr___closed__9));
x_33 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = 0;
x_35 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_35, 0, x_33);
lean_ctor_set_uint8(x_35, sizeof(void*)*1, x_34);
x_36 = l_Repr_addAppParen(x_35, x_2);
return x_36;
}
block_44:
{
lean_object* x_39; lean_object* x_40; uint8_t x_41; lean_object* x_42; lean_object* x_43; 
x_39 = ((lean_object*)(lp_chess_Chess_instReprPieceKind_repr___closed__11));
x_40 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_40, 0, x_38);
lean_ctor_set(x_40, 1, x_39);
x_41 = 0;
x_42 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_42, 0, x_40);
lean_ctor_set_uint8(x_42, sizeof(void*)*1, x_41);
x_43 = l_Repr_addAppParen(x_42, x_2);
return x_43;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceKind_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_instReprPieceKind_repr(x_3, x_2);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_PieceKind_ofNat(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_unsigned_to_nat(2u);
x_3 = lean_nat_dec_le(x_1, x_2);
if (x_3 == 0)
{
lean_object* x_4; uint8_t x_5; 
x_4 = lean_unsigned_to_nat(3u);
x_5 = lean_nat_dec_le(x_1, x_4);
if (x_5 == 0)
{
lean_object* x_6; uint8_t x_7; 
x_6 = lean_unsigned_to_nat(4u);
x_7 = lean_nat_dec_le(x_1, x_6);
if (x_7 == 0)
{
uint8_t x_8; 
x_8 = 5;
return x_8;
}
else
{
uint8_t x_9; 
x_9 = 4;
return x_9;
}
}
else
{
uint8_t x_10; 
x_10 = 3;
return x_10;
}
}
else
{
lean_object* x_11; uint8_t x_12; 
x_11 = lean_unsigned_to_nat(0u);
x_12 = lean_nat_dec_le(x_1, x_11);
if (x_12 == 0)
{
lean_object* x_13; uint8_t x_14; 
x_13 = lean_unsigned_to_nat(1u);
x_14 = lean_nat_dec_le(x_1, x_13);
if (x_14 == 0)
{
uint8_t x_15; 
x_15 = 2;
return x_15;
}
else
{
uint8_t x_16; 
x_16 = 1;
return x_16;
}
}
else
{
uint8_t x_17; 
x_17 = 0;
return x_17;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_ofNat___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_PieceKind_ofNat(x_1);
lean_dec(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPieceKind(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_chess_Chess_PieceKind_ctorIdx(x_1);
x_4 = lp_chess_Chess_PieceKind_ctorIdx(x_2);
x_5 = lean_nat_dec_eq(x_3, x_4);
lean_dec(x_4);
lean_dec(x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPieceKind___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_instDecidableEqPieceKind(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
static lean_object* _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__7(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(9u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(8u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__14(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__0));
x_2 = lean_string_length(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__14, &lp_chess_Chess_instReprPiece_repr___redArg___closed__14_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__14);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr___redArg(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; 
x_2 = lean_ctor_get_uint8(x_1, 0);
x_3 = lean_ctor_get_uint8(x_1, 1);
x_4 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_5 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__6));
x_6 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__7, &lp_chess_Chess_instReprPiece_repr___redArg___closed__7_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__7);
x_7 = lean_unsigned_to_nat(0u);
x_8 = lp_chess_Chess_instReprColor_repr(x_2, x_7);
x_9 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_9, 0, x_6);
lean_ctor_set(x_9, 1, x_8);
x_10 = 0;
x_11 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_11, 0, x_9);
lean_ctor_set_uint8(x_11, sizeof(void*)*1, x_10);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_5);
lean_ctor_set(x_12, 1, x_11);
x_13 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_15 = lean_box(1);
x_16 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_16, 0, x_14);
lean_ctor_set(x_16, 1, x_15);
x_17 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__11));
x_18 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_18, 0, x_16);
lean_ctor_set(x_18, 1, x_17);
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_18);
lean_ctor_set(x_19, 1, x_4);
x_20 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_21 = lp_chess_Chess_instReprPieceKind_repr(x_3, x_7);
x_22 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_22, 0, x_20);
lean_ctor_set(x_22, 1, x_21);
x_23 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_23, 0, x_22);
lean_ctor_set_uint8(x_23, sizeof(void*)*1, x_10);
x_24 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_24, 0, x_19);
lean_ctor_set(x_24, 1, x_23);
x_25 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_26 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_27 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_27, 0, x_26);
lean_ctor_set(x_27, 1, x_24);
x_28 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_27);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_30, 0, x_25);
lean_ctor_set(x_30, 1, x_29);
x_31 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_31, 0, x_30);
lean_ctor_set_uint8(x_31, sizeof(void*)*1, x_10);
return x_31;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_instReprPiece_repr___redArg(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprPiece_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPiece_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprPiece_repr(x_1, x_2);
lean_dec(x_2);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPiece_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; uint8_t x_6; uint8_t x_7; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lean_ctor_get_uint8(x_1, 1);
x_5 = lean_ctor_get_uint8(x_2, 0);
x_6 = lean_ctor_get_uint8(x_2, 1);
x_7 = lp_chess_Chess_instDecidableEqColor(x_3, x_5);
if (x_7 == 0)
{
return x_7;
}
else
{
uint8_t x_8; 
x_8 = lp_chess_Chess_instDecidableEqPieceKind(x_4, x_6);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPiece_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqPiece_decEq(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPiece(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqPiece_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPiece___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqPiece(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprSquare_repr___redArg(lean_object* x_1) {
_start:
{
uint8_t x_2; 
x_2 = !lean_is_exclusive(x_1);
if (x_2 == 0)
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get(x_1, 1);
x_5 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_6 = ((lean_object*)(lp_chess_Chess_instReprSquare_repr___redArg___closed__3));
x_7 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_8 = l_Nat_reprFast(x_3);
x_9 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_9, 0, x_8);
lean_ctor_set_tag(x_1, 4);
lean_ctor_set(x_1, 1, x_9);
lean_ctor_set(x_1, 0, x_7);
x_10 = 0;
x_11 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_11, 0, x_1);
lean_ctor_set_uint8(x_11, sizeof(void*)*1, x_10);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_6);
lean_ctor_set(x_12, 1, x_11);
x_13 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_15 = lean_box(1);
x_16 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_16, 0, x_14);
lean_ctor_set(x_16, 1, x_15);
x_17 = ((lean_object*)(lp_chess_Chess_instReprSquare_repr___redArg___closed__5));
x_18 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_18, 0, x_16);
lean_ctor_set(x_18, 1, x_17);
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_18);
lean_ctor_set(x_19, 1, x_5);
x_20 = l_Nat_reprFast(x_4);
x_21 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_21, 0, x_20);
x_22 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_22, 0, x_7);
lean_ctor_set(x_22, 1, x_21);
x_23 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_23, 0, x_22);
lean_ctor_set_uint8(x_23, sizeof(void*)*1, x_10);
x_24 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_24, 0, x_19);
lean_ctor_set(x_24, 1, x_23);
x_25 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_26 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_27 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_27, 0, x_26);
lean_ctor_set(x_27, 1, x_24);
x_28 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_27);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_30, 0, x_25);
lean_ctor_set(x_30, 1, x_29);
x_31 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_31, 0, x_30);
lean_ctor_set_uint8(x_31, sizeof(void*)*1, x_10);
return x_31;
}
else
{
lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; uint8_t x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; 
x_32 = lean_ctor_get(x_1, 0);
x_33 = lean_ctor_get(x_1, 1);
lean_inc(x_33);
lean_inc(x_32);
lean_dec(x_1);
x_34 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_35 = ((lean_object*)(lp_chess_Chess_instReprSquare_repr___redArg___closed__3));
x_36 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_37 = l_Nat_reprFast(x_32);
x_38 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_38, 0, x_37);
x_39 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_39, 0, x_36);
lean_ctor_set(x_39, 1, x_38);
x_40 = 0;
x_41 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_41, 0, x_39);
lean_ctor_set_uint8(x_41, sizeof(void*)*1, x_40);
x_42 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_42, 0, x_35);
lean_ctor_set(x_42, 1, x_41);
x_43 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_44 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_44, 0, x_42);
lean_ctor_set(x_44, 1, x_43);
x_45 = lean_box(1);
x_46 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_46, 0, x_44);
lean_ctor_set(x_46, 1, x_45);
x_47 = ((lean_object*)(lp_chess_Chess_instReprSquare_repr___redArg___closed__5));
x_48 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_48, 0, x_46);
lean_ctor_set(x_48, 1, x_47);
x_49 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_49, 0, x_48);
lean_ctor_set(x_49, 1, x_34);
x_50 = l_Nat_reprFast(x_33);
x_51 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_51, 0, x_50);
x_52 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_52, 0, x_36);
lean_ctor_set(x_52, 1, x_51);
x_53 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_53, 0, x_52);
lean_ctor_set_uint8(x_53, sizeof(void*)*1, x_40);
x_54 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_54, 0, x_49);
lean_ctor_set(x_54, 1, x_53);
x_55 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_56 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_57 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_57, 0, x_56);
lean_ctor_set(x_57, 1, x_54);
x_58 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_59 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_59, 0, x_57);
lean_ctor_set(x_59, 1, x_58);
x_60 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_60, 0, x_55);
lean_ctor_set(x_60, 1, x_59);
x_61 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_61, 0, x_60);
lean_ctor_set_uint8(x_61, sizeof(void*)*1, x_40);
return x_61;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprSquare_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprSquare_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprSquare_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprSquare_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqSquare_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get(x_1, 1);
x_5 = lean_ctor_get(x_2, 0);
x_6 = lean_ctor_get(x_2, 1);
x_7 = lean_nat_dec_eq(x_3, x_5);
if (x_7 == 0)
{
return x_7;
}
else
{
uint8_t x_8; 
x_8 = lean_nat_dec_eq(x_4, x_6);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqSquare_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqSquare_decEq(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqSquare(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqSquare_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqSquare___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqSquare(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(10u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceOn_repr___redArg(lean_object* x_1) {
_start:
{
uint8_t x_2; 
x_2 = !lean_is_exclusive(x_1);
if (x_2 == 0)
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get(x_1, 1);
x_5 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_6 = ((lean_object*)(lp_chess_Chess_instReprPieceOn_repr___redArg___closed__3));
x_7 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__7, &lp_chess_Chess_instReprPiece_repr___redArg___closed__7_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__7);
x_8 = lp_chess_Chess_instReprPiece_repr___redArg(x_3);
lean_dec_ref(x_3);
lean_ctor_set_tag(x_1, 4);
lean_ctor_set(x_1, 1, x_8);
lean_ctor_set(x_1, 0, x_7);
x_9 = 0;
x_10 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_10, 0, x_1);
lean_ctor_set_uint8(x_10, sizeof(void*)*1, x_9);
x_11 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_11, 0, x_6);
lean_ctor_set(x_11, 1, x_10);
x_12 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_13 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_13, 0, x_11);
lean_ctor_set(x_13, 1, x_12);
x_14 = lean_box(1);
x_15 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_15, 0, x_13);
lean_ctor_set(x_15, 1, x_14);
x_16 = ((lean_object*)(lp_chess_Chess_instReprPieceOn_repr___redArg___closed__5));
x_17 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_17, 0, x_15);
lean_ctor_set(x_17, 1, x_16);
x_18 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_18, 0, x_17);
lean_ctor_set(x_18, 1, x_5);
x_19 = lean_obj_once(&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6, &lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6_once, _init_lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6);
x_20 = lp_chess_Chess_instReprSquare_repr___redArg(x_4);
x_21 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set(x_21, 1, x_20);
x_22 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_22, 0, x_21);
lean_ctor_set_uint8(x_22, sizeof(void*)*1, x_9);
x_23 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_23, 0, x_18);
lean_ctor_set(x_23, 1, x_22);
x_24 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_25 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_26 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_26, 0, x_25);
lean_ctor_set(x_26, 1, x_23);
x_27 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_28 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_28, 0, x_26);
lean_ctor_set(x_28, 1, x_27);
x_29 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_29, 0, x_24);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_30, 0, x_29);
lean_ctor_set_uint8(x_30, sizeof(void*)*1, x_9);
return x_30;
}
else
{
lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; uint8_t x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; 
x_31 = lean_ctor_get(x_1, 0);
x_32 = lean_ctor_get(x_1, 1);
lean_inc(x_32);
lean_inc(x_31);
lean_dec(x_1);
x_33 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_34 = ((lean_object*)(lp_chess_Chess_instReprPieceOn_repr___redArg___closed__3));
x_35 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__7, &lp_chess_Chess_instReprPiece_repr___redArg___closed__7_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__7);
x_36 = lp_chess_Chess_instReprPiece_repr___redArg(x_31);
lean_dec_ref(x_31);
x_37 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_37, 0, x_35);
lean_ctor_set(x_37, 1, x_36);
x_38 = 0;
x_39 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_39, 0, x_37);
lean_ctor_set_uint8(x_39, sizeof(void*)*1, x_38);
x_40 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_40, 0, x_34);
lean_ctor_set(x_40, 1, x_39);
x_41 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_42 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_42, 0, x_40);
lean_ctor_set(x_42, 1, x_41);
x_43 = lean_box(1);
x_44 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_44, 0, x_42);
lean_ctor_set(x_44, 1, x_43);
x_45 = ((lean_object*)(lp_chess_Chess_instReprPieceOn_repr___redArg___closed__5));
x_46 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_46, 0, x_44);
lean_ctor_set(x_46, 1, x_45);
x_47 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_47, 0, x_46);
lean_ctor_set(x_47, 1, x_33);
x_48 = lean_obj_once(&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6, &lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6_once, _init_lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6);
x_49 = lp_chess_Chess_instReprSquare_repr___redArg(x_32);
x_50 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_50, 0, x_48);
lean_ctor_set(x_50, 1, x_49);
x_51 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_51, 0, x_50);
lean_ctor_set_uint8(x_51, sizeof(void*)*1, x_38);
x_52 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_52, 0, x_47);
lean_ctor_set(x_52, 1, x_51);
x_53 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_54 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_55 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_55, 0, x_54);
lean_ctor_set(x_55, 1, x_52);
x_56 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_57 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_57, 0, x_55);
lean_ctor_set(x_57, 1, x_56);
x_58 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_58, 0, x_53);
lean_ctor_set(x_58, 1, x_57);
x_59 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_59, 0, x_58);
lean_ctor_set_uint8(x_59, sizeof(void*)*1, x_38);
return x_59;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceOn_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPieceOn_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprPieceOn_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPieceOn_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get(x_1, 1);
x_5 = lean_ctor_get(x_2, 0);
x_6 = lean_ctor_get(x_2, 1);
x_7 = lp_chess_Chess_instDecidableEqPiece_decEq(x_3, x_5);
if (x_7 == 0)
{
return x_7;
}
else
{
uint8_t x_8; 
x_8 = lp_chess_Chess_instDecidableEqSquare_decEq(x_4, x_6);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPieceOn_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqPieceOn_decEq(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPieceOn(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqPieceOn_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPieceOn___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqPieceOn(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1));
return x_3;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_4 = lean_ctor_get(x_1, 0);
x_5 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3));
x_6 = lean_unsigned_to_nat(1024u);
x_7 = lean_unbox(x_4);
x_8 = lp_chess_Chess_instReprPieceKind_repr(x_7, x_6);
x_9 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_9, 0, x_5);
lean_ctor_set(x_9, 1, x_8);
x_10 = l_Repr_addAppParen(x_9, x_2);
return x_10;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_instReprMove_repr___redArg___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprMove_repr___redArg___closed__9(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(13u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMove_repr___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
x_3 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_3);
x_4 = lean_ctor_get(x_1, 2);
lean_inc(x_4);
lean_dec_ref(x_1);
x_5 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_6 = ((lean_object*)(lp_chess_Chess_instReprMove_repr___redArg___closed__3));
x_7 = lean_obj_once(&lp_chess_Chess_instReprMove_repr___redArg___closed__4, &lp_chess_Chess_instReprMove_repr___redArg___closed__4_once, _init_lp_chess_Chess_instReprMove_repr___redArg___closed__4);
x_8 = lean_unsigned_to_nat(0u);
x_9 = lp_chess_Chess_instReprSquare_repr___redArg(x_2);
x_10 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_10, 0, x_7);
lean_ctor_set(x_10, 1, x_9);
x_11 = 0;
x_12 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set_uint8(x_12, sizeof(void*)*1, x_11);
x_13 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_13, 0, x_6);
lean_ctor_set(x_13, 1, x_12);
x_14 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_15 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_15, 0, x_13);
lean_ctor_set(x_15, 1, x_14);
x_16 = lean_box(1);
x_17 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_17, 0, x_15);
lean_ctor_set(x_17, 1, x_16);
x_18 = ((lean_object*)(lp_chess_Chess_instReprMove_repr___redArg___closed__6));
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_20, 0, x_19);
lean_ctor_set(x_20, 1, x_5);
x_21 = lp_chess_Chess_instReprSquare_repr___redArg(x_3);
x_22 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_22, 0, x_7);
lean_ctor_set(x_22, 1, x_21);
x_23 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_23, 0, x_22);
lean_ctor_set_uint8(x_23, sizeof(void*)*1, x_11);
x_24 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_24, 0, x_20);
lean_ctor_set(x_24, 1, x_23);
x_25 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_25, 0, x_24);
lean_ctor_set(x_25, 1, x_14);
x_26 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_26, 0, x_25);
lean_ctor_set(x_26, 1, x_16);
x_27 = ((lean_object*)(lp_chess_Chess_instReprMove_repr___redArg___closed__8));
x_28 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_28, 0, x_26);
lean_ctor_set(x_28, 1, x_27);
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_28);
lean_ctor_set(x_29, 1, x_5);
x_30 = lean_obj_once(&lp_chess_Chess_instReprMove_repr___redArg___closed__9, &lp_chess_Chess_instReprMove_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprMove_repr___redArg___closed__9);
x_31 = lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0(x_4, x_8);
lean_dec(x_4);
x_32 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_32, 0, x_30);
lean_ctor_set(x_32, 1, x_31);
x_33 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_33, 0, x_32);
lean_ctor_set_uint8(x_33, sizeof(void*)*1, x_11);
x_34 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_34, 0, x_29);
lean_ctor_set(x_34, 1, x_33);
x_35 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_36 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_37 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_37, 0, x_36);
lean_ctor_set(x_37, 1, x_34);
x_38 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_39 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_39, 0, x_37);
lean_ctor_set(x_39, 1, x_38);
x_40 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_40, 0, x_35);
lean_ctor_set(x_40, 1, x_39);
x_41 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_41, 0, x_40);
lean_ctor_set_uint8(x_41, sizeof(void*)*1, x_11);
return x_41;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMove_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprMove_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMove_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprMove_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMove_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_3);
x_4 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_4);
x_5 = lean_ctor_get(x_1, 2);
lean_inc(x_5);
lean_dec_ref(x_1);
x_6 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_6);
x_7 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_7);
x_8 = lean_ctor_get(x_2, 2);
lean_inc(x_8);
lean_dec_ref(x_2);
x_9 = lp_chess_Chess_instDecidableEqSquare_decEq(x_3, x_6);
lean_dec_ref(x_6);
lean_dec_ref(x_3);
if (x_9 == 0)
{
lean_dec(x_8);
lean_dec_ref(x_7);
lean_dec(x_5);
lean_dec_ref(x_4);
return x_9;
}
else
{
uint8_t x_10; 
x_10 = lp_chess_Chess_instDecidableEqSquare_decEq(x_4, x_7);
lean_dec_ref(x_7);
lean_dec_ref(x_4);
if (x_10 == 0)
{
lean_dec(x_8);
lean_dec(x_5);
return x_10;
}
else
{
lean_object* x_11; uint8_t x_12; 
x_11 = lean_alloc_closure((void*)(lp_chess_Chess_instDecidableEqPieceKind___boxed), 2, 0);
x_12 = l_Option_instDecidableEq___redArg(x_11, x_5, x_8);
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMove_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqMove_decEq(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMove(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqMove_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMove___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqMove(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorIdx(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
else
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(1u);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_CastleSide_ctorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_toCtorIdx(uint8_t x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_CastleSide_ctorIdx(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_toCtorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_CastleSide_toCtorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_CastleSide_ctorElim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim(lean_object* x_1, lean_object* x_2, uint8_t x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_inc(x_5);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_3);
x_7 = lp_chess_Chess_CastleSide_ctorElim(x_1, x_2, x_6, x_4, x_5);
lean_dec(x_5);
lean_dec(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_CastleSide_kingSide_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_kingSide_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_CastleSide_kingSide_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_CastleSide_queenSide_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_queenSide_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_CastleSide_queenSide_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastleSide_repr(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; 
if (x_1 == 0)
{
lean_object* x_17; uint8_t x_18; 
x_17 = lean_unsigned_to_nat(1024u);
x_18 = lean_nat_dec_le(x_17, x_2);
if (x_18 == 0)
{
lean_object* x_19; 
x_19 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_3 = x_19;
goto block_9;
}
else
{
lean_object* x_20; 
x_20 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_3 = x_20;
goto block_9;
}
}
else
{
lean_object* x_21; uint8_t x_22; 
x_21 = lean_unsigned_to_nat(1024u);
x_22 = lean_nat_dec_le(x_21, x_2);
if (x_22 == 0)
{
lean_object* x_23; 
x_23 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_10 = x_23;
goto block_16;
}
else
{
lean_object* x_24; 
x_24 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_10 = x_24;
goto block_16;
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_chess_Chess_instReprCastleSide_repr___closed__1));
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
x_11 = ((lean_object*)(lp_chess_Chess_instReprCastleSide_repr___closed__3));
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
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastleSide_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_instReprCastleSide_repr(x_3, x_2);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_CastleSide_ofNat(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_nat_dec_le(x_1, x_2);
if (x_3 == 0)
{
uint8_t x_4; 
x_4 = 1;
return x_4;
}
else
{
uint8_t x_5; 
x_5 = 0;
return x_5;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_ofNat___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_CastleSide_ofNat(x_1);
lean_dec(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqCastleSide(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_chess_Chess_CastleSide_ctorIdx(x_1);
x_4 = lp_chess_Chess_CastleSide_ctorIdx(x_2);
x_5 = lean_nat_dec_eq(x_3, x_4);
lean_dec(x_4);
lean_dec(x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqCastleSide___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_instDecidableEqCastleSide(x_3, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__0(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1));
return x_3;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_4 = lean_ctor_get(x_1, 0);
x_5 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3));
x_6 = lp_chess_Chess_instReprPiece_repr___redArg(x_4);
x_7 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set(x_7, 1, x_6);
x_8 = l_Repr_addAppParen(x_7, x_2);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__0(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__1(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1));
return x_3;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_4 = lean_ctor_get(x_1, 0);
x_5 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3));
x_6 = lean_unsigned_to_nat(1024u);
x_7 = lean_unbox(x_4);
x_8 = lp_chess_Chess_instReprCastleSide_repr(x_7, x_6);
x_9 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_9, 0, x_5);
lean_ctor_set(x_9, 1, x_8);
x_10 = l_Repr_addAppParen(x_9, x_2);
return x_10;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__1___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__1(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(12u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__9(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(14u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(11u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__15(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(20u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveRecord_repr___redArg(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; uint8_t x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; lean_object* x_65; lean_object* x_66; lean_object* x_67; lean_object* x_68; lean_object* x_69; lean_object* x_70; lean_object* x_71; lean_object* x_72; lean_object* x_73; lean_object* x_74; lean_object* x_75; lean_object* x_76; lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; lean_object* x_81; lean_object* x_82; lean_object* x_83; lean_object* x_84; lean_object* x_85; lean_object* x_86; 
x_2 = lean_ctor_get_uint8(x_1, sizeof(void*)*4);
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*4 + 1);
x_4 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_4);
x_5 = lean_ctor_get(x_1, 1);
lean_inc(x_5);
x_6 = lean_ctor_get(x_1, 2);
lean_inc(x_6);
x_7 = lean_ctor_get(x_1, 3);
lean_inc(x_7);
x_8 = lean_ctor_get_uint8(x_1, sizeof(void*)*4 + 2);
lean_dec_ref(x_1);
x_9 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_10 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__6));
x_11 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__7, &lp_chess_Chess_instReprPiece_repr___redArg___closed__7_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__7);
x_12 = lean_unsigned_to_nat(0u);
x_13 = lp_chess_Chess_instReprColor_repr(x_2, x_12);
x_14 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_14, 0, x_11);
lean_ctor_set(x_14, 1, x_13);
x_15 = 0;
x_16 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_16, 0, x_14);
lean_ctor_set_uint8(x_16, sizeof(void*)*1, x_15);
x_17 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_17, 0, x_10);
lean_ctor_set(x_17, 1, x_16);
x_18 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_box(1);
x_21 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set(x_21, 1, x_20);
x_22 = ((lean_object*)(lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__1));
x_23 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_23, 0, x_21);
lean_ctor_set(x_23, 1, x_22);
x_24 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_24, 0, x_23);
lean_ctor_set(x_24, 1, x_9);
x_25 = lean_obj_once(&lp_chess_Chess_instReprMove_repr___redArg___closed__9, &lp_chess_Chess_instReprMove_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprMove_repr___redArg___closed__9);
x_26 = lp_chess_Chess_instReprPieceKind_repr(x_3, x_12);
x_27 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_27, 0, x_25);
lean_ctor_set(x_27, 1, x_26);
x_28 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_28, 0, x_27);
lean_ctor_set_uint8(x_28, sizeof(void*)*1, x_15);
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_24);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_30, 0, x_29);
lean_ctor_set(x_30, 1, x_18);
x_31 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_31, 0, x_30);
lean_ctor_set(x_31, 1, x_20);
x_32 = ((lean_object*)(lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__3));
x_33 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_34, 0, x_33);
lean_ctor_set(x_34, 1, x_9);
x_35 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_36 = lp_chess_Chess_instReprMove_repr___redArg(x_4);
x_37 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_37, 0, x_35);
lean_ctor_set(x_37, 1, x_36);
x_38 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_38, 0, x_37);
lean_ctor_set_uint8(x_38, sizeof(void*)*1, x_15);
x_39 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_39, 0, x_34);
lean_ctor_set(x_39, 1, x_38);
x_40 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_40, 0, x_39);
lean_ctor_set(x_40, 1, x_18);
x_41 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_41, 0, x_40);
lean_ctor_set(x_41, 1, x_20);
x_42 = ((lean_object*)(lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__5));
x_43 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_43, 0, x_41);
lean_ctor_set(x_43, 1, x_42);
x_44 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_44, 0, x_43);
lean_ctor_set(x_44, 1, x_9);
x_45 = lean_obj_once(&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__6, &lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__6_once, _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__6);
x_46 = lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__0(x_5, x_12);
lean_dec(x_5);
x_47 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_47, 0, x_45);
lean_ctor_set(x_47, 1, x_46);
x_48 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_48, 0, x_47);
lean_ctor_set_uint8(x_48, sizeof(void*)*1, x_15);
x_49 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_49, 0, x_44);
lean_ctor_set(x_49, 1, x_48);
x_50 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_50, 0, x_49);
lean_ctor_set(x_50, 1, x_18);
x_51 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_51, 0, x_50);
lean_ctor_set(x_51, 1, x_20);
x_52 = ((lean_object*)(lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__8));
x_53 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_53, 0, x_51);
lean_ctor_set(x_53, 1, x_52);
x_54 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_54, 0, x_53);
lean_ctor_set(x_54, 1, x_9);
x_55 = lean_obj_once(&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__9, &lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__9);
x_56 = lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0(x_6, x_12);
lean_dec(x_6);
x_57 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_57, 0, x_55);
lean_ctor_set(x_57, 1, x_56);
x_58 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_58, 0, x_57);
lean_ctor_set_uint8(x_58, sizeof(void*)*1, x_15);
x_59 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_59, 0, x_54);
lean_ctor_set(x_59, 1, x_58);
x_60 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_60, 0, x_59);
lean_ctor_set(x_60, 1, x_18);
x_61 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_61, 0, x_60);
lean_ctor_set(x_61, 1, x_20);
x_62 = ((lean_object*)(lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__11));
x_63 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_63, 0, x_61);
lean_ctor_set(x_63, 1, x_62);
x_64 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_64, 0, x_63);
lean_ctor_set(x_64, 1, x_9);
x_65 = lean_obj_once(&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12, &lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12);
x_66 = lp_chess_Option_repr___at___00Chess_instReprMoveRecord_repr_spec__1(x_7, x_12);
lean_dec(x_7);
x_67 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_67, 0, x_65);
lean_ctor_set(x_67, 1, x_66);
x_68 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_68, 0, x_67);
lean_ctor_set_uint8(x_68, sizeof(void*)*1, x_15);
x_69 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_69, 0, x_64);
lean_ctor_set(x_69, 1, x_68);
x_70 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_70, 0, x_69);
lean_ctor_set(x_70, 1, x_18);
x_71 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_71, 0, x_70);
lean_ctor_set(x_71, 1, x_20);
x_72 = ((lean_object*)(lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__14));
x_73 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_73, 0, x_71);
lean_ctor_set(x_73, 1, x_72);
x_74 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_74, 0, x_73);
lean_ctor_set(x_74, 1, x_9);
x_75 = lean_obj_once(&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__15, &lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__15);
x_76 = l_Bool_repr___redArg(x_8);
x_77 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_77, 0, x_75);
lean_ctor_set(x_77, 1, x_76);
x_78 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_78, 0, x_77);
lean_ctor_set_uint8(x_78, sizeof(void*)*1, x_15);
x_79 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_79, 0, x_74);
lean_ctor_set(x_79, 1, x_78);
x_80 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_81 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_82 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_82, 0, x_81);
lean_ctor_set(x_82, 1, x_79);
x_83 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_84 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_84, 0, x_82);
lean_ctor_set(x_84, 1, x_83);
x_85 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_85, 0, x_80);
lean_ctor_set(x_85, 1, x_84);
x_86 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_86, 0, x_85);
lean_ctor_set_uint8(x_86, sizeof(void*)*1, x_15);
return x_86;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveRecord_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveRecord_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprMoveRecord_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMoveRecord_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; uint8_t x_10; uint8_t x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; uint8_t x_16; uint8_t x_17; 
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*4);
x_4 = lean_ctor_get_uint8(x_1, sizeof(void*)*4 + 1);
x_5 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_5);
x_6 = lean_ctor_get(x_1, 1);
lean_inc(x_6);
x_7 = lean_ctor_get(x_1, 2);
lean_inc(x_7);
x_8 = lean_ctor_get(x_1, 3);
lean_inc(x_8);
x_9 = lean_ctor_get_uint8(x_1, sizeof(void*)*4 + 2);
lean_dec_ref(x_1);
x_10 = lean_ctor_get_uint8(x_2, sizeof(void*)*4);
x_11 = lean_ctor_get_uint8(x_2, sizeof(void*)*4 + 1);
x_12 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_12);
x_13 = lean_ctor_get(x_2, 1);
lean_inc(x_13);
x_14 = lean_ctor_get(x_2, 2);
lean_inc(x_14);
x_15 = lean_ctor_get(x_2, 3);
lean_inc(x_15);
x_16 = lean_ctor_get_uint8(x_2, sizeof(void*)*4 + 2);
lean_dec_ref(x_2);
x_17 = lp_chess_Chess_instDecidableEqColor(x_3, x_10);
if (x_17 == 0)
{
lean_dec(x_15);
lean_dec(x_14);
lean_dec(x_13);
lean_dec_ref(x_12);
lean_dec(x_8);
lean_dec(x_7);
lean_dec(x_6);
lean_dec_ref(x_5);
return x_17;
}
else
{
uint8_t x_18; 
x_18 = lp_chess_Chess_instDecidableEqPieceKind(x_4, x_11);
if (x_18 == 0)
{
lean_dec(x_15);
lean_dec(x_14);
lean_dec(x_13);
lean_dec_ref(x_12);
lean_dec(x_8);
lean_dec(x_7);
lean_dec(x_6);
lean_dec_ref(x_5);
return x_18;
}
else
{
uint8_t x_19; 
x_19 = lp_chess_Chess_instDecidableEqMove_decEq(x_5, x_12);
if (x_19 == 0)
{
lean_dec(x_15);
lean_dec(x_14);
lean_dec(x_13);
lean_dec(x_8);
lean_dec(x_7);
lean_dec(x_6);
return x_19;
}
else
{
lean_object* x_20; uint8_t x_21; 
x_20 = lean_alloc_closure((void*)(lp_chess_Chess_instDecidableEqPiece___boxed), 2, 0);
x_21 = l_Option_instDecidableEq___redArg(x_20, x_6, x_13);
if (x_21 == 0)
{
lean_dec(x_15);
lean_dec(x_14);
lean_dec(x_8);
lean_dec(x_7);
return x_21;
}
else
{
lean_object* x_22; uint8_t x_23; 
x_22 = lean_alloc_closure((void*)(lp_chess_Chess_instDecidableEqPieceKind___boxed), 2, 0);
x_23 = l_Option_instDecidableEq___redArg(x_22, x_7, x_14);
if (x_23 == 0)
{
lean_dec(x_15);
lean_dec(x_8);
return x_23;
}
else
{
lean_object* x_24; uint8_t x_25; 
x_24 = lean_alloc_closure((void*)(lp_chess_Chess_instDecidableEqCastleSide___boxed), 2, 0);
x_25 = l_Option_instDecidableEq___redArg(x_24, x_8, x_15);
if (x_25 == 0)
{
return x_25;
}
else
{
if (x_9 == 0)
{
if (x_16 == 0)
{
return x_25;
}
else
{
return x_9;
}
}
else
{
return x_16;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMoveRecord_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqMoveRecord_decEq(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqMoveRecord(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqMoveRecord_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqMoveRecord___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqMoveRecord(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(16u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(18u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint8_t x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
x_3 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_3);
x_4 = lean_ctor_get_uint8(x_1, sizeof(void*)*2);
lean_dec_ref(x_1);
x_5 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_6 = ((lean_object*)(lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__3));
x_7 = lean_obj_once(&lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6, &lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6_once, _init_lp_chess_Chess_instReprPieceOn_repr___redArg___closed__6);
x_8 = lean_unsigned_to_nat(0u);
x_9 = lp_chess_Chess_instReprSquare_repr___redArg(x_2);
x_10 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_10, 0, x_7);
lean_ctor_set(x_10, 1, x_9);
x_11 = 0;
x_12 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set_uint8(x_12, sizeof(void*)*1, x_11);
x_13 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_13, 0, x_6);
lean_ctor_set(x_13, 1, x_12);
x_14 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_15 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_15, 0, x_13);
lean_ctor_set(x_15, 1, x_14);
x_16 = lean_box(1);
x_17 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_17, 0, x_15);
lean_ctor_set(x_17, 1, x_16);
x_18 = ((lean_object*)(lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__5));
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_20, 0, x_19);
lean_ctor_set(x_20, 1, x_5);
x_21 = lean_obj_once(&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__6, &lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__6_once, _init_lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__6);
x_22 = lp_chess_Chess_instReprSquare_repr___redArg(x_3);
x_23 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_23, 0, x_21);
lean_ctor_set(x_23, 1, x_22);
x_24 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_24, 0, x_23);
lean_ctor_set_uint8(x_24, sizeof(void*)*1, x_11);
x_25 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_25, 0, x_20);
lean_ctor_set(x_25, 1, x_24);
x_26 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_26, 0, x_25);
lean_ctor_set(x_26, 1, x_14);
x_27 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_27, 0, x_26);
lean_ctor_set(x_27, 1, x_16);
x_28 = ((lean_object*)(lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__8));
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_27);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_30, 0, x_29);
lean_ctor_set(x_30, 1, x_5);
x_31 = lean_obj_once(&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9, &lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9);
x_32 = lp_chess_Chess_instReprColor_repr(x_4, x_8);
x_33 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_34, 0, x_33);
lean_ctor_set_uint8(x_34, sizeof(void*)*1, x_11);
x_35 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_35, 0, x_30);
lean_ctor_set(x_35, 1, x_34);
x_36 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_37 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_38 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_38, 0, x_37);
lean_ctor_set(x_38, 1, x_35);
x_39 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_40 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_40, 0, x_38);
lean_ctor_set(x_40, 1, x_39);
x_41 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_41, 0, x_36);
lean_ctor_set(x_41, 1, x_40);
x_42 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_42, 0, x_41);
lean_ctor_set_uint8(x_42, sizeof(void*)*1, x_11);
return x_42;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprEnPassantOpportunity_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprEnPassantOpportunity_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqEnPassantOpportunity_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; uint8_t x_9; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get(x_1, 1);
x_5 = lean_ctor_get_uint8(x_1, sizeof(void*)*2);
x_6 = lean_ctor_get(x_2, 0);
x_7 = lean_ctor_get(x_2, 1);
x_8 = lean_ctor_get_uint8(x_2, sizeof(void*)*2);
x_9 = lp_chess_Chess_instDecidableEqSquare_decEq(x_3, x_6);
if (x_9 == 0)
{
return x_9;
}
else
{
uint8_t x_10; 
x_10 = lp_chess_Chess_instDecidableEqSquare_decEq(x_4, x_7);
if (x_10 == 0)
{
return x_10;
}
else
{
uint8_t x_11; 
x_11 = lp_chess_Chess_instDecidableEqColor(x_5, x_8);
return x_11;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqEnPassantOpportunity_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqEnPassantOpportunity_decEq(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqEnPassantOpportunity(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqEnPassantOpportunity_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqEnPassantOpportunity___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqEnPassantOpportunity(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(17u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; uint8_t x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; 
x_2 = lean_ctor_get_uint8(x_1, 0);
x_3 = lean_ctor_get_uint8(x_1, 1);
x_4 = lean_ctor_get_uint8(x_1, 2);
x_5 = lean_ctor_get_uint8(x_1, 3);
x_6 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_7 = ((lean_object*)(lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__3));
x_8 = lean_obj_once(&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4, &lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4_once, _init_lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4);
x_9 = l_Bool_repr___redArg(x_2);
x_10 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_10, 0, x_8);
lean_ctor_set(x_10, 1, x_9);
x_11 = 0;
x_12 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set_uint8(x_12, sizeof(void*)*1, x_11);
x_13 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_13, 0, x_7);
lean_ctor_set(x_13, 1, x_12);
x_14 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_15 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_15, 0, x_13);
lean_ctor_set(x_15, 1, x_14);
x_16 = lean_box(1);
x_17 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_17, 0, x_15);
lean_ctor_set(x_17, 1, x_16);
x_18 = ((lean_object*)(lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__6));
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_20, 0, x_19);
lean_ctor_set(x_20, 1, x_6);
x_21 = lean_obj_once(&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9, &lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9);
x_22 = l_Bool_repr___redArg(x_3);
x_23 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_23, 0, x_21);
lean_ctor_set(x_23, 1, x_22);
x_24 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_24, 0, x_23);
lean_ctor_set_uint8(x_24, sizeof(void*)*1, x_11);
x_25 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_25, 0, x_20);
lean_ctor_set(x_25, 1, x_24);
x_26 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_26, 0, x_25);
lean_ctor_set(x_26, 1, x_14);
x_27 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_27, 0, x_26);
lean_ctor_set(x_27, 1, x_16);
x_28 = ((lean_object*)(lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__8));
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_27);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_30, 0, x_29);
lean_ctor_set(x_30, 1, x_6);
x_31 = l_Bool_repr___redArg(x_4);
x_32 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_32, 0, x_8);
lean_ctor_set(x_32, 1, x_31);
x_33 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_33, 0, x_32);
lean_ctor_set_uint8(x_33, sizeof(void*)*1, x_11);
x_34 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_34, 0, x_30);
lean_ctor_set(x_34, 1, x_33);
x_35 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_35, 0, x_34);
lean_ctor_set(x_35, 1, x_14);
x_36 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_36, 0, x_35);
lean_ctor_set(x_36, 1, x_16);
x_37 = ((lean_object*)(lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__10));
x_38 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_38, 0, x_36);
lean_ctor_set(x_38, 1, x_37);
x_39 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_39, 0, x_38);
lean_ctor_set(x_39, 1, x_6);
x_40 = l_Bool_repr___redArg(x_5);
x_41 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_41, 0, x_21);
lean_ctor_set(x_41, 1, x_40);
x_42 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_42, 0, x_41);
lean_ctor_set_uint8(x_42, sizeof(void*)*1, x_11);
x_43 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_43, 0, x_39);
lean_ctor_set(x_43, 1, x_42);
x_44 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_45 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_46 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_46, 0, x_45);
lean_ctor_set(x_46, 1, x_43);
x_47 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_48 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_48, 0, x_46);
lean_ctor_set(x_48, 1, x_47);
x_49 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_49, 0, x_44);
lean_ctor_set(x_49, 1, x_48);
x_50 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_50, 0, x_49);
lean_ctor_set_uint8(x_50, sizeof(void*)*1, x_11);
return x_50;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_instReprCastlingRights_repr___redArg(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprCastlingRights_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprCastlingRights_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprCastlingRights_repr(x_1, x_2);
lean_dec(x_2);
lean_dec_ref(x_1);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqCastlingRights_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; uint8_t x_6; uint8_t x_7; uint8_t x_8; uint8_t x_9; uint8_t x_10; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lean_ctor_get_uint8(x_1, 1);
x_5 = lean_ctor_get_uint8(x_1, 2);
x_6 = lean_ctor_get_uint8(x_1, 3);
x_7 = lean_ctor_get_uint8(x_2, 0);
x_8 = lean_ctor_get_uint8(x_2, 1);
x_9 = lean_ctor_get_uint8(x_2, 2);
x_10 = lean_ctor_get_uint8(x_2, 3);
if (x_3 == 0)
{
if (x_7 == 0)
{
goto block_14;
}
else
{
return x_3;
}
}
else
{
if (x_7 == 0)
{
return x_7;
}
else
{
goto block_14;
}
}
block_12:
{
if (x_6 == 0)
{
if (x_10 == 0)
{
uint8_t x_11; 
x_11 = 1;
return x_11;
}
else
{
return x_6;
}
}
else
{
return x_10;
}
}
block_13:
{
if (x_5 == 0)
{
if (x_9 == 0)
{
goto block_12;
}
else
{
return x_5;
}
}
else
{
if (x_9 == 0)
{
return x_9;
}
else
{
goto block_12;
}
}
}
block_14:
{
if (x_4 == 0)
{
if (x_8 == 0)
{
goto block_13;
}
else
{
return x_4;
}
}
else
{
if (x_8 == 0)
{
return x_8;
}
else
{
goto block_13;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqCastlingRights_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqCastlingRights_decEq(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqCastlingRights(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqCastlingRights_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqCastlingRights___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqCastlingRights(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprGameState_repr_spec__1(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__1));
return x_3;
}
else
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
lean_dec_ref(x_1);
x_5 = ((lean_object*)(lp_chess_Option_repr___at___00Chess_instReprMove_repr_spec__0___closed__3));
x_6 = lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg(x_4);
x_7 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_7, 0, x_5);
lean_ctor_set(x_7, 1, x_6);
x_8 = l_Repr_addAppParen(x_7, x_2);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Option_repr___at___00Chess_instReprGameState_repr_spec__1___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Option_repr___at___00Chess_instReprGameState_repr_spec__1(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5_spec__7(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_dec(x_1);
return x_2;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_3);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_5 = lean_ctor_get(x_3, 0);
x_6 = lean_ctor_get(x_3, 1);
lean_inc(x_1);
lean_ctor_set_tag(x_3, 5);
lean_ctor_set(x_3, 1, x_1);
lean_ctor_set(x_3, 0, x_2);
x_7 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_5);
x_8 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_8, 0, x_3);
lean_ctor_set(x_8, 1, x_7);
x_2 = x_8;
x_3 = x_6;
goto _start;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_10 = lean_ctor_get(x_3, 0);
x_11 = lean_ctor_get(x_3, 1);
lean_inc(x_11);
lean_inc(x_10);
lean_dec(x_3);
lean_inc(x_1);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_2);
lean_ctor_set(x_12, 1, x_1);
x_13 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_10);
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_2 = x_14;
x_3 = x_11;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_dec(x_1);
return x_2;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_3);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_5 = lean_ctor_get(x_3, 0);
x_6 = lean_ctor_get(x_3, 1);
lean_inc(x_1);
lean_ctor_set_tag(x_3, 5);
lean_ctor_set(x_3, 1, x_1);
lean_ctor_set(x_3, 0, x_2);
x_7 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_5);
x_8 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_8, 0, x_3);
lean_ctor_set(x_8, 1, x_7);
x_9 = lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5_spec__7(x_1, x_8, x_6);
return x_9;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_10 = lean_ctor_get(x_3, 0);
x_11 = lean_ctor_get(x_3, 1);
lean_inc(x_11);
lean_inc(x_10);
lean_dec(x_3);
lean_inc(x_1);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_2);
lean_ctor_set(x_12, 1, x_1);
x_13 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_10);
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_15 = lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5_spec__7(x_1, x_14, x_11);
return x_15;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
lean_dec(x_2);
x_3 = lean_box(0);
return x_3;
}
else
{
lean_object* x_4; 
x_4 = lean_ctor_get(x_1, 1);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; lean_object* x_6; 
lean_dec(x_2);
x_5 = lean_ctor_get(x_1, 0);
lean_inc(x_5);
lean_dec_ref(x_1);
x_6 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_5);
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; 
lean_inc(x_4);
x_7 = lean_ctor_get(x_1, 0);
lean_inc(x_7);
lean_dec_ref(x_1);
x_8 = lp_chess_Chess_instReprMoveRecord_repr___redArg(x_7);
x_9 = lp_chess_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3_spec__5(x_2, x_8, x_4);
return x_9;
}
}
}
}
static lean_object* _init_lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__5(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__2));
x_2 = lean_string_length(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_obj_once(&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__5, &lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__5_once, _init_lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__5);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__1));
return x_2;
}
else
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; lean_object* x_12; 
x_3 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__3));
x_4 = lp_chess_Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__2_spec__3(x_1, x_3);
x_5 = lean_obj_once(&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6, &lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6_once, _init_lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6);
x_6 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__7));
x_7 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
x_8 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__8));
x_9 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_9, 0, x_7);
lean_ctor_set(x_9, 1, x_8);
x_10 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_10, 0, x_5);
lean_ctor_set(x_10, 1, x_9);
x_11 = 0;
x_12 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set_uint8(x_12, sizeof(void*)*1, x_11);
return x_12;
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2_spec__4(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_dec(x_1);
return x_2;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_3);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_5 = lean_ctor_get(x_3, 0);
x_6 = lean_ctor_get(x_3, 1);
lean_inc(x_1);
lean_ctor_set_tag(x_3, 5);
lean_ctor_set(x_3, 1, x_1);
lean_ctor_set(x_3, 0, x_2);
x_7 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_5);
x_8 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_8, 0, x_3);
lean_ctor_set(x_8, 1, x_7);
x_2 = x_8;
x_3 = x_6;
goto _start;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; 
x_10 = lean_ctor_get(x_3, 0);
x_11 = lean_ctor_get(x_3, 1);
lean_inc(x_11);
lean_inc(x_10);
lean_dec(x_3);
lean_inc(x_1);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_2);
lean_ctor_set(x_12, 1, x_1);
x_13 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_10);
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_2 = x_14;
x_3 = x_11;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_dec(x_1);
return x_2;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_3);
if (x_4 == 0)
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_5 = lean_ctor_get(x_3, 0);
x_6 = lean_ctor_get(x_3, 1);
lean_inc(x_1);
lean_ctor_set_tag(x_3, 5);
lean_ctor_set(x_3, 1, x_1);
lean_ctor_set(x_3, 0, x_2);
x_7 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_5);
x_8 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_8, 0, x_3);
lean_ctor_set(x_8, 1, x_7);
x_9 = lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2_spec__4(x_1, x_8, x_6);
return x_9;
}
else
{
lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_10 = lean_ctor_get(x_3, 0);
x_11 = lean_ctor_get(x_3, 1);
lean_inc(x_11);
lean_inc(x_10);
lean_dec(x_3);
lean_inc(x_1);
x_12 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_12, 0, x_2);
lean_ctor_set(x_12, 1, x_1);
x_13 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_10);
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_15 = lp_chess_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2_spec__4(x_1, x_14, x_11);
return x_15;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0(lean_object* x_1, lean_object* x_2) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_3; 
lean_dec(x_2);
x_3 = lean_box(0);
return x_3;
}
else
{
lean_object* x_4; 
x_4 = lean_ctor_get(x_1, 1);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; lean_object* x_6; 
lean_dec(x_2);
x_5 = lean_ctor_get(x_1, 0);
lean_inc(x_5);
lean_dec_ref(x_1);
x_6 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_5);
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; 
lean_inc(x_4);
x_7 = lean_ctor_get(x_1, 0);
lean_inc(x_7);
lean_dec_ref(x_1);
x_8 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_7);
x_9 = lp_chess_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0_spec__2(x_2, x_8, x_4);
return x_9;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0___redArg(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__1));
return x_2;
}
else
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; lean_object* x_12; 
x_3 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__3));
x_4 = lp_chess_Std_Format_joinSep___at___00List_repr___at___00Chess_instReprGameState_repr_spec__0_spec__0(x_1, x_3);
x_5 = lean_obj_once(&lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6, &lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6_once, _init_lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__6);
x_6 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__7));
x_7 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_4);
x_8 = ((lean_object*)(lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg___closed__8));
x_9 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_9, 0, x_7);
lean_ctor_set(x_9, 1, x_8);
x_10 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_10, 0, x_5);
lean_ctor_set(x_10, 1, x_9);
x_11 = 0;
x_12 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set_uint8(x_12, sizeof(void*)*1, x_11);
return x_12;
}
}
}
static lean_object* _init_lp_chess_Chess_instReprGameState_repr___redArg___closed__14(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(19u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameState_repr___redArg(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; uint8_t x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; lean_object* x_65; lean_object* x_66; lean_object* x_67; lean_object* x_68; lean_object* x_69; lean_object* x_70; lean_object* x_71; lean_object* x_72; lean_object* x_73; lean_object* x_74; lean_object* x_75; lean_object* x_76; lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; lean_object* x_81; lean_object* x_82; lean_object* x_83; lean_object* x_84; lean_object* x_85; lean_object* x_86; lean_object* x_87; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc(x_2);
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_4 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_4);
x_5 = lean_ctor_get(x_1, 2);
lean_inc(x_5);
x_6 = lean_ctor_get(x_1, 3);
lean_inc(x_6);
x_7 = lean_ctor_get(x_1, 4);
lean_inc(x_7);
x_8 = lean_ctor_get(x_1, 5);
lean_inc(x_8);
lean_dec_ref(x_1);
x_9 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__5));
x_10 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__3));
x_11 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__7, &lp_chess_Chess_instReprPiece_repr___redArg___closed__7_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__7);
x_12 = lean_unsigned_to_nat(0u);
x_13 = lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0___redArg(x_2);
x_14 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_14, 0, x_11);
lean_ctor_set(x_14, 1, x_13);
x_15 = 0;
x_16 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_16, 0, x_14);
lean_ctor_set_uint8(x_16, sizeof(void*)*1, x_15);
x_17 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_17, 0, x_10);
lean_ctor_set(x_17, 1, x_16);
x_18 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__9));
x_19 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_box(1);
x_21 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set(x_21, 1, x_20);
x_22 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__5));
x_23 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_23, 0, x_21);
lean_ctor_set(x_23, 1, x_22);
x_24 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_24, 0, x_23);
lean_ctor_set(x_24, 1, x_9);
x_25 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_26 = lp_chess_Chess_instReprColor_repr(x_3, x_12);
x_27 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_27, 0, x_25);
lean_ctor_set(x_27, 1, x_26);
x_28 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_28, 0, x_27);
lean_ctor_set_uint8(x_28, sizeof(void*)*1, x_15);
x_29 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_29, 0, x_24);
lean_ctor_set(x_29, 1, x_28);
x_30 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_30, 0, x_29);
lean_ctor_set(x_30, 1, x_18);
x_31 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_31, 0, x_30);
lean_ctor_set(x_31, 1, x_20);
x_32 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__7));
x_33 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_34, 0, x_33);
lean_ctor_set(x_34, 1, x_9);
x_35 = lean_obj_once(&lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9, &lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprEnPassantOpportunity_repr___redArg___closed__9);
x_36 = lp_chess_Chess_instReprCastlingRights_repr___redArg(x_4);
lean_dec_ref(x_4);
x_37 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_37, 0, x_35);
lean_ctor_set(x_37, 1, x_36);
x_38 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_38, 0, x_37);
lean_ctor_set_uint8(x_38, sizeof(void*)*1, x_15);
x_39 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_39, 0, x_34);
lean_ctor_set(x_39, 1, x_38);
x_40 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_40, 0, x_39);
lean_ctor_set(x_40, 1, x_18);
x_41 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_41, 0, x_40);
lean_ctor_set(x_41, 1, x_20);
x_42 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__9));
x_43 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_43, 0, x_41);
lean_ctor_set(x_43, 1, x_42);
x_44 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_44, 0, x_43);
lean_ctor_set(x_44, 1, x_9);
x_45 = lean_obj_once(&lp_chess_Chess_instReprMove_repr___redArg___closed__9, &lp_chess_Chess_instReprMove_repr___redArg___closed__9_once, _init_lp_chess_Chess_instReprMove_repr___redArg___closed__9);
x_46 = lp_chess_Option_repr___at___00Chess_instReprGameState_repr_spec__1(x_5, x_12);
x_47 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_47, 0, x_45);
lean_ctor_set(x_47, 1, x_46);
x_48 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_48, 0, x_47);
lean_ctor_set_uint8(x_48, sizeof(void*)*1, x_15);
x_49 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_49, 0, x_44);
lean_ctor_set(x_49, 1, x_48);
x_50 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_50, 0, x_49);
lean_ctor_set(x_50, 1, x_18);
x_51 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_51, 0, x_50);
lean_ctor_set(x_51, 1, x_20);
x_52 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__11));
x_53 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_53, 0, x_51);
lean_ctor_set(x_53, 1, x_52);
x_54 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_54, 0, x_53);
lean_ctor_set(x_54, 1, x_9);
x_55 = lean_obj_once(&lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4, &lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4_once, _init_lp_chess_Chess_instReprCastlingRights_repr___redArg___closed__4);
x_56 = l_Nat_reprFast(x_6);
x_57 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_57, 0, x_56);
x_58 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_58, 0, x_55);
lean_ctor_set(x_58, 1, x_57);
x_59 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_59, 0, x_58);
lean_ctor_set_uint8(x_59, sizeof(void*)*1, x_15);
x_60 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_60, 0, x_54);
lean_ctor_set(x_60, 1, x_59);
x_61 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_61, 0, x_60);
lean_ctor_set(x_61, 1, x_18);
x_62 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_62, 0, x_61);
lean_ctor_set(x_62, 1, x_20);
x_63 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__13));
x_64 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_64, 0, x_62);
lean_ctor_set(x_64, 1, x_63);
x_65 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_65, 0, x_64);
lean_ctor_set(x_65, 1, x_9);
x_66 = lean_obj_once(&lp_chess_Chess_instReprGameState_repr___redArg___closed__14, &lp_chess_Chess_instReprGameState_repr___redArg___closed__14_once, _init_lp_chess_Chess_instReprGameState_repr___redArg___closed__14);
x_67 = l_List_repr_x27___at___00Lean_Syntax_instReprPreresolved_repr_spec__0___redArg(x_7);
x_68 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_68, 0, x_66);
lean_ctor_set(x_68, 1, x_67);
x_69 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_69, 0, x_68);
lean_ctor_set_uint8(x_69, sizeof(void*)*1, x_15);
x_70 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_70, 0, x_65);
lean_ctor_set(x_70, 1, x_69);
x_71 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_71, 0, x_70);
lean_ctor_set(x_71, 1, x_18);
x_72 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_72, 0, x_71);
lean_ctor_set(x_72, 1, x_20);
x_73 = ((lean_object*)(lp_chess_Chess_instReprGameState_repr___redArg___closed__16));
x_74 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_74, 0, x_72);
lean_ctor_set(x_74, 1, x_73);
x_75 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_75, 0, x_74);
lean_ctor_set(x_75, 1, x_9);
x_76 = lean_obj_once(&lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12, &lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprMoveRecord_repr___redArg___closed__12);
x_77 = lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg(x_8);
x_78 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_78, 0, x_76);
lean_ctor_set(x_78, 1, x_77);
x_79 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_79, 0, x_78);
lean_ctor_set_uint8(x_79, sizeof(void*)*1, x_15);
x_80 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_80, 0, x_75);
lean_ctor_set(x_80, 1, x_79);
x_81 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__15, &lp_chess_Chess_instReprPiece_repr___redArg___closed__15_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__15);
x_82 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__16));
x_83 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_83, 0, x_82);
lean_ctor_set(x_83, 1, x_80);
x_84 = ((lean_object*)(lp_chess_Chess_instReprPiece_repr___redArg___closed__17));
x_85 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_85, 0, x_83);
lean_ctor_set(x_85, 1, x_84);
x_86 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_86, 0, x_81);
lean_ctor_set(x_86, 1, x_85);
x_87 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_87, 0, x_86);
lean_ctor_set_uint8(x_87, sizeof(void*)*1, x_15);
return x_87;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameState_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprGameState_repr___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprGameState_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprGameState_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__0(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___redArg(x_1);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_List_repr___at___00Chess_instReprGameState_repr_spec__2(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorIdx(lean_object* x_1) {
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
case 5:
{
lean_object* x_7; 
x_7 = lean_unsigned_to_nat(5u);
return x_7;
}
default: 
{
lean_object* x_8; 
x_8 = lean_unsigned_to_nat(6u);
return x_8;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorIdx___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_PositionError_ctorIdx(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorElim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 1:
{
uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_3 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
lean_dec_ref(x_1);
x_5 = lean_box(x_3);
x_6 = lean_apply_2(x_2, x_5, x_4);
return x_6;
}
case 2:
{
uint8_t x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_7 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_8 = lean_ctor_get(x_1, 0);
lean_inc(x_8);
lean_dec_ref(x_1);
x_9 = lean_box(x_7);
x_10 = lean_apply_2(x_2, x_9, x_8);
return x_10;
}
case 4:
{
uint8_t x_11; uint8_t x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; 
x_11 = lean_ctor_get_uint8(x_1, 0);
x_12 = lean_ctor_get_uint8(x_1, 1);
lean_dec_ref(x_1);
x_13 = lean_box(x_11);
x_14 = lean_box(x_12);
x_15 = lean_apply_2(x_2, x_13, x_14);
return x_15;
}
case 5:
{
return x_2;
}
case 6:
{
uint8_t x_16; uint8_t x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; 
x_16 = lean_ctor_get_uint8(x_1, 0);
x_17 = lean_ctor_get_uint8(x_1, 1);
lean_dec_ref(x_1);
x_18 = lean_box(x_16);
x_19 = lean_box(x_17);
x_20 = lean_apply_2(x_2, x_18, x_19);
return x_20;
}
default: 
{
lean_object* x_21; lean_object* x_22; 
x_21 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_21);
lean_dec(x_1);
x_22 = lean_apply_1(x_2, x_21);
return x_22;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorElim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_chess_Chess_PositionError_ctorElim___redArg(x_3, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_chess_Chess_PositionError_ctorElim(x_1, x_2, x_3, x_4, x_5);
lean_dec(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_duplicateSquare_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_duplicateSquare_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_wrongKingCount_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_wrongKingCount_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_tooManyPawns_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_tooManyPawns_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_pawnOnBackRank_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_pawnOnBackRank_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidCastlingRight_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidCastlingRight_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidEnPassantState_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_invalidEnPassantState_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_opponentKingInCheck_elim___redArg(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_PositionError_ctorElim___redArg(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_opponentKingInCheck_elim(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_object* x_5; 
x_5 = lp_chess_Chess_PositionError_ctorElim___redArg(x_2, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPositionError_repr(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_10; lean_object* x_11; lean_object* x_20; uint8_t x_21; 
x_10 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_10);
lean_dec_ref(x_1);
x_20 = lean_unsigned_to_nat(1024u);
x_21 = lean_nat_dec_le(x_20, x_2);
if (x_21 == 0)
{
lean_object* x_22; 
x_22 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_11 = x_22;
goto block_19;
}
else
{
lean_object* x_23; 
x_23 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_11 = x_23;
goto block_19;
}
block_19:
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; uint8_t x_16; lean_object* x_17; lean_object* x_18; 
x_12 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__4));
x_13 = lp_chess_Chess_instReprSquare_repr___redArg(x_10);
x_14 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_13);
x_15 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_15, 0, x_11);
lean_ctor_set(x_15, 1, x_14);
x_16 = 0;
x_17 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_17, 0, x_15);
lean_ctor_set_uint8(x_17, sizeof(void*)*1, x_16);
x_18 = l_Repr_addAppParen(x_17, x_2);
return x_18;
}
}
case 1:
{
uint8_t x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_42; uint8_t x_43; 
x_24 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_25 = lean_ctor_get(x_1, 0);
lean_inc(x_25);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 x_26 = x_1;
} else {
 lean_dec_ref(x_1);
 x_26 = lean_box(0);
}
x_42 = lean_unsigned_to_nat(1024u);
x_43 = lean_nat_dec_le(x_42, x_2);
if (x_43 == 0)
{
lean_object* x_44; 
x_44 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_27 = x_44;
goto block_41;
}
else
{
lean_object* x_45; 
x_45 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_27 = x_45;
goto block_41;
}
block_41:
{
lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; uint8_t x_38; lean_object* x_39; lean_object* x_40; 
x_28 = lean_box(1);
x_29 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__7));
x_30 = lean_unsigned_to_nat(1024u);
x_31 = lp_chess_Chess_instReprColor_repr(x_24, x_30);
x_32 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_32, 0, x_29);
lean_ctor_set(x_32, 1, x_31);
x_33 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_33, 0, x_32);
lean_ctor_set(x_33, 1, x_28);
x_34 = l_Nat_reprFast(x_25);
x_35 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_35, 0, x_34);
x_36 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_36, 0, x_33);
lean_ctor_set(x_36, 1, x_35);
x_37 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_37, 0, x_27);
lean_ctor_set(x_37, 1, x_36);
x_38 = 0;
if (lean_is_scalar(x_26)) {
 x_39 = lean_alloc_ctor(6, 1, 1);
} else {
 x_39 = x_26;
 lean_ctor_set_tag(x_39, 6);
}
lean_ctor_set(x_39, 0, x_37);
lean_ctor_set_uint8(x_39, sizeof(void*)*1, x_38);
x_40 = l_Repr_addAppParen(x_39, x_2);
return x_40;
}
}
case 2:
{
uint8_t x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_64; uint8_t x_65; 
x_46 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_47 = lean_ctor_get(x_1, 0);
lean_inc(x_47);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 x_48 = x_1;
} else {
 lean_dec_ref(x_1);
 x_48 = lean_box(0);
}
x_64 = lean_unsigned_to_nat(1024u);
x_65 = lean_nat_dec_le(x_64, x_2);
if (x_65 == 0)
{
lean_object* x_66; 
x_66 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_49 = x_66;
goto block_63;
}
else
{
lean_object* x_67; 
x_67 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_49 = x_67;
goto block_63;
}
block_63:
{
lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; lean_object* x_55; lean_object* x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; uint8_t x_60; lean_object* x_61; lean_object* x_62; 
x_50 = lean_box(1);
x_51 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__10));
x_52 = lean_unsigned_to_nat(1024u);
x_53 = lp_chess_Chess_instReprColor_repr(x_46, x_52);
x_54 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_54, 0, x_51);
lean_ctor_set(x_54, 1, x_53);
x_55 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_55, 0, x_54);
lean_ctor_set(x_55, 1, x_50);
x_56 = l_Nat_reprFast(x_47);
x_57 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_57, 0, x_56);
x_58 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_58, 0, x_55);
lean_ctor_set(x_58, 1, x_57);
x_59 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_59, 0, x_49);
lean_ctor_set(x_59, 1, x_58);
x_60 = 0;
if (lean_is_scalar(x_48)) {
 x_61 = lean_alloc_ctor(6, 1, 1);
} else {
 x_61 = x_48;
 lean_ctor_set_tag(x_61, 6);
}
lean_ctor_set(x_61, 0, x_59);
lean_ctor_set_uint8(x_61, sizeof(void*)*1, x_60);
x_62 = l_Repr_addAppParen(x_61, x_2);
return x_62;
}
}
case 3:
{
lean_object* x_68; lean_object* x_69; lean_object* x_78; uint8_t x_79; 
x_68 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_68);
lean_dec_ref(x_1);
x_78 = lean_unsigned_to_nat(1024u);
x_79 = lean_nat_dec_le(x_78, x_2);
if (x_79 == 0)
{
lean_object* x_80; 
x_80 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_69 = x_80;
goto block_77;
}
else
{
lean_object* x_81; 
x_81 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_69 = x_81;
goto block_77;
}
block_77:
{
lean_object* x_70; lean_object* x_71; lean_object* x_72; lean_object* x_73; uint8_t x_74; lean_object* x_75; lean_object* x_76; 
x_70 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__13));
x_71 = lp_chess_Chess_instReprPieceOn_repr___redArg(x_68);
x_72 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_72, 0, x_70);
lean_ctor_set(x_72, 1, x_71);
x_73 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_73, 0, x_69);
lean_ctor_set(x_73, 1, x_72);
x_74 = 0;
x_75 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_75, 0, x_73);
lean_ctor_set_uint8(x_75, sizeof(void*)*1, x_74);
x_76 = l_Repr_addAppParen(x_75, x_2);
return x_76;
}
}
case 4:
{
uint8_t x_82; uint8_t x_83; lean_object* x_84; lean_object* x_98; uint8_t x_99; 
x_82 = lean_ctor_get_uint8(x_1, 0);
x_83 = lean_ctor_get_uint8(x_1, 1);
lean_dec_ref(x_1);
x_98 = lean_unsigned_to_nat(1024u);
x_99 = lean_nat_dec_le(x_98, x_2);
if (x_99 == 0)
{
lean_object* x_100; 
x_100 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_84 = x_100;
goto block_97;
}
else
{
lean_object* x_101; 
x_101 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_84 = x_101;
goto block_97;
}
block_97:
{
lean_object* x_85; lean_object* x_86; lean_object* x_87; lean_object* x_88; lean_object* x_89; lean_object* x_90; lean_object* x_91; lean_object* x_92; lean_object* x_93; uint8_t x_94; lean_object* x_95; lean_object* x_96; 
x_85 = lean_box(1);
x_86 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__16));
x_87 = lean_unsigned_to_nat(1024u);
x_88 = lp_chess_Chess_instReprColor_repr(x_82, x_87);
x_89 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_89, 0, x_86);
lean_ctor_set(x_89, 1, x_88);
x_90 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_90, 0, x_89);
lean_ctor_set(x_90, 1, x_85);
x_91 = lp_chess_Chess_instReprCastleSide_repr(x_83, x_87);
x_92 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_92, 0, x_90);
lean_ctor_set(x_92, 1, x_91);
x_93 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_93, 0, x_84);
lean_ctor_set(x_93, 1, x_92);
x_94 = 0;
x_95 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_95, 0, x_93);
lean_ctor_set_uint8(x_95, sizeof(void*)*1, x_94);
x_96 = l_Repr_addAppParen(x_95, x_2);
return x_96;
}
}
case 5:
{
lean_object* x_102; uint8_t x_103; 
x_102 = lean_unsigned_to_nat(1024u);
x_103 = lean_nat_dec_le(x_102, x_2);
if (x_103 == 0)
{
lean_object* x_104; 
x_104 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_3 = x_104;
goto block_9;
}
else
{
lean_object* x_105; 
x_105 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_3 = x_105;
goto block_9;
}
}
default: 
{
uint8_t x_106; uint8_t x_107; lean_object* x_108; lean_object* x_122; uint8_t x_123; 
x_106 = lean_ctor_get_uint8(x_1, 0);
x_107 = lean_ctor_get_uint8(x_1, 1);
lean_dec_ref(x_1);
x_122 = lean_unsigned_to_nat(1024u);
x_123 = lean_nat_dec_le(x_122, x_2);
if (x_123 == 0)
{
lean_object* x_124; 
x_124 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_108 = x_124;
goto block_121;
}
else
{
lean_object* x_125; 
x_125 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_108 = x_125;
goto block_121;
}
block_121:
{
lean_object* x_109; lean_object* x_110; lean_object* x_111; lean_object* x_112; lean_object* x_113; lean_object* x_114; lean_object* x_115; lean_object* x_116; lean_object* x_117; uint8_t x_118; lean_object* x_119; lean_object* x_120; 
x_109 = lean_box(1);
x_110 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__19));
x_111 = lean_unsigned_to_nat(1024u);
x_112 = lp_chess_Chess_instReprColor_repr(x_106, x_111);
x_113 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_113, 0, x_110);
lean_ctor_set(x_113, 1, x_112);
x_114 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_114, 0, x_113);
lean_ctor_set(x_114, 1, x_109);
x_115 = lp_chess_Chess_instReprColor_repr(x_107, x_111);
x_116 = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(x_116, 0, x_114);
lean_ctor_set(x_116, 1, x_115);
x_117 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_117, 0, x_108);
lean_ctor_set(x_117, 1, x_116);
x_118 = 0;
x_119 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_119, 0, x_117);
lean_ctor_set_uint8(x_119, sizeof(void*)*1, x_118);
x_120 = l_Repr_addAppParen(x_119, x_2);
return x_120;
}
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_chess_Chess_instReprPositionError_repr___closed__1));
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
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprPositionError_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_instReprPositionError_repr(x_1, x_2);
lean_dec(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPositionError_decEq(lean_object* x_1, lean_object* x_2) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_3; uint8_t x_4; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = 0;
switch (lean_obj_tag(x_2)) {
case 0:
{
lean_object* x_5; uint8_t x_6; 
x_5 = lean_ctor_get(x_2, 0);
x_6 = lp_chess_Chess_instDecidableEqSquare_decEq(x_3, x_5);
if (x_6 == 0)
{
return x_4;
}
else
{
return x_6;
}
}
case 5:
{
return x_4;
}
default: 
{
return x_4;
}
}
}
case 1:
{
uint8_t x_7; lean_object* x_8; uint8_t x_9; 
x_7 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_8 = lean_ctor_get(x_1, 0);
x_9 = 0;
switch (lean_obj_tag(x_2)) {
case 1:
{
uint8_t x_10; lean_object* x_11; uint8_t x_12; 
x_10 = lean_ctor_get_uint8(x_2, sizeof(void*)*1);
x_11 = lean_ctor_get(x_2, 0);
x_12 = lp_chess_Chess_instDecidableEqColor(x_7, x_10);
if (x_12 == 0)
{
return x_9;
}
else
{
uint8_t x_13; 
x_13 = lean_nat_dec_eq(x_8, x_11);
if (x_13 == 0)
{
return x_9;
}
else
{
return x_13;
}
}
}
case 5:
{
return x_9;
}
default: 
{
return x_9;
}
}
}
case 2:
{
uint8_t x_14; lean_object* x_15; uint8_t x_16; 
x_14 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_15 = lean_ctor_get(x_1, 0);
x_16 = 0;
switch (lean_obj_tag(x_2)) {
case 2:
{
uint8_t x_17; lean_object* x_18; uint8_t x_19; 
x_17 = lean_ctor_get_uint8(x_2, sizeof(void*)*1);
x_18 = lean_ctor_get(x_2, 0);
x_19 = lp_chess_Chess_instDecidableEqColor(x_14, x_17);
if (x_19 == 0)
{
return x_16;
}
else
{
uint8_t x_20; 
x_20 = lean_nat_dec_eq(x_15, x_18);
if (x_20 == 0)
{
return x_16;
}
else
{
return x_20;
}
}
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
case 3:
{
lean_object* x_21; uint8_t x_22; 
x_21 = lean_ctor_get(x_1, 0);
x_22 = 0;
switch (lean_obj_tag(x_2)) {
case 3:
{
lean_object* x_23; uint8_t x_24; 
x_23 = lean_ctor_get(x_2, 0);
x_24 = lp_chess_Chess_instDecidableEqPieceOn_decEq(x_21, x_23);
if (x_24 == 0)
{
return x_22;
}
else
{
return x_24;
}
}
case 5:
{
return x_22;
}
default: 
{
return x_22;
}
}
}
case 4:
{
uint8_t x_25; uint8_t x_26; uint8_t x_27; 
x_25 = lean_ctor_get_uint8(x_1, 0);
x_26 = lean_ctor_get_uint8(x_1, 1);
x_27 = 0;
switch (lean_obj_tag(x_2)) {
case 4:
{
uint8_t x_28; uint8_t x_29; uint8_t x_30; 
x_28 = lean_ctor_get_uint8(x_2, 0);
x_29 = lean_ctor_get_uint8(x_2, 1);
x_30 = lp_chess_Chess_instDecidableEqColor(x_25, x_28);
if (x_30 == 0)
{
return x_27;
}
else
{
uint8_t x_31; 
x_31 = lp_chess_Chess_instDecidableEqCastleSide(x_26, x_29);
if (x_31 == 0)
{
return x_27;
}
else
{
return x_31;
}
}
}
case 5:
{
return x_27;
}
default: 
{
return x_27;
}
}
}
case 5:
{
if (lean_obj_tag(x_2) == 5)
{
uint8_t x_32; 
x_32 = 1;
return x_32;
}
else
{
uint8_t x_33; 
x_33 = 0;
return x_33;
}
}
default: 
{
uint8_t x_34; uint8_t x_35; uint8_t x_36; 
x_34 = lean_ctor_get_uint8(x_1, 0);
x_35 = lean_ctor_get_uint8(x_1, 1);
x_36 = 0;
switch (lean_obj_tag(x_2)) {
case 5:
{
return x_36;
}
case 6:
{
uint8_t x_37; uint8_t x_38; uint8_t x_39; 
x_37 = lean_ctor_get_uint8(x_2, 0);
x_38 = lean_ctor_get_uint8(x_2, 1);
x_39 = lp_chess_Chess_instDecidableEqColor(x_34, x_37);
if (x_39 == 0)
{
return x_36;
}
else
{
uint8_t x_40; 
x_40 = lp_chess_Chess_instDecidableEqColor(x_35, x_38);
if (x_40 == 0)
{
return x_36;
}
else
{
return x_40;
}
}
}
default: 
{
return x_36;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPositionError_decEq___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqPositionError_decEq(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_instDecidableEqPositionError(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_instDecidableEqPositionError_decEq(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instDecidableEqPositionError___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_instDecidableEqPositionError(x_1, x_2);
lean_dec(x_2);
lean_dec(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Color_other(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
uint8_t x_2; 
x_2 = 1;
return x_2;
}
else
{
uint8_t x_3; 
x_3 = 0;
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_other___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_Color_other(x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_name(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_Color_name___closed__0));
return x_2;
}
else
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_Color_name___closed__1));
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Color_name___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_Color_name(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_name(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_CastleSide_name___closed__0));
return x_2;
}
else
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_CastleSide_name___closed__1));
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastleSide_name___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_CastleSide_name(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_onlyForColor(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_CastlingRights_onlyForColor___closed__0));
return x_2;
}
else
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_CastlingRights_onlyForColor___closed__1));
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_onlyForColor___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_CastlingRights_onlyForColor(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_CastlingRights_canCastle(lean_object* x_1, uint8_t x_2, uint8_t x_3) {
_start:
{
if (x_2 == 0)
{
if (x_3 == 0)
{
uint8_t x_4; 
x_4 = lean_ctor_get_uint8(x_1, 0);
return x_4;
}
else
{
uint8_t x_5; 
x_5 = lean_ctor_get_uint8(x_1, 1);
return x_5;
}
}
else
{
if (x_3 == 0)
{
uint8_t x_6; 
x_6 = lean_ctor_get_uint8(x_1, 2);
return x_6;
}
else
{
uint8_t x_7; 
x_7 = lean_ctor_get_uint8(x_1, 3);
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_canCastle___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; uint8_t x_6; lean_object* x_7; 
x_4 = lean_unbox(x_2);
x_5 = lean_unbox(x_3);
x_6 = lp_chess_Chess_CastlingRights_canCastle(x_1, x_4, x_5);
lean_dec_ref(x_1);
x_7 = lean_box(x_6);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_setCastle(lean_object* x_1, uint8_t x_2, uint8_t x_3, uint8_t x_4) {
_start:
{
if (x_2 == 0)
{
if (x_3 == 0)
{
uint8_t x_5; 
x_5 = !lean_is_exclusive(x_1);
if (x_5 == 0)
{
lean_ctor_set_uint8(x_1, 0, x_4);
return x_1;
}
else
{
uint8_t x_6; uint8_t x_7; uint8_t x_8; lean_object* x_9; 
x_6 = lean_ctor_get_uint8(x_1, 1);
x_7 = lean_ctor_get_uint8(x_1, 2);
x_8 = lean_ctor_get_uint8(x_1, 3);
lean_dec(x_1);
x_9 = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(x_9, 0, x_4);
lean_ctor_set_uint8(x_9, 1, x_6);
lean_ctor_set_uint8(x_9, 2, x_7);
lean_ctor_set_uint8(x_9, 3, x_8);
return x_9;
}
}
else
{
uint8_t x_10; 
x_10 = !lean_is_exclusive(x_1);
if (x_10 == 0)
{
lean_ctor_set_uint8(x_1, 1, x_4);
return x_1;
}
else
{
uint8_t x_11; uint8_t x_12; uint8_t x_13; lean_object* x_14; 
x_11 = lean_ctor_get_uint8(x_1, 0);
x_12 = lean_ctor_get_uint8(x_1, 2);
x_13 = lean_ctor_get_uint8(x_1, 3);
lean_dec(x_1);
x_14 = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(x_14, 0, x_11);
lean_ctor_set_uint8(x_14, 1, x_4);
lean_ctor_set_uint8(x_14, 2, x_12);
lean_ctor_set_uint8(x_14, 3, x_13);
return x_14;
}
}
}
else
{
if (x_3 == 0)
{
uint8_t x_15; 
x_15 = !lean_is_exclusive(x_1);
if (x_15 == 0)
{
lean_ctor_set_uint8(x_1, 2, x_4);
return x_1;
}
else
{
uint8_t x_16; uint8_t x_17; uint8_t x_18; lean_object* x_19; 
x_16 = lean_ctor_get_uint8(x_1, 0);
x_17 = lean_ctor_get_uint8(x_1, 1);
x_18 = lean_ctor_get_uint8(x_1, 3);
lean_dec(x_1);
x_19 = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(x_19, 0, x_16);
lean_ctor_set_uint8(x_19, 1, x_17);
lean_ctor_set_uint8(x_19, 2, x_4);
lean_ctor_set_uint8(x_19, 3, x_18);
return x_19;
}
}
else
{
uint8_t x_20; 
x_20 = !lean_is_exclusive(x_1);
if (x_20 == 0)
{
lean_ctor_set_uint8(x_1, 3, x_4);
return x_1;
}
else
{
uint8_t x_21; uint8_t x_22; uint8_t x_23; lean_object* x_24; 
x_21 = lean_ctor_get_uint8(x_1, 0);
x_22 = lean_ctor_get_uint8(x_1, 1);
x_23 = lean_ctor_get_uint8(x_1, 2);
lean_dec(x_1);
x_24 = lean_alloc_ctor(0, 0, 4);
lean_ctor_set_uint8(x_24, 0, x_21);
lean_ctor_set_uint8(x_24, 1, x_22);
lean_ctor_set_uint8(x_24, 2, x_23);
lean_ctor_set_uint8(x_24, 3, x_4);
return x_24;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_setCastle___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; uint8_t x_6; uint8_t x_7; lean_object* x_8; 
x_5 = lean_unbox(x_2);
x_6 = lean_unbox(x_3);
x_7 = lean_unbox(x_4);
x_8 = lp_chess_Chess_CastlingRights_setCastle(x_1, x_5, x_6, x_7);
return x_8;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableKing(lean_object* x_1, uint8_t x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; 
x_3 = 0;
x_4 = 0;
x_5 = lp_chess_Chess_CastlingRights_setCastle(x_1, x_2, x_3, x_4);
x_6 = 1;
x_7 = lp_chess_Chess_CastlingRights_setCastle(x_5, x_2, x_6, x_4);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_CastlingRights_disableKing___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_CastlingRights_disableKing(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT uint32_t lp_chess_Chess_Piece_symbol(lean_object* x_1) {
_start:
{
uint8_t x_2; 
x_2 = lean_ctor_get_uint8(x_1, 0);
if (x_2 == 0)
{
uint8_t x_3; 
x_3 = lean_ctor_get_uint8(x_1, 1);
switch (x_3) {
case 0:
{
uint32_t x_4; 
x_4 = 75;
return x_4;
}
case 1:
{
uint32_t x_5; 
x_5 = 81;
return x_5;
}
case 2:
{
uint32_t x_6; 
x_6 = 82;
return x_6;
}
case 3:
{
uint32_t x_7; 
x_7 = 66;
return x_7;
}
case 4:
{
uint32_t x_8; 
x_8 = 78;
return x_8;
}
default: 
{
uint32_t x_9; 
x_9 = 80;
return x_9;
}
}
}
else
{
uint8_t x_10; 
x_10 = lean_ctor_get_uint8(x_1, 1);
switch (x_10) {
case 0:
{
uint32_t x_11; 
x_11 = 107;
return x_11;
}
case 1:
{
uint32_t x_12; 
x_12 = 113;
return x_12;
}
case 2:
{
uint32_t x_13; 
x_13 = 114;
return x_13;
}
case 3:
{
uint32_t x_14; 
x_14 = 98;
return x_14;
}
case 4:
{
uint32_t x_15; 
x_15 = 110;
return x_15;
}
default: 
{
uint32_t x_16; 
x_16 = 112;
return x_16;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_symbol___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_Piece_symbol(x_1);
lean_dec_ref(x_1);
x_3 = lean_box_uint32(x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__0___boxed__const__1(void) {
_start:
{
uint32_t x_1; lean_object* x_2; 
x_1 = 113;
x_2 = lean_box_uint32(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_chess_Chess_PieceKind_promotionChar___closed__0___boxed__const__1;
x_2 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_2, 0, x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__1___boxed__const__1(void) {
_start:
{
uint32_t x_1; lean_object* x_2; 
x_1 = 114;
x_2 = lean_box_uint32(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__1(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_chess_Chess_PieceKind_promotionChar___closed__1___boxed__const__1;
x_2 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_2, 0, x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__2___boxed__const__1(void) {
_start:
{
uint32_t x_1; lean_object* x_2; 
x_1 = 98;
x_2 = lean_box_uint32(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_chess_Chess_PieceKind_promotionChar___closed__2___boxed__const__1;
x_2 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_2, 0, x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__3___boxed__const__1(void) {
_start:
{
uint32_t x_1; lean_object* x_2; 
x_1 = 110;
x_2 = lean_box_uint32(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_PieceKind_promotionChar___closed__3(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lp_chess_Chess_PieceKind_promotionChar___closed__3___boxed__const__1;
x_2 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_2, 0, x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar(uint8_t x_1) {
_start:
{
switch (x_1) {
case 1:
{
lean_object* x_2; 
x_2 = lean_obj_once(&lp_chess_Chess_PieceKind_promotionChar___closed__0, &lp_chess_Chess_PieceKind_promotionChar___closed__0_once, _init_lp_chess_Chess_PieceKind_promotionChar___closed__0);
return x_2;
}
case 2:
{
lean_object* x_3; 
x_3 = lean_obj_once(&lp_chess_Chess_PieceKind_promotionChar___closed__1, &lp_chess_Chess_PieceKind_promotionChar___closed__1_once, _init_lp_chess_Chess_PieceKind_promotionChar___closed__1);
return x_3;
}
case 3:
{
lean_object* x_4; 
x_4 = lean_obj_once(&lp_chess_Chess_PieceKind_promotionChar___closed__2, &lp_chess_Chess_PieceKind_promotionChar___closed__2_once, _init_lp_chess_Chess_PieceKind_promotionChar___closed__2);
return x_4;
}
case 4:
{
lean_object* x_5; 
x_5 = lean_obj_once(&lp_chess_Chess_PieceKind_promotionChar___closed__3, &lp_chess_Chess_PieceKind_promotionChar___closed__3_once, _init_lp_chess_Chess_PieceKind_promotionChar___closed__3);
return x_5;
}
default: 
{
lean_object* x_6; 
x_6 = lean_box(0);
return x_6;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceKind_promotionChar___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_PieceKind_promotionChar(x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_promotionCharToKind___closed__0(void) {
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
static lean_object* _init_lp_chess_Chess_promotionCharToKind___closed__1(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 2;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_promotionCharToKind___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 3;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_promotionCharToKind___closed__3(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 4;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_promotionCharToKind(uint32_t x_1) {
_start:
{
uint32_t x_10; uint8_t x_11; 
x_10 = 113;
x_11 = lean_uint32_dec_eq(x_1, x_10);
if (x_11 == 0)
{
uint32_t x_12; uint8_t x_13; 
x_12 = 81;
x_13 = lean_uint32_dec_eq(x_1, x_12);
if (x_13 == 0)
{
uint32_t x_14; uint8_t x_15; 
x_14 = 114;
x_15 = lean_uint32_dec_eq(x_1, x_14);
if (x_15 == 0)
{
uint32_t x_16; uint8_t x_17; 
x_16 = 82;
x_17 = lean_uint32_dec_eq(x_1, x_16);
if (x_17 == 0)
{
uint32_t x_18; uint8_t x_19; 
x_18 = 98;
x_19 = lean_uint32_dec_eq(x_1, x_18);
if (x_19 == 0)
{
uint32_t x_20; uint8_t x_21; 
x_20 = 66;
x_21 = lean_uint32_dec_eq(x_1, x_20);
if (x_21 == 0)
{
uint32_t x_22; uint8_t x_23; 
x_22 = 110;
x_23 = lean_uint32_dec_eq(x_1, x_22);
if (x_23 == 0)
{
uint32_t x_24; uint8_t x_25; 
x_24 = 78;
x_25 = lean_uint32_dec_eq(x_1, x_24);
if (x_25 == 0)
{
lean_object* x_26; 
x_26 = lean_box(0);
return x_26;
}
else
{
goto block_9;
}
}
else
{
goto block_9;
}
}
else
{
goto block_7;
}
}
else
{
goto block_7;
}
}
else
{
goto block_5;
}
}
else
{
goto block_5;
}
}
else
{
goto block_3;
}
}
else
{
goto block_3;
}
block_3:
{
lean_object* x_2; 
x_2 = lean_obj_once(&lp_chess_Chess_promotionCharToKind___closed__0, &lp_chess_Chess_promotionCharToKind___closed__0_once, _init_lp_chess_Chess_promotionCharToKind___closed__0);
return x_2;
}
block_5:
{
lean_object* x_4; 
x_4 = lean_obj_once(&lp_chess_Chess_promotionCharToKind___closed__1, &lp_chess_Chess_promotionCharToKind___closed__1_once, _init_lp_chess_Chess_promotionCharToKind___closed__1);
return x_4;
}
block_7:
{
lean_object* x_6; 
x_6 = lean_obj_once(&lp_chess_Chess_promotionCharToKind___closed__2, &lp_chess_Chess_promotionCharToKind___closed__2_once, _init_lp_chess_Chess_promotionCharToKind___closed__2);
return x_6;
}
block_9:
{
lean_object* x_8; 
x_8 = lean_obj_once(&lp_chess_Chess_promotionCharToKind___closed__3, &lp_chess_Chess_promotionCharToKind___closed__3_once, _init_lp_chess_Chess_promotionCharToKind___closed__3);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_promotionCharToKind___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; lean_object* x_3; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = lp_chess_Chess_promotionCharToKind(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Square_isValid(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get(x_1, 1);
x_4 = lean_unsigned_to_nat(8u);
x_5 = lean_nat_dec_lt(x_2, x_4);
if (x_5 == 0)
{
return x_5;
}
else
{
uint8_t x_6; 
x_6 = lean_nat_dec_lt(x_3, x_4);
return x_6;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Square_isValid___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_Square_isValid(x_1);
lean_dec_ref(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_fileToNat(uint32_t x_1) {
_start:
{
uint32_t x_18; uint8_t x_19; 
x_18 = 97;
x_19 = lean_uint32_dec_eq(x_1, x_18);
if (x_19 == 0)
{
uint32_t x_20; uint8_t x_21; 
x_20 = 98;
x_21 = lean_uint32_dec_eq(x_1, x_20);
if (x_21 == 0)
{
uint32_t x_22; uint8_t x_23; 
x_22 = 99;
x_23 = lean_uint32_dec_eq(x_1, x_22);
if (x_23 == 0)
{
uint32_t x_24; uint8_t x_25; 
x_24 = 100;
x_25 = lean_uint32_dec_eq(x_1, x_24);
if (x_25 == 0)
{
uint32_t x_26; uint8_t x_27; 
x_26 = 101;
x_27 = lean_uint32_dec_eq(x_1, x_26);
if (x_27 == 0)
{
uint32_t x_28; uint8_t x_29; 
x_28 = 102;
x_29 = lean_uint32_dec_eq(x_1, x_28);
if (x_29 == 0)
{
uint32_t x_30; uint8_t x_31; 
x_30 = 103;
x_31 = lean_uint32_dec_eq(x_1, x_30);
if (x_31 == 0)
{
uint32_t x_32; uint8_t x_33; 
x_32 = 104;
x_33 = lean_uint32_dec_eq(x_1, x_32);
if (x_33 == 0)
{
uint32_t x_34; uint8_t x_35; 
x_34 = 65;
x_35 = lean_uint32_dec_eq(x_1, x_34);
if (x_35 == 0)
{
uint32_t x_36; uint8_t x_37; 
x_36 = 66;
x_37 = lean_uint32_dec_eq(x_1, x_36);
if (x_37 == 0)
{
uint32_t x_38; uint8_t x_39; 
x_38 = 67;
x_39 = lean_uint32_dec_eq(x_1, x_38);
if (x_39 == 0)
{
uint32_t x_40; uint8_t x_41; 
x_40 = 68;
x_41 = lean_uint32_dec_eq(x_1, x_40);
if (x_41 == 0)
{
uint32_t x_42; uint8_t x_43; 
x_42 = 69;
x_43 = lean_uint32_dec_eq(x_1, x_42);
if (x_43 == 0)
{
uint32_t x_44; uint8_t x_45; 
x_44 = 70;
x_45 = lean_uint32_dec_eq(x_1, x_44);
if (x_45 == 0)
{
uint32_t x_46; uint8_t x_47; 
x_46 = 71;
x_47 = lean_uint32_dec_eq(x_1, x_46);
if (x_47 == 0)
{
uint32_t x_48; uint8_t x_49; 
x_48 = 72;
x_49 = lean_uint32_dec_eq(x_1, x_48);
if (x_49 == 0)
{
lean_object* x_50; 
x_50 = lean_box(0);
return x_50;
}
else
{
goto block_17;
}
}
else
{
goto block_15;
}
}
else
{
goto block_13;
}
}
else
{
goto block_11;
}
}
else
{
goto block_9;
}
}
else
{
goto block_7;
}
}
else
{
goto block_5;
}
}
else
{
goto block_3;
}
}
else
{
goto block_17;
}
}
else
{
goto block_15;
}
}
else
{
goto block_13;
}
}
else
{
goto block_11;
}
}
else
{
goto block_9;
}
}
else
{
goto block_7;
}
}
else
{
goto block_5;
}
}
else
{
goto block_3;
}
block_3:
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__0));
return x_2;
}
block_5:
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__1));
return x_4;
}
block_7:
{
lean_object* x_6; 
x_6 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__2));
return x_6;
}
block_9:
{
lean_object* x_8; 
x_8 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__3));
return x_8;
}
block_11:
{
lean_object* x_10; 
x_10 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__4));
return x_10;
}
block_13:
{
lean_object* x_12; 
x_12 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__5));
return x_12;
}
block_15:
{
lean_object* x_14; 
x_14 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__6));
return x_14;
}
block_17:
{
lean_object* x_16; 
x_16 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__7));
return x_16;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_fileToNat___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; lean_object* x_3; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = lp_chess_Chess_fileToNat(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_rankToNat(uint32_t x_1) {
_start:
{
uint32_t x_2; uint8_t x_3; 
x_2 = 49;
x_3 = lean_uint32_dec_eq(x_1, x_2);
if (x_3 == 0)
{
uint32_t x_4; uint8_t x_5; 
x_4 = 50;
x_5 = lean_uint32_dec_eq(x_1, x_4);
if (x_5 == 0)
{
uint32_t x_6; uint8_t x_7; 
x_6 = 51;
x_7 = lean_uint32_dec_eq(x_1, x_6);
if (x_7 == 0)
{
uint32_t x_8; uint8_t x_9; 
x_8 = 52;
x_9 = lean_uint32_dec_eq(x_1, x_8);
if (x_9 == 0)
{
uint32_t x_10; uint8_t x_11; 
x_10 = 53;
x_11 = lean_uint32_dec_eq(x_1, x_10);
if (x_11 == 0)
{
uint32_t x_12; uint8_t x_13; 
x_12 = 54;
x_13 = lean_uint32_dec_eq(x_1, x_12);
if (x_13 == 0)
{
uint32_t x_14; uint8_t x_15; 
x_14 = 55;
x_15 = lean_uint32_dec_eq(x_1, x_14);
if (x_15 == 0)
{
uint32_t x_16; uint8_t x_17; 
x_16 = 56;
x_17 = lean_uint32_dec_eq(x_1, x_16);
if (x_17 == 0)
{
lean_object* x_18; 
x_18 = lean_box(0);
return x_18;
}
else
{
lean_object* x_19; 
x_19 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__7));
return x_19;
}
}
else
{
lean_object* x_20; 
x_20 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__6));
return x_20;
}
}
else
{
lean_object* x_21; 
x_21 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__5));
return x_21;
}
}
else
{
lean_object* x_22; 
x_22 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__4));
return x_22;
}
}
else
{
lean_object* x_23; 
x_23 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__3));
return x_23;
}
}
else
{
lean_object* x_24; 
x_24 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__2));
return x_24;
}
}
else
{
lean_object* x_25; 
x_25 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__1));
return x_25;
}
}
else
{
lean_object* x_26; 
x_26 = ((lean_object*)(lp_chess_Chess_fileToNat___closed__0));
return x_26;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_rankToNat___boxed(lean_object* x_1) {
_start:
{
uint32_t x_2; lean_object* x_3; 
x_2 = lean_unbox_uint32(x_1);
lean_dec(x_1);
x_3 = lp_chess_Chess_rankToNat(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_parseSquare(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lean_string_data(x_1);
if (lean_obj_tag(x_2) == 1)
{
lean_object* x_3; 
x_3 = lean_ctor_get(x_2, 1);
lean_inc(x_3);
if (lean_obj_tag(x_3) == 1)
{
lean_object* x_4; 
x_4 = lean_ctor_get(x_3, 1);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; uint8_t x_6; 
x_5 = lean_ctor_get(x_2, 0);
lean_inc(x_5);
lean_dec_ref(x_2);
x_6 = !lean_is_exclusive(x_3);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; uint32_t x_9; lean_object* x_10; 
x_7 = lean_ctor_get(x_3, 0);
x_8 = lean_ctor_get(x_3, 1);
lean_dec(x_8);
x_9 = lean_unbox_uint32(x_5);
lean_dec(x_5);
x_10 = lp_chess_Chess_fileToNat(x_9);
if (lean_obj_tag(x_10) == 1)
{
lean_object* x_11; uint32_t x_12; lean_object* x_13; 
x_11 = lean_ctor_get(x_10, 0);
lean_inc(x_11);
lean_dec_ref(x_10);
x_12 = lean_unbox_uint32(x_7);
lean_dec(x_7);
x_13 = lp_chess_Chess_rankToNat(x_12);
if (lean_obj_tag(x_13) == 1)
{
uint8_t x_14; 
x_14 = !lean_is_exclusive(x_13);
if (x_14 == 0)
{
lean_object* x_15; 
x_15 = lean_ctor_get(x_13, 0);
lean_ctor_set_tag(x_3, 0);
lean_ctor_set(x_3, 1, x_15);
lean_ctor_set(x_3, 0, x_11);
lean_ctor_set(x_13, 0, x_3);
return x_13;
}
else
{
lean_object* x_16; lean_object* x_17; 
x_16 = lean_ctor_get(x_13, 0);
lean_inc(x_16);
lean_dec(x_13);
lean_ctor_set_tag(x_3, 0);
lean_ctor_set(x_3, 1, x_16);
lean_ctor_set(x_3, 0, x_11);
x_17 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_17, 0, x_3);
return x_17;
}
}
else
{
lean_object* x_18; 
lean_dec(x_13);
lean_dec(x_11);
lean_free_object(x_3);
x_18 = lean_box(0);
return x_18;
}
}
else
{
lean_object* x_19; 
lean_dec(x_10);
lean_free_object(x_3);
lean_dec(x_7);
x_19 = lean_box(0);
return x_19;
}
}
else
{
lean_object* x_20; uint32_t x_21; lean_object* x_22; 
x_20 = lean_ctor_get(x_3, 0);
lean_inc(x_20);
lean_dec(x_3);
x_21 = lean_unbox_uint32(x_5);
lean_dec(x_5);
x_22 = lp_chess_Chess_fileToNat(x_21);
if (lean_obj_tag(x_22) == 1)
{
lean_object* x_23; uint32_t x_24; lean_object* x_25; 
x_23 = lean_ctor_get(x_22, 0);
lean_inc(x_23);
lean_dec_ref(x_22);
x_24 = lean_unbox_uint32(x_20);
lean_dec(x_20);
x_25 = lp_chess_Chess_rankToNat(x_24);
if (lean_obj_tag(x_25) == 1)
{
lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; 
x_26 = lean_ctor_get(x_25, 0);
lean_inc(x_26);
if (lean_is_exclusive(x_25)) {
 lean_ctor_release(x_25, 0);
 x_27 = x_25;
} else {
 lean_dec_ref(x_25);
 x_27 = lean_box(0);
}
x_28 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_28, 0, x_23);
lean_ctor_set(x_28, 1, x_26);
if (lean_is_scalar(x_27)) {
 x_29 = lean_alloc_ctor(1, 1, 0);
} else {
 x_29 = x_27;
}
lean_ctor_set(x_29, 0, x_28);
return x_29;
}
else
{
lean_object* x_30; 
lean_dec(x_25);
lean_dec(x_23);
x_30 = lean_box(0);
return x_30;
}
}
else
{
lean_object* x_31; 
lean_dec(x_22);
lean_dec(x_20);
x_31 = lean_box(0);
return x_31;
}
}
}
else
{
lean_object* x_32; 
lean_dec_ref(x_3);
lean_dec_ref(x_2);
x_32 = lean_box(0);
return x_32;
}
}
else
{
lean_object* x_33; 
lean_dec_ref(x_2);
lean_dec(x_3);
x_33 = lean_box(0);
return x_33;
}
}
else
{
lean_object* x_34; 
lean_dec(x_2);
x_34 = lean_box(0);
return x_34;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_parseMove(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_string_utf8_byte_size(x_1);
x_4 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_4, 0, x_1);
lean_ctor_set(x_4, 1, x_2);
lean_ctor_set(x_4, 2, x_3);
x_5 = l_String_Slice_trimAscii(x_4);
lean_dec_ref(x_4);
x_6 = l_String_Slice_toString(x_5);
lean_dec_ref(x_5);
x_7 = lean_string_data(x_6);
if (lean_obj_tag(x_7) == 1)
{
lean_object* x_8; 
x_8 = lean_ctor_get(x_7, 1);
lean_inc(x_8);
if (lean_obj_tag(x_8) == 1)
{
lean_object* x_9; 
x_9 = lean_ctor_get(x_8, 1);
lean_inc(x_9);
if (lean_obj_tag(x_9) == 1)
{
lean_object* x_10; 
x_10 = lean_ctor_get(x_9, 1);
lean_inc(x_10);
if (lean_obj_tag(x_10) == 1)
{
lean_object* x_11; 
x_11 = lean_ctor_get(x_10, 1);
lean_inc(x_11);
if (lean_obj_tag(x_11) == 0)
{
uint8_t x_12; 
x_12 = !lean_is_exclusive(x_10);
if (x_12 == 0)
{
lean_object* x_13; lean_object* x_14; lean_object* x_15; uint8_t x_16; 
x_13 = lean_ctor_get(x_10, 1);
lean_dec(x_13);
x_14 = lean_ctor_get(x_10, 0);
lean_dec(x_14);
x_15 = lean_ctor_get(x_7, 0);
lean_inc(x_15);
lean_dec_ref(x_7);
x_16 = !lean_is_exclusive(x_8);
if (x_16 == 0)
{
lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; 
x_17 = lean_ctor_get(x_8, 0);
x_18 = lean_ctor_get(x_8, 1);
lean_dec(x_18);
lean_ctor_set(x_10, 0, x_17);
lean_ctor_set(x_8, 1, x_10);
lean_ctor_set(x_8, 0, x_15);
x_19 = lean_string_mk(x_8);
x_20 = lp_chess_Chess_parseSquare(x_19);
if (lean_obj_tag(x_20) == 1)
{
lean_object* x_21; lean_object* x_22; lean_object* x_23; 
x_21 = lean_ctor_get(x_20, 0);
lean_inc(x_21);
lean_dec_ref(x_20);
x_22 = lean_string_mk(x_9);
x_23 = lp_chess_Chess_parseSquare(x_22);
if (lean_obj_tag(x_23) == 1)
{
uint8_t x_24; 
x_24 = !lean_is_exclusive(x_23);
if (x_24 == 0)
{
lean_object* x_25; lean_object* x_26; lean_object* x_27; 
x_25 = lean_ctor_get(x_23, 0);
x_26 = lean_box(0);
x_27 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_27, 0, x_21);
lean_ctor_set(x_27, 1, x_25);
lean_ctor_set(x_27, 2, x_26);
lean_ctor_set(x_23, 0, x_27);
return x_23;
}
else
{
lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; 
x_28 = lean_ctor_get(x_23, 0);
lean_inc(x_28);
lean_dec(x_23);
x_29 = lean_box(0);
x_30 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_30, 0, x_21);
lean_ctor_set(x_30, 1, x_28);
lean_ctor_set(x_30, 2, x_29);
x_31 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_31, 0, x_30);
return x_31;
}
}
else
{
lean_object* x_32; 
lean_dec(x_23);
lean_dec(x_21);
x_32 = lean_box(0);
return x_32;
}
}
else
{
lean_object* x_33; 
lean_dec(x_20);
lean_dec_ref(x_9);
x_33 = lean_box(0);
return x_33;
}
}
else
{
lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; 
x_34 = lean_ctor_get(x_8, 0);
lean_inc(x_34);
lean_dec(x_8);
lean_ctor_set(x_10, 0, x_34);
x_35 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_35, 0, x_15);
lean_ctor_set(x_35, 1, x_10);
x_36 = lean_string_mk(x_35);
x_37 = lp_chess_Chess_parseSquare(x_36);
if (lean_obj_tag(x_37) == 1)
{
lean_object* x_38; lean_object* x_39; lean_object* x_40; 
x_38 = lean_ctor_get(x_37, 0);
lean_inc(x_38);
lean_dec_ref(x_37);
x_39 = lean_string_mk(x_9);
x_40 = lp_chess_Chess_parseSquare(x_39);
if (lean_obj_tag(x_40) == 1)
{
lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; 
x_41 = lean_ctor_get(x_40, 0);
lean_inc(x_41);
if (lean_is_exclusive(x_40)) {
 lean_ctor_release(x_40, 0);
 x_42 = x_40;
} else {
 lean_dec_ref(x_40);
 x_42 = lean_box(0);
}
x_43 = lean_box(0);
x_44 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_44, 0, x_38);
lean_ctor_set(x_44, 1, x_41);
lean_ctor_set(x_44, 2, x_43);
if (lean_is_scalar(x_42)) {
 x_45 = lean_alloc_ctor(1, 1, 0);
} else {
 x_45 = x_42;
}
lean_ctor_set(x_45, 0, x_44);
return x_45;
}
else
{
lean_object* x_46; 
lean_dec(x_40);
lean_dec(x_38);
x_46 = lean_box(0);
return x_46;
}
}
else
{
lean_object* x_47; 
lean_dec(x_37);
lean_dec_ref(x_9);
x_47 = lean_box(0);
return x_47;
}
}
}
else
{
lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; lean_object* x_54; 
lean_dec(x_10);
x_48 = lean_ctor_get(x_7, 0);
lean_inc(x_48);
lean_dec_ref(x_7);
x_49 = lean_ctor_get(x_8, 0);
lean_inc(x_49);
if (lean_is_exclusive(x_8)) {
 lean_ctor_release(x_8, 0);
 lean_ctor_release(x_8, 1);
 x_50 = x_8;
} else {
 lean_dec_ref(x_8);
 x_50 = lean_box(0);
}
x_51 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_51, 0, x_49);
lean_ctor_set(x_51, 1, x_11);
if (lean_is_scalar(x_50)) {
 x_52 = lean_alloc_ctor(1, 2, 0);
} else {
 x_52 = x_50;
}
lean_ctor_set(x_52, 0, x_48);
lean_ctor_set(x_52, 1, x_51);
x_53 = lean_string_mk(x_52);
x_54 = lp_chess_Chess_parseSquare(x_53);
if (lean_obj_tag(x_54) == 1)
{
lean_object* x_55; lean_object* x_56; lean_object* x_57; 
x_55 = lean_ctor_get(x_54, 0);
lean_inc(x_55);
lean_dec_ref(x_54);
x_56 = lean_string_mk(x_9);
x_57 = lp_chess_Chess_parseSquare(x_56);
if (lean_obj_tag(x_57) == 1)
{
lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; lean_object* x_62; 
x_58 = lean_ctor_get(x_57, 0);
lean_inc(x_58);
if (lean_is_exclusive(x_57)) {
 lean_ctor_release(x_57, 0);
 x_59 = x_57;
} else {
 lean_dec_ref(x_57);
 x_59 = lean_box(0);
}
x_60 = lean_box(0);
x_61 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_61, 0, x_55);
lean_ctor_set(x_61, 1, x_58);
lean_ctor_set(x_61, 2, x_60);
if (lean_is_scalar(x_59)) {
 x_62 = lean_alloc_ctor(1, 1, 0);
} else {
 x_62 = x_59;
}
lean_ctor_set(x_62, 0, x_61);
return x_62;
}
else
{
lean_object* x_63; 
lean_dec(x_57);
lean_dec(x_55);
x_63 = lean_box(0);
return x_63;
}
}
else
{
lean_object* x_64; 
lean_dec(x_54);
lean_dec_ref(x_9);
x_64 = lean_box(0);
return x_64;
}
}
}
else
{
lean_object* x_65; 
x_65 = lean_ctor_get(x_11, 1);
lean_inc(x_65);
if (lean_obj_tag(x_65) == 0)
{
lean_object* x_66; uint8_t x_67; 
x_66 = lean_ctor_get(x_7, 0);
lean_inc(x_66);
lean_dec_ref(x_7);
x_67 = !lean_is_exclusive(x_8);
if (x_67 == 0)
{
lean_object* x_68; lean_object* x_69; uint8_t x_70; 
x_68 = lean_ctor_get(x_8, 0);
x_69 = lean_ctor_get(x_8, 1);
lean_dec(x_69);
x_70 = !lean_is_exclusive(x_9);
if (x_70 == 0)
{
lean_object* x_71; lean_object* x_72; uint8_t x_73; 
x_71 = lean_ctor_get(x_9, 0);
x_72 = lean_ctor_get(x_9, 1);
lean_dec(x_72);
x_73 = !lean_is_exclusive(x_10);
if (x_73 == 0)
{
lean_object* x_74; lean_object* x_75; uint8_t x_76; 
x_74 = lean_ctor_get(x_10, 0);
x_75 = lean_ctor_get(x_10, 1);
lean_dec(x_75);
x_76 = !lean_is_exclusive(x_11);
if (x_76 == 0)
{
lean_object* x_77; lean_object* x_78; lean_object* x_79; lean_object* x_80; 
x_77 = lean_ctor_get(x_11, 0);
x_78 = lean_ctor_get(x_11, 1);
lean_dec(x_78);
lean_ctor_set(x_11, 0, x_68);
lean_ctor_set(x_10, 0, x_66);
x_79 = lean_string_mk(x_10);
x_80 = lp_chess_Chess_parseSquare(x_79);
if (lean_obj_tag(x_80) == 1)
{
lean_object* x_81; lean_object* x_82; lean_object* x_83; 
x_81 = lean_ctor_get(x_80, 0);
lean_inc(x_81);
lean_dec_ref(x_80);
lean_ctor_set(x_9, 1, x_65);
lean_ctor_set(x_9, 0, x_74);
lean_ctor_set(x_8, 0, x_71);
x_82 = lean_string_mk(x_8);
x_83 = lp_chess_Chess_parseSquare(x_82);
if (lean_obj_tag(x_83) == 1)
{
uint8_t x_84; 
x_84 = !lean_is_exclusive(x_83);
if (x_84 == 0)
{
lean_object* x_85; uint32_t x_86; lean_object* x_87; 
x_85 = lean_ctor_get(x_83, 0);
x_86 = lean_unbox_uint32(x_77);
lean_dec(x_77);
x_87 = lp_chess_Chess_promotionCharToKind(x_86);
if (lean_obj_tag(x_87) == 1)
{
lean_object* x_88; 
x_88 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_88, 0, x_81);
lean_ctor_set(x_88, 1, x_85);
lean_ctor_set(x_88, 2, x_87);
lean_ctor_set(x_83, 0, x_88);
return x_83;
}
else
{
lean_object* x_89; 
lean_dec(x_87);
lean_free_object(x_83);
lean_dec(x_85);
lean_dec(x_81);
x_89 = lean_box(0);
return x_89;
}
}
else
{
lean_object* x_90; uint32_t x_91; lean_object* x_92; 
x_90 = lean_ctor_get(x_83, 0);
lean_inc(x_90);
lean_dec(x_83);
x_91 = lean_unbox_uint32(x_77);
lean_dec(x_77);
x_92 = lp_chess_Chess_promotionCharToKind(x_91);
if (lean_obj_tag(x_92) == 1)
{
lean_object* x_93; lean_object* x_94; 
x_93 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_93, 0, x_81);
lean_ctor_set(x_93, 1, x_90);
lean_ctor_set(x_93, 2, x_92);
x_94 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_94, 0, x_93);
return x_94;
}
else
{
lean_object* x_95; 
lean_dec(x_92);
lean_dec(x_90);
lean_dec(x_81);
x_95 = lean_box(0);
return x_95;
}
}
}
else
{
lean_object* x_96; 
lean_dec(x_83);
lean_dec(x_81);
lean_dec(x_77);
x_96 = lean_box(0);
return x_96;
}
}
else
{
lean_object* x_97; 
lean_dec(x_80);
lean_dec(x_77);
lean_dec(x_74);
lean_free_object(x_9);
lean_dec(x_71);
lean_free_object(x_8);
x_97 = lean_box(0);
return x_97;
}
}
else
{
lean_object* x_98; lean_object* x_99; lean_object* x_100; lean_object* x_101; 
x_98 = lean_ctor_get(x_11, 0);
lean_inc(x_98);
lean_dec(x_11);
x_99 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_99, 0, x_68);
lean_ctor_set(x_99, 1, x_65);
lean_ctor_set(x_10, 1, x_99);
lean_ctor_set(x_10, 0, x_66);
x_100 = lean_string_mk(x_10);
x_101 = lp_chess_Chess_parseSquare(x_100);
if (lean_obj_tag(x_101) == 1)
{
lean_object* x_102; lean_object* x_103; lean_object* x_104; 
x_102 = lean_ctor_get(x_101, 0);
lean_inc(x_102);
lean_dec_ref(x_101);
lean_ctor_set(x_9, 1, x_65);
lean_ctor_set(x_9, 0, x_74);
lean_ctor_set(x_8, 0, x_71);
x_103 = lean_string_mk(x_8);
x_104 = lp_chess_Chess_parseSquare(x_103);
if (lean_obj_tag(x_104) == 1)
{
lean_object* x_105; lean_object* x_106; uint32_t x_107; lean_object* x_108; 
x_105 = lean_ctor_get(x_104, 0);
lean_inc(x_105);
if (lean_is_exclusive(x_104)) {
 lean_ctor_release(x_104, 0);
 x_106 = x_104;
} else {
 lean_dec_ref(x_104);
 x_106 = lean_box(0);
}
x_107 = lean_unbox_uint32(x_98);
lean_dec(x_98);
x_108 = lp_chess_Chess_promotionCharToKind(x_107);
if (lean_obj_tag(x_108) == 1)
{
lean_object* x_109; lean_object* x_110; 
x_109 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_109, 0, x_102);
lean_ctor_set(x_109, 1, x_105);
lean_ctor_set(x_109, 2, x_108);
if (lean_is_scalar(x_106)) {
 x_110 = lean_alloc_ctor(1, 1, 0);
} else {
 x_110 = x_106;
}
lean_ctor_set(x_110, 0, x_109);
return x_110;
}
else
{
lean_object* x_111; 
lean_dec(x_108);
lean_dec(x_106);
lean_dec(x_105);
lean_dec(x_102);
x_111 = lean_box(0);
return x_111;
}
}
else
{
lean_object* x_112; 
lean_dec(x_104);
lean_dec(x_102);
lean_dec(x_98);
x_112 = lean_box(0);
return x_112;
}
}
else
{
lean_object* x_113; 
lean_dec(x_101);
lean_dec(x_98);
lean_dec(x_74);
lean_free_object(x_9);
lean_dec(x_71);
lean_free_object(x_8);
x_113 = lean_box(0);
return x_113;
}
}
}
else
{
lean_object* x_114; lean_object* x_115; lean_object* x_116; lean_object* x_117; lean_object* x_118; lean_object* x_119; lean_object* x_120; 
x_114 = lean_ctor_get(x_10, 0);
lean_inc(x_114);
lean_dec(x_10);
x_115 = lean_ctor_get(x_11, 0);
lean_inc(x_115);
if (lean_is_exclusive(x_11)) {
 lean_ctor_release(x_11, 0);
 lean_ctor_release(x_11, 1);
 x_116 = x_11;
} else {
 lean_dec_ref(x_11);
 x_116 = lean_box(0);
}
if (lean_is_scalar(x_116)) {
 x_117 = lean_alloc_ctor(1, 2, 0);
} else {
 x_117 = x_116;
}
lean_ctor_set(x_117, 0, x_68);
lean_ctor_set(x_117, 1, x_65);
x_118 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_118, 0, x_66);
lean_ctor_set(x_118, 1, x_117);
x_119 = lean_string_mk(x_118);
x_120 = lp_chess_Chess_parseSquare(x_119);
if (lean_obj_tag(x_120) == 1)
{
lean_object* x_121; lean_object* x_122; lean_object* x_123; 
x_121 = lean_ctor_get(x_120, 0);
lean_inc(x_121);
lean_dec_ref(x_120);
lean_ctor_set(x_9, 1, x_65);
lean_ctor_set(x_9, 0, x_114);
lean_ctor_set(x_8, 0, x_71);
x_122 = lean_string_mk(x_8);
x_123 = lp_chess_Chess_parseSquare(x_122);
if (lean_obj_tag(x_123) == 1)
{
lean_object* x_124; lean_object* x_125; uint32_t x_126; lean_object* x_127; 
x_124 = lean_ctor_get(x_123, 0);
lean_inc(x_124);
if (lean_is_exclusive(x_123)) {
 lean_ctor_release(x_123, 0);
 x_125 = x_123;
} else {
 lean_dec_ref(x_123);
 x_125 = lean_box(0);
}
x_126 = lean_unbox_uint32(x_115);
lean_dec(x_115);
x_127 = lp_chess_Chess_promotionCharToKind(x_126);
if (lean_obj_tag(x_127) == 1)
{
lean_object* x_128; lean_object* x_129; 
x_128 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_128, 0, x_121);
lean_ctor_set(x_128, 1, x_124);
lean_ctor_set(x_128, 2, x_127);
if (lean_is_scalar(x_125)) {
 x_129 = lean_alloc_ctor(1, 1, 0);
} else {
 x_129 = x_125;
}
lean_ctor_set(x_129, 0, x_128);
return x_129;
}
else
{
lean_object* x_130; 
lean_dec(x_127);
lean_dec(x_125);
lean_dec(x_124);
lean_dec(x_121);
x_130 = lean_box(0);
return x_130;
}
}
else
{
lean_object* x_131; 
lean_dec(x_123);
lean_dec(x_121);
lean_dec(x_115);
x_131 = lean_box(0);
return x_131;
}
}
else
{
lean_object* x_132; 
lean_dec(x_120);
lean_dec(x_115);
lean_dec(x_114);
lean_free_object(x_9);
lean_dec(x_71);
lean_free_object(x_8);
x_132 = lean_box(0);
return x_132;
}
}
}
else
{
lean_object* x_133; lean_object* x_134; lean_object* x_135; lean_object* x_136; lean_object* x_137; lean_object* x_138; lean_object* x_139; lean_object* x_140; lean_object* x_141; 
x_133 = lean_ctor_get(x_9, 0);
lean_inc(x_133);
lean_dec(x_9);
x_134 = lean_ctor_get(x_10, 0);
lean_inc(x_134);
if (lean_is_exclusive(x_10)) {
 lean_ctor_release(x_10, 0);
 lean_ctor_release(x_10, 1);
 x_135 = x_10;
} else {
 lean_dec_ref(x_10);
 x_135 = lean_box(0);
}
x_136 = lean_ctor_get(x_11, 0);
lean_inc(x_136);
if (lean_is_exclusive(x_11)) {
 lean_ctor_release(x_11, 0);
 lean_ctor_release(x_11, 1);
 x_137 = x_11;
} else {
 lean_dec_ref(x_11);
 x_137 = lean_box(0);
}
if (lean_is_scalar(x_137)) {
 x_138 = lean_alloc_ctor(1, 2, 0);
} else {
 x_138 = x_137;
}
lean_ctor_set(x_138, 0, x_68);
lean_ctor_set(x_138, 1, x_65);
if (lean_is_scalar(x_135)) {
 x_139 = lean_alloc_ctor(1, 2, 0);
} else {
 x_139 = x_135;
}
lean_ctor_set(x_139, 0, x_66);
lean_ctor_set(x_139, 1, x_138);
x_140 = lean_string_mk(x_139);
x_141 = lp_chess_Chess_parseSquare(x_140);
if (lean_obj_tag(x_141) == 1)
{
lean_object* x_142; lean_object* x_143; lean_object* x_144; lean_object* x_145; 
x_142 = lean_ctor_get(x_141, 0);
lean_inc(x_142);
lean_dec_ref(x_141);
x_143 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_143, 0, x_134);
lean_ctor_set(x_143, 1, x_65);
lean_ctor_set(x_8, 1, x_143);
lean_ctor_set(x_8, 0, x_133);
x_144 = lean_string_mk(x_8);
x_145 = lp_chess_Chess_parseSquare(x_144);
if (lean_obj_tag(x_145) == 1)
{
lean_object* x_146; lean_object* x_147; uint32_t x_148; lean_object* x_149; 
x_146 = lean_ctor_get(x_145, 0);
lean_inc(x_146);
if (lean_is_exclusive(x_145)) {
 lean_ctor_release(x_145, 0);
 x_147 = x_145;
} else {
 lean_dec_ref(x_145);
 x_147 = lean_box(0);
}
x_148 = lean_unbox_uint32(x_136);
lean_dec(x_136);
x_149 = lp_chess_Chess_promotionCharToKind(x_148);
if (lean_obj_tag(x_149) == 1)
{
lean_object* x_150; lean_object* x_151; 
x_150 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_150, 0, x_142);
lean_ctor_set(x_150, 1, x_146);
lean_ctor_set(x_150, 2, x_149);
if (lean_is_scalar(x_147)) {
 x_151 = lean_alloc_ctor(1, 1, 0);
} else {
 x_151 = x_147;
}
lean_ctor_set(x_151, 0, x_150);
return x_151;
}
else
{
lean_object* x_152; 
lean_dec(x_149);
lean_dec(x_147);
lean_dec(x_146);
lean_dec(x_142);
x_152 = lean_box(0);
return x_152;
}
}
else
{
lean_object* x_153; 
lean_dec(x_145);
lean_dec(x_142);
lean_dec(x_136);
x_153 = lean_box(0);
return x_153;
}
}
else
{
lean_object* x_154; 
lean_dec(x_141);
lean_dec(x_136);
lean_dec(x_134);
lean_dec(x_133);
lean_free_object(x_8);
x_154 = lean_box(0);
return x_154;
}
}
}
else
{
lean_object* x_155; lean_object* x_156; lean_object* x_157; lean_object* x_158; lean_object* x_159; lean_object* x_160; lean_object* x_161; lean_object* x_162; lean_object* x_163; lean_object* x_164; lean_object* x_165; 
x_155 = lean_ctor_get(x_8, 0);
lean_inc(x_155);
lean_dec(x_8);
x_156 = lean_ctor_get(x_9, 0);
lean_inc(x_156);
if (lean_is_exclusive(x_9)) {
 lean_ctor_release(x_9, 0);
 lean_ctor_release(x_9, 1);
 x_157 = x_9;
} else {
 lean_dec_ref(x_9);
 x_157 = lean_box(0);
}
x_158 = lean_ctor_get(x_10, 0);
lean_inc(x_158);
if (lean_is_exclusive(x_10)) {
 lean_ctor_release(x_10, 0);
 lean_ctor_release(x_10, 1);
 x_159 = x_10;
} else {
 lean_dec_ref(x_10);
 x_159 = lean_box(0);
}
x_160 = lean_ctor_get(x_11, 0);
lean_inc(x_160);
if (lean_is_exclusive(x_11)) {
 lean_ctor_release(x_11, 0);
 lean_ctor_release(x_11, 1);
 x_161 = x_11;
} else {
 lean_dec_ref(x_11);
 x_161 = lean_box(0);
}
if (lean_is_scalar(x_161)) {
 x_162 = lean_alloc_ctor(1, 2, 0);
} else {
 x_162 = x_161;
}
lean_ctor_set(x_162, 0, x_155);
lean_ctor_set(x_162, 1, x_65);
if (lean_is_scalar(x_159)) {
 x_163 = lean_alloc_ctor(1, 2, 0);
} else {
 x_163 = x_159;
}
lean_ctor_set(x_163, 0, x_66);
lean_ctor_set(x_163, 1, x_162);
x_164 = lean_string_mk(x_163);
x_165 = lp_chess_Chess_parseSquare(x_164);
if (lean_obj_tag(x_165) == 1)
{
lean_object* x_166; lean_object* x_167; lean_object* x_168; lean_object* x_169; lean_object* x_170; 
x_166 = lean_ctor_get(x_165, 0);
lean_inc(x_166);
lean_dec_ref(x_165);
if (lean_is_scalar(x_157)) {
 x_167 = lean_alloc_ctor(1, 2, 0);
} else {
 x_167 = x_157;
}
lean_ctor_set(x_167, 0, x_158);
lean_ctor_set(x_167, 1, x_65);
x_168 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_168, 0, x_156);
lean_ctor_set(x_168, 1, x_167);
x_169 = lean_string_mk(x_168);
x_170 = lp_chess_Chess_parseSquare(x_169);
if (lean_obj_tag(x_170) == 1)
{
lean_object* x_171; lean_object* x_172; uint32_t x_173; lean_object* x_174; 
x_171 = lean_ctor_get(x_170, 0);
lean_inc(x_171);
if (lean_is_exclusive(x_170)) {
 lean_ctor_release(x_170, 0);
 x_172 = x_170;
} else {
 lean_dec_ref(x_170);
 x_172 = lean_box(0);
}
x_173 = lean_unbox_uint32(x_160);
lean_dec(x_160);
x_174 = lp_chess_Chess_promotionCharToKind(x_173);
if (lean_obj_tag(x_174) == 1)
{
lean_object* x_175; lean_object* x_176; 
x_175 = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(x_175, 0, x_166);
lean_ctor_set(x_175, 1, x_171);
lean_ctor_set(x_175, 2, x_174);
if (lean_is_scalar(x_172)) {
 x_176 = lean_alloc_ctor(1, 1, 0);
} else {
 x_176 = x_172;
}
lean_ctor_set(x_176, 0, x_175);
return x_176;
}
else
{
lean_object* x_177; 
lean_dec(x_174);
lean_dec(x_172);
lean_dec(x_171);
lean_dec(x_166);
x_177 = lean_box(0);
return x_177;
}
}
else
{
lean_object* x_178; 
lean_dec(x_170);
lean_dec(x_166);
lean_dec(x_160);
x_178 = lean_box(0);
return x_178;
}
}
else
{
lean_object* x_179; 
lean_dec(x_165);
lean_dec(x_160);
lean_dec(x_158);
lean_dec(x_157);
lean_dec(x_156);
x_179 = lean_box(0);
return x_179;
}
}
}
else
{
lean_object* x_180; 
lean_dec(x_65);
lean_dec_ref(x_11);
lean_dec_ref(x_10);
lean_dec_ref(x_9);
lean_dec_ref(x_8);
lean_dec_ref(x_7);
x_180 = lean_box(0);
return x_180;
}
}
}
else
{
lean_object* x_181; 
lean_dec_ref(x_9);
lean_dec(x_10);
lean_dec_ref(x_8);
lean_dec_ref(x_7);
x_181 = lean_box(0);
return x_181;
}
}
else
{
lean_object* x_182; 
lean_dec_ref(x_8);
lean_dec(x_9);
lean_dec_ref(x_7);
x_182 = lean_box(0);
return x_182;
}
}
else
{
lean_object* x_183; 
lean_dec_ref(x_7);
lean_dec(x_8);
x_183 = lean_box(0);
return x_183;
}
}
else
{
lean_object* x_184; 
lean_dec(x_7);
x_184 = lean_box(0);
return x_184;
}
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_pieceAt___lam__0(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; uint8_t x_4; 
x_3 = lean_ctor_get(x_2, 1);
x_4 = lp_chess_Chess_instDecidableEqSquare_decEq(x_3, x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pieceAt___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_Board_pieceAt___lam__0(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pieceAt(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; 
x_3 = lean_alloc_closure((void*)(lp_chess_Chess_Board_pieceAt___lam__0___boxed), 2, 1);
lean_closure_set(x_3, 0, x_2);
x_4 = l_List_find_x3f___redArg(x_3, x_1);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; 
x_5 = lean_box(0);
return x_5;
}
else
{
uint8_t x_6; 
x_6 = !lean_is_exclusive(x_4);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; 
x_7 = lean_ctor_get(x_4, 0);
x_8 = lean_ctor_get(x_7, 0);
lean_inc_ref(x_8);
lean_dec(x_7);
lean_ctor_set(x_4, 0, x_8);
return x_4;
}
else
{
lean_object* x_9; lean_object* x_10; lean_object* x_11; 
x_9 = lean_ctor_get(x_4, 0);
lean_inc(x_9);
lean_dec(x_4);
x_10 = lean_ctor_get(x_9, 0);
lean_inc_ref(x_10);
lean_dec(x_9);
x_11 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_11, 0, x_10);
return x_11;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_homeRank(uint8_t x_1) {
_start:
{
if (x_1 == 0)
{
lean_object* x_2; 
x_2 = lean_unsigned_to_nat(0u);
return x_2;
}
else
{
lean_object* x_3; 
x_3 = lean_unsigned_to_nat(7u);
return x_3;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_homeRank___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_homeRank(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_kingHomeSquare(uint8_t x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; 
x_2 = lean_unsigned_to_nat(4u);
x_3 = lp_chess_Chess_homeRank(x_1);
x_4 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_4, 0, x_2);
lean_ctor_set(x_4, 1, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_kingHomeSquare___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_kingHomeSquare(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_rookHomeSquare(uint8_t x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; 
if (x_2 == 0)
{
lean_object* x_7; 
x_7 = lean_unsigned_to_nat(7u);
x_3 = x_7;
goto block_6;
}
else
{
lean_object* x_8; 
x_8 = lean_unsigned_to_nat(0u);
x_3 = x_8;
goto block_6;
}
block_6:
{
lean_object* x_4; lean_object* x_5; 
x_4 = lp_chess_Chess_homeRank(x_1);
x_5 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_5, 0, x_3);
lean_ctor_set(x_5, 1, x_4);
return x_5;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_rookHomeSquare___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; lean_object* x_5; 
x_3 = lean_unbox(x_1);
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_rookHomeSquare(x_3, x_4);
return x_5;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasPieceAt(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_Board_pieceAt(x_1, x_2);
if (lean_obj_tag(x_4) == 0)
{
uint8_t x_5; 
x_5 = 0;
return x_5;
}
else
{
lean_object* x_6; uint8_t x_7; 
x_6 = lean_ctor_get(x_4, 0);
lean_inc(x_6);
lean_dec_ref(x_4);
x_7 = lp_chess_Chess_instDecidableEqPiece_decEq(x_6, x_3);
lean_dec(x_6);
return x_7;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasPieceAt___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lp_chess_Chess_Board_hasPieceAt(x_1, x_2, x_3);
lean_dec_ref(x_3);
x_5 = lean_box(x_4);
return x_5;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasPawnAt(lean_object* x_1, lean_object* x_2, uint8_t x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; uint8_t x_6; 
x_4 = 5;
x_5 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_5, 0, x_3);
lean_ctor_set_uint8(x_5, 1, x_4);
x_6 = lp_chess_Chess_Board_hasPieceAt(x_1, x_2, x_5);
lean_dec_ref(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasPawnAt___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_3);
x_5 = lp_chess_Chess_Board_hasPawnAt(x_1, x_2, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_sameRankAdjacentFileNat(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; uint8_t x_7; 
x_3 = lean_ctor_get(x_1, 0);
x_4 = lean_ctor_get(x_1, 1);
x_5 = lean_ctor_get(x_2, 0);
x_6 = lean_ctor_get(x_2, 1);
x_7 = lean_nat_dec_eq(x_4, x_6);
if (x_7 == 0)
{
return x_7;
}
else
{
lean_object* x_8; lean_object* x_9; uint8_t x_10; 
x_8 = lean_unsigned_to_nat(1u);
x_9 = lean_nat_add(x_3, x_8);
x_10 = lean_nat_dec_eq(x_9, x_5);
lean_dec(x_9);
if (x_10 == 0)
{
lean_object* x_11; uint8_t x_12; 
x_11 = lean_nat_add(x_5, x_8);
x_12 = lean_nat_dec_eq(x_11, x_3);
lean_dec(x_11);
return x_12;
}
else
{
return x_10;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_sameRankAdjacentFileNat___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_sameRankAdjacentFileNat(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentPawn___lam__0(lean_object* x_1, uint8_t x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; uint8_t x_9; uint8_t x_10; uint8_t x_11; 
x_4 = lean_ctor_get(x_3, 0);
x_5 = lean_ctor_get(x_3, 1);
x_9 = lean_ctor_get_uint8(x_4, 0);
x_10 = lean_ctor_get_uint8(x_4, 1);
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
return x_6;
}
else
{
uint8_t x_7; 
x_7 = lp_chess_Chess_sameRankAdjacentFileNat(x_5, x_1);
return x_7;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentPawn___lam__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_2);
x_5 = lp_chess_Chess_Board_hasAdjacentPawn___lam__0(x_1, x_4, x_3);
lean_dec_ref(x_3);
lean_dec_ref(x_1);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasAdjacentPawn(lean_object* x_1, lean_object* x_2, uint8_t x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_4 = lean_box(x_3);
x_5 = lean_alloc_closure((void*)(lp_chess_Chess_Board_hasAdjacentPawn___lam__0___boxed), 3, 2);
lean_closure_set(x_5, 0, x_2);
lean_closure_set(x_5, 1, x_4);
x_6 = l_List_any___redArg(x_1, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasAdjacentPawn___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_3);
x_5 = lp_chess_Chess_Board_hasAdjacentPawn(x_1, x_2, x_4);
x_6 = lean_box(x_5);
return x_6;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_hasCastlingPieces(lean_object* x_1, uint8_t x_2, uint8_t x_3) {
_start:
{
lean_object* x_4; uint8_t x_5; lean_object* x_6; uint8_t x_7; 
x_4 = lp_chess_Chess_kingHomeSquare(x_2);
x_5 = 0;
x_6 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_6, 0, x_2);
lean_ctor_set_uint8(x_6, 1, x_5);
lean_inc(x_1);
x_7 = lp_chess_Chess_Board_hasPieceAt(x_1, x_4, x_6);
lean_dec_ref(x_6);
if (x_7 == 0)
{
lean_dec(x_1);
return x_7;
}
else
{
lean_object* x_8; uint8_t x_9; lean_object* x_10; uint8_t x_11; 
x_8 = lp_chess_Chess_rookHomeSquare(x_2, x_3);
x_9 = 2;
x_10 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_10, 0, x_2);
lean_ctor_set_uint8(x_10, 1, x_9);
x_11 = lp_chess_Chess_Board_hasPieceAt(x_1, x_8, x_10);
lean_dec_ref(x_10);
return x_11;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_hasCastlingPieces___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; uint8_t x_6; lean_object* x_7; 
x_4 = lean_unbox(x_2);
x_5 = lean_unbox(x_3);
x_6 = lp_chess_Chess_Board_hasCastlingPieces(x_1, x_4, x_5);
x_7 = lean_box(x_6);
return x_7;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_PieceOn_hasPawnOnBackRank(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; uint8_t x_4; uint8_t x_5; uint8_t x_6; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get(x_1, 1);
x_4 = lean_ctor_get_uint8(x_2, 1);
x_5 = 5;
x_6 = lp_chess_Chess_instDecidableEqPieceKind(x_4, x_5);
if (x_6 == 0)
{
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; uint8_t x_9; 
x_7 = lean_ctor_get(x_3, 1);
x_8 = lean_unsigned_to_nat(0u);
x_9 = lean_nat_dec_eq(x_7, x_8);
if (x_9 == 0)
{
lean_object* x_10; uint8_t x_11; 
x_10 = lean_unsigned_to_nat(7u);
x_11 = lean_nat_dec_eq(x_7, x_10);
return x_11;
}
else
{
return x_9;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PieceOn_hasPawnOnBackRank___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lp_chess_Chess_PieceOn_hasPawnOnBackRank(x_1);
lean_dec_ref(x_1);
x_3 = lean_box(x_2);
return x_3;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_duplicateSquare_x3f___lam__0(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lean_ctor_get(x_2, 1);
x_4 = lean_ctor_get(x_1, 1);
x_5 = lp_chess_Chess_instDecidableEqSquare_decEq(x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_duplicateSquare_x3f___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_Board_duplicateSquare_x3f___lam__0(x_1, x_2);
lean_dec_ref(x_2);
lean_dec_ref(x_1);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_duplicateSquare_x3f(lean_object* x_1) {
_start:
{
if (lean_obj_tag(x_1) == 0)
{
lean_object* x_2; 
x_2 = lean_box(0);
return x_2;
}
else
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc(x_3);
x_4 = lean_ctor_get(x_1, 1);
lean_inc(x_4);
lean_dec_ref(x_1);
lean_inc(x_3);
x_5 = lean_alloc_closure((void*)(lp_chess_Chess_Board_duplicateSquare_x3f___lam__0___boxed), 2, 1);
lean_closure_set(x_5, 0, x_3);
lean_inc(x_4);
x_6 = l_List_any___redArg(x_4, x_5);
if (x_6 == 0)
{
lean_dec(x_3);
x_1 = x_4;
goto _start;
}
else
{
lean_object* x_8; lean_object* x_9; 
lean_dec(x_4);
x_8 = lean_ctor_get(x_3, 1);
lean_inc_ref(x_8);
lean_dec(x_3);
x_9 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_9, 0, x_8);
return x_9;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_kingCount_spec__0(uint8_t x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_4; 
x_4 = l_List_reverse___redArg(x_3);
return x_4;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_13; uint8_t x_14; uint8_t x_15; uint8_t x_16; 
x_5 = lean_ctor_get(x_2, 0);
lean_inc(x_5);
x_6 = lean_ctor_get(x_2, 1);
lean_inc(x_6);
if (lean_is_exclusive(x_2)) {
 lean_ctor_release(x_2, 0);
 lean_ctor_release(x_2, 1);
 x_7 = x_2;
} else {
 lean_dec_ref(x_2);
 x_7 = lean_box(0);
}
x_13 = lean_ctor_get(x_5, 0);
x_14 = lean_ctor_get_uint8(x_13, 0);
x_15 = lean_ctor_get_uint8(x_13, 1);
x_16 = lp_chess_Chess_instDecidableEqColor(x_14, x_1);
if (x_16 == 0)
{
x_8 = x_16;
goto block_12;
}
else
{
uint8_t x_17; uint8_t x_18; 
x_17 = 0;
x_18 = lp_chess_Chess_instDecidableEqPieceKind(x_15, x_17);
x_8 = x_18;
goto block_12;
}
block_12:
{
if (x_8 == 0)
{
lean_dec(x_7);
lean_dec(x_5);
x_2 = x_6;
goto _start;
}
else
{
lean_object* x_10; 
if (lean_is_scalar(x_7)) {
 x_10 = lean_alloc_ctor(1, 2, 0);
} else {
 x_10 = x_7;
}
lean_ctor_set(x_10, 0, x_5);
lean_ctor_set(x_10, 1, x_3);
x_2 = x_6;
x_3 = x_10;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_kingCount_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lean_unbox(x_1);
x_5 = lp_chess_List_filterTR_loop___at___00Chess_Board_kingCount_spec__0(x_4, x_2, x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingCount(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; 
x_3 = lean_box(0);
x_4 = lp_chess_List_filterTR_loop___at___00Chess_Board_kingCount_spec__0(x_2, x_1, x_3);
x_5 = l_List_lengthTR___redArg(x_4);
lean_dec(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_kingCount___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_Board_kingCount(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_pawnCount_spec__0(uint8_t x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_4; 
x_4 = l_List_reverse___redArg(x_3);
return x_4;
}
else
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_13; uint8_t x_14; uint8_t x_15; uint8_t x_16; 
x_5 = lean_ctor_get(x_2, 0);
lean_inc(x_5);
x_6 = lean_ctor_get(x_2, 1);
lean_inc(x_6);
if (lean_is_exclusive(x_2)) {
 lean_ctor_release(x_2, 0);
 lean_ctor_release(x_2, 1);
 x_7 = x_2;
} else {
 lean_dec_ref(x_2);
 x_7 = lean_box(0);
}
x_13 = lean_ctor_get(x_5, 0);
x_14 = lean_ctor_get_uint8(x_13, 0);
x_15 = lean_ctor_get_uint8(x_13, 1);
x_16 = lp_chess_Chess_instDecidableEqColor(x_14, x_1);
if (x_16 == 0)
{
x_8 = x_16;
goto block_12;
}
else
{
uint8_t x_17; uint8_t x_18; 
x_17 = 5;
x_18 = lp_chess_Chess_instDecidableEqPieceKind(x_15, x_17);
x_8 = x_18;
goto block_12;
}
block_12:
{
if (x_8 == 0)
{
lean_dec(x_7);
lean_dec(x_5);
x_2 = x_6;
goto _start;
}
else
{
lean_object* x_10; 
if (lean_is_scalar(x_7)) {
 x_10 = lean_alloc_ctor(1, 2, 0);
} else {
 x_10 = x_7;
}
lean_ctor_set(x_10, 0, x_5);
lean_ctor_set(x_10, 1, x_3);
x_2 = x_6;
x_3 = x_10;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_pawnCount_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lean_unbox(x_1);
x_5 = lp_chess_List_filterTR_loop___at___00Chess_Board_pawnCount_spec__0(x_4, x_2, x_3);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pawnCount(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; 
x_3 = lean_box(0);
x_4 = lp_chess_List_filterTR_loop___at___00Chess_Board_pawnCount_spec__0(x_2, x_1, x_3);
x_5 = l_List_lengthTR___redArg(x_4);
lean_dec(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pawnCount___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_Board_pawnCount(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validateUniqueSquares(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Board_duplicateSquare_x3f(x_1);
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_3;
}
else
{
uint8_t x_4; 
x_4 = !lean_is_exclusive(x_2);
if (x_4 == 0)
{
lean_object* x_5; 
lean_ctor_set_tag(x_2, 0);
x_5 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_5, 0, x_2);
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_6 = lean_ctor_get(x_2, 0);
lean_inc(x_6);
lean_dec(x_2);
x_7 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_7, 0, x_6);
x_8 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_8, 0, x_7);
return x_8;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validateKingCount(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_chess_Chess_Board_kingCount(x_1, x_2);
x_4 = lean_unsigned_to_nat(1u);
x_5 = lean_nat_dec_eq(x_3, x_4);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; 
x_6 = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(x_6, 0, x_3);
lean_ctor_set_uint8(x_6, sizeof(void*)*1, x_2);
x_7 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
else
{
lean_object* x_8; 
lean_dec(x_3);
x_8 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validateKingCount___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_Board_validateKingCount(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validatePawnCount(lean_object* x_1, uint8_t x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; uint8_t x_5; 
x_3 = lp_chess_Chess_Board_pawnCount(x_1, x_2);
x_4 = lean_unsigned_to_nat(8u);
x_5 = lean_nat_dec_le(x_3, x_4);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; 
x_6 = lean_alloc_ctor(2, 1, 1);
lean_ctor_set(x_6, 0, x_3);
lean_ctor_set_uint8(x_6, sizeof(void*)*1, x_2);
x_7 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_7, 0, x_6);
return x_7;
}
else
{
lean_object* x_8; 
lean_dec(x_3);
x_8 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validatePawnCount___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_2);
x_4 = lp_chess_Chess_Board_validatePawnCount(x_1, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_validatePawnRanks(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; 
x_2 = ((lean_object*)(lp_chess_Chess_Board_validatePawnRanks___closed__0));
x_3 = l_List_find_x3f___redArg(x_2, x_1);
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_4;
}
else
{
uint8_t x_5; 
x_5 = !lean_is_exclusive(x_3);
if (x_5 == 0)
{
lean_object* x_6; 
lean_ctor_set_tag(x_3, 3);
x_6 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_6, 0, x_3);
return x_6;
}
else
{
lean_object* x_7; lean_object* x_8; lean_object* x_9; 
x_7 = lean_ctor_get(x_3, 0);
lean_inc(x_7);
lean_dec(x_3);
x_8 = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(x_8, 0, x_7);
x_9 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_9, 0, x_8);
return x_9;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateCastlingRight(lean_object* x_1, uint8_t x_2, uint8_t x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
x_5 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_5);
lean_dec_ref(x_1);
x_6 = lp_chess_Chess_CastlingRights_canCastle(x_5, x_2, x_3);
lean_dec_ref(x_5);
if (x_6 == 0)
{
lean_object* x_7; 
lean_dec(x_4);
x_7 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_7;
}
else
{
uint8_t x_8; 
x_8 = lp_chess_Chess_Board_hasCastlingPieces(x_4, x_2, x_3);
if (x_8 == 0)
{
lean_object* x_9; lean_object* x_10; 
x_9 = lean_alloc_ctor(4, 0, 2);
lean_ctor_set_uint8(x_9, 0, x_2);
lean_ctor_set_uint8(x_9, 1, x_3);
x_10 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_10, 0, x_9);
return x_10;
}
else
{
lean_object* x_11; 
x_11 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_11;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateCastlingRight___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_2);
x_5 = lean_unbox(x_3);
x_6 = lp_chess_Chess_GameState_validateCastlingRight(x_1, x_4, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateCastlingRights(lean_object* x_1) {
_start:
{
uint8_t x_2; uint8_t x_3; lean_object* x_4; 
x_2 = 0;
x_3 = 0;
lean_inc_ref(x_1);
x_4 = lp_chess_Chess_GameState_validateCastlingRight(x_1, x_2, x_3);
if (lean_obj_tag(x_4) == 0)
{
lean_dec_ref(x_1);
return x_4;
}
else
{
uint8_t x_5; lean_object* x_6; 
lean_dec_ref(x_4);
x_5 = 1;
lean_inc_ref(x_1);
x_6 = lp_chess_Chess_GameState_validateCastlingRight(x_1, x_2, x_5);
if (lean_obj_tag(x_6) == 0)
{
lean_dec_ref(x_1);
return x_6;
}
else
{
uint8_t x_7; lean_object* x_8; 
lean_dec_ref(x_6);
x_7 = 1;
lean_inc_ref(x_1);
x_8 = lp_chess_Chess_GameState_validateCastlingRight(x_1, x_7, x_3);
if (lean_obj_tag(x_8) == 0)
{
lean_dec_ref(x_1);
return x_8;
}
else
{
lean_object* x_9; 
lean_dec_ref(x_8);
x_9 = lp_chess_Chess_GameState_validateCastlingRight(x_1, x_7, x_5);
return x_9;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validateEnPassantState(lean_object* x_1) {
_start:
{
lean_object* x_4; 
x_4 = lean_ctor_get(x_1, 2);
if (lean_obj_tag(x_4) == 0)
{
lean_object* x_5; 
lean_dec_ref(x_1);
x_5 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; uint8_t x_12; uint8_t x_13; uint8_t x_23; uint8_t x_32; uint8_t x_33; 
x_6 = lean_ctor_get(x_4, 0);
lean_inc(x_6);
x_7 = lean_ctor_get(x_1, 0);
lean_inc(x_7);
x_8 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
lean_dec_ref(x_1);
x_9 = lean_ctor_get(x_6, 0);
lean_inc_ref(x_9);
x_10 = lean_ctor_get(x_6, 1);
lean_inc_ref(x_10);
x_11 = lean_ctor_get_uint8(x_6, sizeof(void*)*2);
lean_dec(x_6);
x_12 = lp_chess_Chess_Color_other(x_11);
x_32 = 0;
x_33 = lp_chess_Chess_instDecidableEqColor(x_11, x_32);
if (x_33 == 0)
{
x_23 = x_33;
goto block_31;
}
else
{
lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; uint8_t x_38; 
x_34 = lean_ctor_get(x_9, 1);
x_35 = lean_ctor_get(x_10, 1);
x_36 = lean_unsigned_to_nat(1u);
x_37 = lean_nat_add(x_35, x_36);
x_38 = lean_nat_dec_eq(x_34, x_37);
lean_dec(x_37);
x_23 = x_38;
goto block_31;
}
block_22:
{
uint8_t x_14; 
x_14 = lp_chess_Chess_instDecidableEqColor(x_11, x_8);
if (x_14 == 0)
{
lean_dec_ref(x_10);
lean_dec_ref(x_9);
lean_dec(x_7);
goto block_3;
}
else
{
lean_object* x_15; lean_object* x_16; uint8_t x_17; 
x_15 = lean_ctor_get(x_9, 0);
x_16 = lean_ctor_get(x_10, 0);
x_17 = lean_nat_dec_eq(x_15, x_16);
if (x_17 == 0)
{
lean_dec_ref(x_10);
lean_dec_ref(x_9);
lean_dec(x_7);
goto block_3;
}
else
{
if (x_13 == 0)
{
lean_dec_ref(x_10);
lean_dec_ref(x_9);
lean_dec(x_7);
goto block_3;
}
else
{
lean_object* x_18; 
lean_inc(x_7);
x_18 = lp_chess_Chess_Board_pieceAt(x_7, x_9);
if (lean_obj_tag(x_18) == 0)
{
uint8_t x_19; 
lean_inc_ref(x_10);
lean_inc(x_7);
x_19 = lp_chess_Chess_Board_hasPawnAt(x_7, x_10, x_12);
if (x_19 == 0)
{
lean_dec_ref(x_10);
lean_dec(x_7);
goto block_3;
}
else
{
uint8_t x_20; 
x_20 = lp_chess_Chess_Board_hasAdjacentPawn(x_7, x_10, x_11);
if (x_20 == 0)
{
goto block_3;
}
else
{
lean_object* x_21; 
x_21 = ((lean_object*)(lp_chess_Chess_Board_validateUniqueSquares___closed__0));
return x_21;
}
}
}
else
{
lean_dec_ref(x_18);
lean_dec_ref(x_10);
lean_dec(x_7);
goto block_3;
}
}
}
}
}
block_31:
{
if (x_23 == 0)
{
uint8_t x_24; uint8_t x_25; 
x_24 = 1;
x_25 = lp_chess_Chess_instDecidableEqColor(x_11, x_24);
if (x_25 == 0)
{
x_13 = x_25;
goto block_22;
}
else
{
lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; uint8_t x_30; 
x_26 = lean_ctor_get(x_9, 1);
x_27 = lean_ctor_get(x_10, 1);
x_28 = lean_unsigned_to_nat(1u);
x_29 = lean_nat_add(x_26, x_28);
x_30 = lean_nat_dec_eq(x_29, x_27);
lean_dec(x_29);
x_13 = x_30;
goto block_22;
}
}
else
{
x_13 = x_23;
goto block_22;
}
}
}
block_3:
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_GameState_validateEnPassantState___closed__0));
return x_2;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_GameState_validatePosition(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc(x_2);
x_3 = lp_chess_Chess_Board_validateUniqueSquares(x_2);
if (lean_obj_tag(x_3) == 0)
{
lean_dec_ref(x_1);
return x_3;
}
else
{
uint8_t x_4; lean_object* x_5; 
lean_dec_ref(x_3);
x_4 = 0;
lean_inc(x_2);
x_5 = lp_chess_Chess_Board_validateKingCount(x_2, x_4);
if (lean_obj_tag(x_5) == 0)
{
lean_dec_ref(x_1);
return x_5;
}
else
{
uint8_t x_6; lean_object* x_7; 
lean_dec_ref(x_5);
x_6 = 1;
lean_inc(x_2);
x_7 = lp_chess_Chess_Board_validateKingCount(x_2, x_6);
if (lean_obj_tag(x_7) == 0)
{
lean_dec_ref(x_1);
return x_7;
}
else
{
lean_object* x_8; 
lean_dec_ref(x_7);
lean_inc(x_2);
x_8 = lp_chess_Chess_Board_validatePawnCount(x_2, x_4);
if (lean_obj_tag(x_8) == 0)
{
lean_dec_ref(x_1);
return x_8;
}
else
{
lean_object* x_9; 
lean_dec_ref(x_8);
lean_inc(x_2);
x_9 = lp_chess_Chess_Board_validatePawnCount(x_2, x_6);
if (lean_obj_tag(x_9) == 0)
{
lean_dec_ref(x_1);
return x_9;
}
else
{
lean_object* x_10; 
lean_dec_ref(x_9);
lean_inc(x_2);
x_10 = lp_chess_Chess_Board_validatePawnRanks(x_2);
if (lean_obj_tag(x_10) == 0)
{
lean_dec_ref(x_1);
return x_10;
}
else
{
lean_object* x_11; 
lean_dec_ref(x_10);
lean_inc_ref(x_1);
x_11 = lp_chess_Chess_GameState_validateCastlingRights(x_1);
if (lean_obj_tag(x_11) == 0)
{
lean_dec_ref(x_1);
return x_11;
}
else
{
lean_object* x_12; 
lean_dec_ref(x_11);
x_12 = lp_chess_Chess_GameState_validateEnPassantState(x_1);
return x_12;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_isEmptyAt(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_Board_pieceAt(x_1, x_2);
if (lean_obj_tag(x_3) == 0)
{
uint8_t x_4; 
x_4 = 1;
return x_4;
}
else
{
uint8_t x_5; 
lean_dec_ref(x_3);
x_5 = 0;
return x_5;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_isEmptyAt___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_Board_isEmptyAt(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_removeAt_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
if (lean_obj_tag(x_2) == 0)
{
lean_object* x_4; 
x_4 = l_List_reverse___redArg(x_3);
return x_4;
}
else
{
uint8_t x_5; 
x_5 = !lean_is_exclusive(x_2);
if (x_5 == 0)
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; 
x_6 = lean_ctor_get(x_2, 0);
x_7 = lean_ctor_get(x_2, 1);
x_8 = lean_ctor_get(x_6, 1);
x_9 = lp_chess_Chess_instDecidableEqSquare_decEq(x_8, x_1);
if (x_9 == 0)
{
lean_ctor_set(x_2, 1, x_3);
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
lean_free_object(x_2);
lean_dec(x_6);
x_2 = x_7;
goto _start;
}
}
else
{
lean_object* x_12; lean_object* x_13; lean_object* x_14; uint8_t x_15; 
x_12 = lean_ctor_get(x_2, 0);
x_13 = lean_ctor_get(x_2, 1);
lean_inc(x_13);
lean_inc(x_12);
lean_dec(x_2);
x_14 = lean_ctor_get(x_12, 1);
x_15 = lp_chess_Chess_instDecidableEqSquare_decEq(x_14, x_1);
if (x_15 == 0)
{
lean_object* x_16; 
x_16 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_16, 0, x_12);
lean_ctor_set(x_16, 1, x_3);
x_2 = x_13;
x_3 = x_16;
goto _start;
}
else
{
lean_dec(x_12);
x_2 = x_13;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Board_removeAt_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_List_filterTR_loop___at___00Chess_Board_removeAt_spec__0(x_1, x_2, x_3);
lean_dec_ref(x_1);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_removeAt(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; 
x_3 = lean_box(0);
x_4 = lp_chess_List_filterTR_loop___at___00Chess_Board_removeAt_spec__0(x_2, x_1, x_3);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_removeAt___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_Board_removeAt(x_1, x_2);
lean_dec_ref(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_promoteIfNeeded(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; uint8_t x_4; uint8_t x_5; uint8_t x_14; uint8_t x_15; 
x_3 = lean_ctor_get_uint8(x_1, 0);
x_4 = lean_ctor_get_uint8(x_1, 1);
x_14 = 5;
x_15 = lp_chess_Chess_instDecidableEqPieceKind(x_4, x_14);
if (x_15 == 0)
{
x_5 = x_15;
goto block_13;
}
else
{
lean_object* x_16; lean_object* x_17; lean_object* x_18; uint8_t x_19; 
x_16 = lean_ctor_get(x_2, 1);
x_17 = lean_ctor_get(x_16, 1);
x_18 = lean_unsigned_to_nat(0u);
x_19 = lean_nat_dec_eq(x_17, x_18);
if (x_19 == 0)
{
lean_object* x_20; uint8_t x_21; 
x_20 = lean_unsigned_to_nat(7u);
x_21 = lean_nat_dec_eq(x_17, x_20);
x_5 = x_21;
goto block_13;
}
else
{
x_5 = x_19;
goto block_13;
}
}
block_13:
{
if (x_5 == 0)
{
return x_1;
}
else
{
lean_object* x_6; 
x_6 = lean_ctor_get(x_2, 2);
if (lean_obj_tag(x_6) == 0)
{
return x_1;
}
else
{
uint8_t x_7; 
x_7 = !lean_is_exclusive(x_1);
if (x_7 == 0)
{
lean_object* x_8; uint8_t x_9; 
x_8 = lean_ctor_get(x_6, 0);
x_9 = lean_unbox(x_8);
lean_ctor_set_uint8(x_1, 1, x_9);
return x_1;
}
else
{
lean_object* x_10; lean_object* x_11; uint8_t x_12; 
lean_dec(x_1);
x_10 = lean_ctor_get(x_6, 0);
x_11 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_11, 0, x_3);
x_12 = lean_unbox(x_10);
lean_ctor_set_uint8(x_11, 1, x_12);
return x_11;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Piece_promoteIfNeeded___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_Piece_promoteIfNeeded(x_1, x_2);
lean_dec_ref(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_movePiece(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; 
x_4 = lean_ctor_get(x_2, 0);
x_5 = lean_ctor_get(x_2, 1);
x_6 = lp_chess_Chess_Piece_promoteIfNeeded(x_3, x_2);
lean_inc_ref(x_5);
x_7 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_7, 0, x_6);
lean_ctor_set(x_7, 1, x_5);
x_8 = lp_chess_Chess_Board_removeAt(x_1, x_4);
x_9 = lp_chess_Chess_Board_removeAt(x_8, x_5);
x_10 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_10, 0, x_7);
lean_ctor_set(x_10, 1, x_9);
return x_10;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_movePiece___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_Board_movePiece(x_1, x_2, x_3);
lean_dec_ref(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_squareName(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_10; uint8_t x_11; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get(x_1, 1);
x_10 = lean_unsigned_to_nat(0u);
x_11 = lean_nat_dec_eq(x_2, x_10);
if (x_11 == 0)
{
lean_object* x_12; uint8_t x_13; 
x_12 = lean_unsigned_to_nat(1u);
x_13 = lean_nat_dec_eq(x_2, x_12);
if (x_13 == 0)
{
lean_object* x_14; uint8_t x_15; 
x_14 = lean_unsigned_to_nat(2u);
x_15 = lean_nat_dec_eq(x_2, x_14);
if (x_15 == 0)
{
lean_object* x_16; uint8_t x_17; 
x_16 = lean_unsigned_to_nat(3u);
x_17 = lean_nat_dec_eq(x_2, x_16);
if (x_17 == 0)
{
lean_object* x_18; uint8_t x_19; 
x_18 = lean_unsigned_to_nat(4u);
x_19 = lean_nat_dec_eq(x_2, x_18);
if (x_19 == 0)
{
lean_object* x_20; uint8_t x_21; 
x_20 = lean_unsigned_to_nat(5u);
x_21 = lean_nat_dec_eq(x_2, x_20);
if (x_21 == 0)
{
lean_object* x_22; uint8_t x_23; 
x_22 = lean_unsigned_to_nat(6u);
x_23 = lean_nat_dec_eq(x_2, x_22);
if (x_23 == 0)
{
lean_object* x_24; uint8_t x_25; 
x_24 = lean_unsigned_to_nat(7u);
x_25 = lean_nat_dec_eq(x_2, x_24);
if (x_25 == 0)
{
lean_object* x_26; 
x_26 = ((lean_object*)(lp_chess_Chess_squareName___closed__0));
x_4 = x_26;
goto block_9;
}
else
{
lean_object* x_27; 
x_27 = ((lean_object*)(lp_chess_Chess_squareName___closed__1));
x_4 = x_27;
goto block_9;
}
}
else
{
lean_object* x_28; 
x_28 = ((lean_object*)(lp_chess_Chess_squareName___closed__2));
x_4 = x_28;
goto block_9;
}
}
else
{
lean_object* x_29; 
x_29 = ((lean_object*)(lp_chess_Chess_squareName___closed__3));
x_4 = x_29;
goto block_9;
}
}
else
{
lean_object* x_30; 
x_30 = ((lean_object*)(lp_chess_Chess_squareName___closed__4));
x_4 = x_30;
goto block_9;
}
}
else
{
lean_object* x_31; 
x_31 = ((lean_object*)(lp_chess_Chess_squareName___closed__5));
x_4 = x_31;
goto block_9;
}
}
else
{
lean_object* x_32; 
x_32 = ((lean_object*)(lp_chess_Chess_squareName___closed__6));
x_4 = x_32;
goto block_9;
}
}
else
{
lean_object* x_33; 
x_33 = ((lean_object*)(lp_chess_Chess_squareName___closed__7));
x_4 = x_33;
goto block_9;
}
}
else
{
lean_object* x_34; 
x_34 = ((lean_object*)(lp_chess_Chess_squareName___closed__8));
x_4 = x_34;
goto block_9;
}
block_9:
{
lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_5 = lean_unsigned_to_nat(1u);
x_6 = lean_nat_add(x_3, x_5);
x_7 = l_Nat_reprFast(x_6);
x_8 = lean_string_append(x_4, x_7);
lean_dec_ref(x_7);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_squareName___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_squareName(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_PositionError_message(lean_object* x_1) {
_start:
{
switch (lean_obj_tag(x_1)) {
case 0:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_2 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_2);
lean_dec_ref(x_1);
x_3 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__0));
x_4 = lp_chess_Chess_squareName(x_2);
lean_dec_ref(x_2);
x_5 = lean_string_append(x_3, x_4);
lean_dec_ref(x_4);
x_6 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__1));
x_7 = lean_string_append(x_5, x_6);
return x_7;
}
case 1:
{
uint8_t x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; 
x_8 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_9 = lean_ctor_get(x_1, 0);
lean_inc(x_9);
lean_dec_ref(x_1);
x_10 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__2));
x_11 = lp_chess_Chess_Color_name(x_8);
x_12 = lean_string_append(x_10, x_11);
lean_dec_ref(x_11);
x_13 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__3));
x_14 = lean_string_append(x_12, x_13);
x_15 = l_Nat_reprFast(x_9);
x_16 = lean_string_append(x_14, x_15);
lean_dec_ref(x_15);
x_17 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__1));
x_18 = lean_string_append(x_16, x_17);
return x_18;
}
case 2:
{
uint8_t x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; 
x_19 = lean_ctor_get_uint8(x_1, sizeof(void*)*1);
x_20 = lean_ctor_get(x_1, 0);
lean_inc(x_20);
lean_dec_ref(x_1);
x_21 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__4));
x_22 = lp_chess_Chess_Color_name(x_19);
x_23 = lean_string_append(x_21, x_22);
lean_dec_ref(x_22);
x_24 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__5));
x_25 = lean_string_append(x_23, x_24);
x_26 = l_Nat_reprFast(x_20);
x_27 = lean_string_append(x_25, x_26);
lean_dec_ref(x_26);
x_28 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__6));
x_29 = lean_string_append(x_27, x_28);
return x_29;
}
case 3:
{
lean_object* x_30; lean_object* x_31; lean_object* x_32; uint8_t x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; 
x_30 = lean_ctor_get(x_1, 0);
lean_inc_ref(x_30);
lean_dec_ref(x_1);
x_31 = lean_ctor_get(x_30, 0);
lean_inc_ref(x_31);
x_32 = lean_ctor_get(x_30, 1);
lean_inc_ref(x_32);
lean_dec_ref(x_30);
x_33 = lean_ctor_get_uint8(x_31, 0);
lean_dec_ref(x_31);
x_34 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__4));
x_35 = lp_chess_Chess_Color_name(x_33);
x_36 = lean_string_append(x_34, x_35);
lean_dec_ref(x_35);
x_37 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__7));
x_38 = lean_string_append(x_36, x_37);
x_39 = lp_chess_Chess_squareName(x_32);
lean_dec_ref(x_32);
x_40 = lean_string_append(x_38, x_39);
lean_dec_ref(x_39);
x_41 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__1));
x_42 = lean_string_append(x_40, x_41);
return x_42;
}
case 4:
{
uint8_t x_43; uint8_t x_44; lean_object* x_45; lean_object* x_46; lean_object* x_47; lean_object* x_48; lean_object* x_49; lean_object* x_50; lean_object* x_51; lean_object* x_52; lean_object* x_53; 
x_43 = lean_ctor_get_uint8(x_1, 0);
x_44 = lean_ctor_get_uint8(x_1, 1);
lean_dec_ref(x_1);
x_45 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__4));
x_46 = lp_chess_Chess_Color_name(x_43);
x_47 = lean_string_append(x_45, x_46);
lean_dec_ref(x_46);
x_48 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__5));
x_49 = lean_string_append(x_47, x_48);
x_50 = lp_chess_Chess_CastleSide_name(x_44);
x_51 = lean_string_append(x_49, x_50);
lean_dec_ref(x_50);
x_52 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__8));
x_53 = lean_string_append(x_51, x_52);
return x_53;
}
case 5:
{
lean_object* x_54; 
x_54 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__9));
return x_54;
}
default: 
{
uint8_t x_55; uint8_t x_56; lean_object* x_57; lean_object* x_58; lean_object* x_59; lean_object* x_60; lean_object* x_61; lean_object* x_62; lean_object* x_63; lean_object* x_64; lean_object* x_65; 
x_55 = lean_ctor_get_uint8(x_1, 0);
x_56 = lean_ctor_get_uint8(x_1, 1);
lean_dec_ref(x_1);
x_57 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__4));
x_58 = lp_chess_Chess_Color_name(x_55);
x_59 = lean_string_append(x_57, x_58);
lean_dec_ref(x_58);
x_60 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__10));
x_61 = lean_string_append(x_59, x_60);
x_62 = lp_chess_Chess_Color_name(x_56);
x_63 = lean_string_append(x_61, x_62);
lean_dec_ref(x_62);
x_64 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__11));
x_65 = lean_string_append(x_63, x_64);
return x_65;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__0(uint8_t x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; uint8_t x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; uint8_t x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; uint8_t x_18; lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; uint8_t x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; lean_object* x_29; lean_object* x_30; lean_object* x_31; lean_object* x_32; lean_object* x_33; lean_object* x_34; lean_object* x_35; lean_object* x_36; lean_object* x_37; lean_object* x_38; lean_object* x_39; lean_object* x_40; lean_object* x_41; lean_object* x_42; lean_object* x_43; lean_object* x_44; lean_object* x_45; 
x_3 = 2;
x_4 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_4, 0, x_1);
lean_ctor_set_uint8(x_4, 1, x_3);
x_5 = lean_unsigned_to_nat(0u);
lean_inc(x_2);
x_6 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_6, 0, x_5);
lean_ctor_set(x_6, 1, x_2);
lean_inc_ref(x_4);
x_7 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_7, 0, x_4);
lean_ctor_set(x_7, 1, x_6);
x_8 = 4;
x_9 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_9, 0, x_1);
lean_ctor_set_uint8(x_9, 1, x_8);
x_10 = lean_unsigned_to_nat(1u);
lean_inc(x_2);
x_11 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_11, 0, x_10);
lean_ctor_set(x_11, 1, x_2);
lean_inc_ref(x_9);
x_12 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_12, 0, x_9);
lean_ctor_set(x_12, 1, x_11);
x_13 = 3;
x_14 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_14, 0, x_1);
lean_ctor_set_uint8(x_14, 1, x_13);
x_15 = lean_unsigned_to_nat(2u);
lean_inc(x_2);
x_16 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_16, 0, x_15);
lean_ctor_set(x_16, 1, x_2);
lean_inc_ref(x_14);
x_17 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_17, 0, x_14);
lean_ctor_set(x_17, 1, x_16);
x_18 = 1;
x_19 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_19, 0, x_1);
lean_ctor_set_uint8(x_19, 1, x_18);
x_20 = lean_unsigned_to_nat(3u);
lean_inc(x_2);
x_21 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_21, 0, x_20);
lean_ctor_set(x_21, 1, x_2);
x_22 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_22, 0, x_19);
lean_ctor_set(x_22, 1, x_21);
x_23 = 0;
x_24 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_24, 0, x_1);
lean_ctor_set_uint8(x_24, 1, x_23);
x_25 = lean_unsigned_to_nat(4u);
lean_inc(x_2);
x_26 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_26, 0, x_25);
lean_ctor_set(x_26, 1, x_2);
x_27 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_27, 0, x_24);
lean_ctor_set(x_27, 1, x_26);
x_28 = lean_unsigned_to_nat(5u);
lean_inc(x_2);
x_29 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_29, 0, x_28);
lean_ctor_set(x_29, 1, x_2);
x_30 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_30, 0, x_14);
lean_ctor_set(x_30, 1, x_29);
x_31 = lean_unsigned_to_nat(6u);
lean_inc(x_2);
x_32 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_32, 0, x_31);
lean_ctor_set(x_32, 1, x_2);
x_33 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_33, 0, x_9);
lean_ctor_set(x_33, 1, x_32);
x_34 = lean_unsigned_to_nat(7u);
x_35 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_35, 0, x_34);
lean_ctor_set(x_35, 1, x_2);
x_36 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_36, 0, x_4);
lean_ctor_set(x_36, 1, x_35);
x_37 = lean_box(0);
x_38 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_38, 0, x_36);
lean_ctor_set(x_38, 1, x_37);
x_39 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_39, 0, x_33);
lean_ctor_set(x_39, 1, x_38);
x_40 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_40, 0, x_30);
lean_ctor_set(x_40, 1, x_39);
x_41 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_41, 0, x_27);
lean_ctor_set(x_41, 1, x_40);
x_42 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_42, 0, x_22);
lean_ctor_set(x_42, 1, x_41);
x_43 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_43, 0, x_17);
lean_ctor_set(x_43, 1, x_42);
x_44 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_44, 0, x_12);
lean_ctor_set(x_44, 1, x_43);
x_45 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_45, 0, x_7);
lean_ctor_set(x_45, 1, x_44);
return x_45;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_initialBoard___lam__0(x_3, x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_initialBoard_spec__0(uint8_t x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_5; 
lean_dec(x_2);
x_5 = l_List_reverse___redArg(x_4);
return x_5;
}
else
{
uint8_t x_6; 
x_6 = !lean_is_exclusive(x_3);
if (x_6 == 0)
{
lean_object* x_7; lean_object* x_8; uint8_t x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_7 = lean_ctor_get(x_3, 0);
x_8 = lean_ctor_get(x_3, 1);
x_9 = 5;
x_10 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_10, 0, x_1);
lean_ctor_set_uint8(x_10, 1, x_9);
lean_inc(x_2);
x_11 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_11, 0, x_7);
lean_ctor_set(x_11, 1, x_2);
x_12 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_12, 0, x_10);
lean_ctor_set(x_12, 1, x_11);
lean_ctor_set(x_3, 1, x_4);
lean_ctor_set(x_3, 0, x_12);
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
lean_object* x_14; lean_object* x_15; uint8_t x_16; lean_object* x_17; lean_object* x_18; lean_object* x_19; lean_object* x_20; 
x_14 = lean_ctor_get(x_3, 0);
x_15 = lean_ctor_get(x_3, 1);
lean_inc(x_15);
lean_inc(x_14);
lean_dec(x_3);
x_16 = 5;
x_17 = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(x_17, 0, x_1);
lean_ctor_set_uint8(x_17, 1, x_16);
lean_inc(x_2);
x_18 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_18, 0, x_14);
lean_ctor_set(x_18, 1, x_2);
x_19 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_19, 0, x_17);
lean_ctor_set(x_19, 1, x_18);
x_20 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_20, 0, x_19);
lean_ctor_set(x_20, 1, x_4);
x_3 = x_15;
x_4 = x_20;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_initialBoard_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_1);
x_6 = lp_chess_List_mapTR_loop___at___00Chess_initialBoard_spec__0(x_5, x_2, x_3, x_4);
return x_6;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___lam__1___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(8u);
x_2 = l_List_range(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__1(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; 
x_3 = lean_obj_once(&lp_chess_Chess_initialBoard___lam__1___closed__0, &lp_chess_Chess_initialBoard___lam__1___closed__0_once, _init_lp_chess_Chess_initialBoard___lam__1___closed__0);
x_4 = lean_box(0);
x_5 = lp_chess_List_mapTR_loop___at___00Chess_initialBoard_spec__0(x_1, x_2, x_3, x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_initialBoard___lam__1___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_initialBoard___lam__1(x_3, x_2);
return x_4;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__0(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = 0;
x_3 = lp_chess_Chess_initialBoard___lam__0(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__1(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; 
x_1 = lean_unsigned_to_nat(1u);
x_2 = 0;
x_3 = lp_chess_Chess_initialBoard___lam__1(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__2(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__1, &lp_chess_Chess_initialBoard___closed__1_once, _init_lp_chess_Chess_initialBoard___closed__1);
x_2 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__0, &lp_chess_Chess_initialBoard___closed__0_once, _init_lp_chess_Chess_initialBoard___closed__0);
x_3 = l_List_appendTR___redArg(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__3(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; 
x_1 = lean_unsigned_to_nat(6u);
x_2 = 1;
x_3 = lp_chess_Chess_initialBoard___lam__1(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__4(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__3, &lp_chess_Chess_initialBoard___closed__3_once, _init_lp_chess_Chess_initialBoard___closed__3);
x_2 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__2, &lp_chess_Chess_initialBoard___closed__2_once, _init_lp_chess_Chess_initialBoard___closed__2);
x_3 = l_List_appendTR___redArg(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__5(void) {
_start:
{
lean_object* x_1; uint8_t x_2; lean_object* x_3; 
x_1 = lean_unsigned_to_nat(7u);
x_2 = 1;
x_3 = lp_chess_Chess_initialBoard___lam__0(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard___closed__6(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; 
x_1 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__5, &lp_chess_Chess_initialBoard___closed__5_once, _init_lp_chess_Chess_initialBoard___closed__5);
x_2 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__4, &lp_chess_Chess_initialBoard___closed__4_once, _init_lp_chess_Chess_initialBoard___closed__4);
x_3 = l_List_appendTR___redArg(x_2, x_1);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_initialBoard(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_initialBoard___closed__6, &lp_chess_Chess_initialBoard___closed__6_once, _init_lp_chess_Chess_initialBoard___closed__6);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_initialGame___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; lean_object* x_3; lean_object* x_4; uint8_t x_5; lean_object* x_6; lean_object* x_7; 
x_1 = lean_box(0);
x_2 = lean_unsigned_to_nat(0u);
x_3 = lean_box(0);
x_4 = ((lean_object*)(lp_chess_Chess_CastlingRights_initial));
x_5 = 0;
x_6 = lp_chess_Chess_initialBoard;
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
static lean_object* _init_lp_chess_Chess_initialGame(void) {
_start:
{
lean_object* x_1; 
x_1 = lean_obj_once(&lp_chess_Chess_initialGame___closed__0, &lp_chess_Chess_initialGame___closed__0_once, _init_lp_chess_Chess_initialGame___closed__0);
return x_1;
}
}
static lean_object* _init_lp_chess_Chess_absInt___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_unsigned_to_nat(0u);
x_2 = lean_nat_to_int(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_absInt(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_obj_once(&lp_chess_Chess_absInt___closed__0, &lp_chess_Chess_absInt___closed__0_once, _init_lp_chess_Chess_absInt___closed__0);
x_3 = lean_int_dec_lt(x_1, x_2);
if (x_3 == 0)
{
lean_object* x_4; 
x_4 = l_Int_toNat(x_1);
return x_4;
}
else
{
lean_object* x_5; lean_object* x_6; 
x_5 = lean_int_neg(x_1);
x_6 = l_Int_toNat(x_5);
lean_dec(x_5);
return x_6;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_absInt___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_absInt(x_1);
lean_dec(x_1);
return x_2;
}
}
static lean_object* _init_lp_chess_Chess_sign___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_2 = lean_int_neg(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_sign(lean_object* x_1) {
_start:
{
lean_object* x_2; uint8_t x_3; 
x_2 = lean_obj_once(&lp_chess_Chess_absInt___closed__0, &lp_chess_Chess_absInt___closed__0_once, _init_lp_chess_Chess_absInt___closed__0);
x_3 = lean_int_dec_lt(x_1, x_2);
if (x_3 == 0)
{
uint8_t x_4; 
x_4 = lean_int_dec_lt(x_2, x_1);
if (x_4 == 0)
{
return x_2;
}
else
{
lean_object* x_5; 
x_5 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
return x_5;
}
}
else
{
lean_object* x_6; 
x_6 = lean_obj_once(&lp_chess_Chess_sign___closed__0, &lp_chess_Chess_sign___closed__0_once, _init_lp_chess_Chess_sign___closed__0);
return x_6;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_sign___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_sign(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Square_offset_x3f(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; uint8_t x_11; lean_object* x_24; uint8_t x_25; 
x_4 = lean_ctor_get(x_1, 0);
lean_inc(x_4);
x_5 = lean_ctor_get(x_1, 1);
lean_inc(x_5);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 x_6 = x_1;
} else {
 lean_dec_ref(x_1);
 x_6 = lean_box(0);
}
x_7 = lean_nat_to_int(x_4);
x_8 = lean_nat_to_int(x_5);
x_9 = lean_int_add(x_7, x_2);
lean_dec(x_7);
x_10 = lean_int_add(x_8, x_3);
lean_dec(x_8);
x_24 = lean_obj_once(&lp_chess_Chess_absInt___closed__0, &lp_chess_Chess_absInt___closed__0_once, _init_lp_chess_Chess_absInt___closed__0);
x_25 = lean_int_dec_le(x_24, x_9);
if (x_25 == 0)
{
x_11 = x_25;
goto block_23;
}
else
{
lean_object* x_26; uint8_t x_27; 
x_26 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_27 = lean_int_dec_lt(x_9, x_26);
x_11 = x_27;
goto block_23;
}
block_23:
{
if (x_11 == 0)
{
lean_object* x_12; 
lean_dec(x_10);
lean_dec(x_9);
lean_dec(x_6);
x_12 = lean_box(0);
return x_12;
}
else
{
lean_object* x_13; uint8_t x_14; 
x_13 = lean_obj_once(&lp_chess_Chess_absInt___closed__0, &lp_chess_Chess_absInt___closed__0_once, _init_lp_chess_Chess_absInt___closed__0);
x_14 = lean_int_dec_le(x_13, x_10);
if (x_14 == 0)
{
lean_object* x_15; 
lean_dec(x_10);
lean_dec(x_9);
lean_dec(x_6);
x_15 = lean_box(0);
return x_15;
}
else
{
lean_object* x_16; uint8_t x_17; 
x_16 = lean_obj_once(&lp_chess_Chess_instReprPiece_repr___redArg___closed__12, &lp_chess_Chess_instReprPiece_repr___redArg___closed__12_once, _init_lp_chess_Chess_instReprPiece_repr___redArg___closed__12);
x_17 = lean_int_dec_lt(x_10, x_16);
if (x_17 == 0)
{
lean_object* x_18; 
lean_dec(x_10);
lean_dec(x_9);
lean_dec(x_6);
x_18 = lean_box(0);
return x_18;
}
else
{
lean_object* x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; 
x_19 = l_Int_toNat(x_9);
lean_dec(x_9);
x_20 = l_Int_toNat(x_10);
lean_dec(x_10);
if (lean_is_scalar(x_6)) {
 x_21 = lean_alloc_ctor(0, 2, 0);
} else {
 x_21 = x_6;
}
lean_ctor_set(x_21, 0, x_19);
lean_ctor_set(x_21, 1, x_20);
x_22 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_22, 0, x_21);
return x_22;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Square_offset_x3f___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; 
x_4 = lp_chess_Chess_Square_offset_x3f(x_1, x_2, x_3);
lean_dec(x_3);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_pathSquaresAux(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; uint8_t x_7; 
x_6 = lean_unsigned_to_nat(0u);
x_7 = lean_nat_dec_eq(x_5, x_6);
if (x_7 == 1)
{
lean_object* x_8; 
lean_dec_ref(x_1);
x_8 = lean_box(0);
return x_8;
}
else
{
lean_object* x_9; 
x_9 = lp_chess_Chess_Square_offset_x3f(x_1, x_3, x_4);
if (lean_obj_tag(x_9) == 0)
{
lean_object* x_10; 
x_10 = lean_box(0);
return x_10;
}
else
{
lean_object* x_11; uint8_t x_12; 
x_11 = lean_ctor_get(x_9, 0);
lean_inc(x_11);
lean_dec_ref(x_9);
x_12 = lp_chess_Chess_instDecidableEqSquare_decEq(x_11, x_2);
if (x_12 == 0)
{
lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
x_13 = lean_unsigned_to_nat(1u);
x_14 = lean_nat_sub(x_5, x_13);
lean_inc(x_11);
x_15 = lp_chess_Chess_pathSquaresAux(x_11, x_2, x_3, x_4, x_14);
lean_dec(x_14);
x_16 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_16, 0, x_11);
lean_ctor_set(x_16, 1, x_15);
return x_16;
}
else
{
lean_object* x_17; 
lean_dec(x_11);
x_17 = lean_box(0);
return x_17;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_pathSquaresAux___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_object* x_6; 
x_6 = lp_chess_Chess_pathSquaresAux(x_1, x_2, x_3, x_4, x_5);
lean_dec(x_5);
lean_dec(x_4);
lean_dec(x_3);
lean_dec_ref(x_2);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_pathSquares(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; 
x_3 = lean_ctor_get(x_2, 0);
x_4 = lean_ctor_get(x_2, 1);
x_5 = lean_ctor_get(x_1, 0);
x_6 = lean_ctor_get(x_1, 1);
lean_inc(x_3);
x_7 = lean_nat_to_int(x_3);
lean_inc(x_5);
x_8 = lean_nat_to_int(x_5);
x_9 = lean_int_sub(x_7, x_8);
lean_dec(x_8);
lean_dec(x_7);
lean_inc(x_4);
x_10 = lean_nat_to_int(x_4);
lean_inc(x_6);
x_11 = lean_nat_to_int(x_6);
x_12 = lean_int_sub(x_10, x_11);
lean_dec(x_11);
lean_dec(x_10);
x_13 = lp_chess_Chess_sign(x_9);
lean_dec(x_9);
x_14 = lp_chess_Chess_sign(x_12);
lean_dec(x_12);
x_15 = lean_unsigned_to_nat(8u);
x_16 = lp_chess_Chess_pathSquaresAux(x_1, x_2, x_13, x_14, x_15);
lean_dec(x_14);
lean_dec(x_13);
lean_dec_ref(x_2);
return x_16;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_pathClear___lam__0(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; 
x_3 = lp_chess_Chess_Board_isEmptyAt(x_1, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pathClear___lam__0___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lp_chess_Chess_Board_pathClear___lam__0(x_1, x_2);
x_4 = lean_box(x_3);
return x_4;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_Board_pathClear(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; 
x_4 = lean_alloc_closure((void*)(lp_chess_Chess_Board_pathClear___lam__0___boxed), 2, 1);
lean_closure_set(x_4, 0, x_1);
x_5 = lp_chess_Chess_pathSquares(x_2, x_3);
x_6 = l_List_all___redArg(x_5, x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_pathClear___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lp_chess_Chess_Board_pathClear(x_1, x_2, x_3);
x_5 = lean_box(x_4);
return x_5;
}
}
LEAN_EXPORT uint8_t lp_chess_Chess_movementPatternOk(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; uint8_t x_9; uint8_t x_12; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_18; uint8_t x_19; uint8_t x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; lean_object* x_26; lean_object* x_27; lean_object* x_28; uint8_t x_29; uint8_t x_34; uint8_t x_40; uint8_t x_46; uint8_t x_52; 
x_4 = lean_ctor_get(x_2, 0);
lean_inc_ref(x_4);
x_5 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_5);
lean_dec_ref(x_2);
x_15 = lean_ctor_get(x_5, 0);
x_16 = lean_ctor_get(x_5, 1);
x_17 = lean_ctor_get(x_4, 0);
x_18 = lean_ctor_get(x_4, 1);
x_19 = lean_ctor_get_uint8(x_1, 0);
x_20 = lean_ctor_get_uint8(x_1, 1);
lean_inc(x_15);
x_21 = lean_nat_to_int(x_15);
lean_inc(x_17);
x_22 = lean_nat_to_int(x_17);
x_23 = lean_int_sub(x_21, x_22);
lean_dec(x_22);
lean_dec(x_21);
lean_inc(x_16);
x_24 = lean_nat_to_int(x_16);
lean_inc(x_18);
x_25 = lean_nat_to_int(x_18);
x_26 = lean_int_sub(x_24, x_25);
lean_dec(x_25);
lean_dec(x_24);
x_27 = lp_chess_Chess_absInt(x_23);
x_28 = lp_chess_Chess_absInt(x_26);
switch (x_20) {
case 0:
{
lean_object* x_58; uint8_t x_59; 
lean_dec(x_26);
lean_dec(x_23);
lean_dec_ref(x_5);
lean_dec_ref(x_4);
lean_dec(x_3);
x_58 = lean_unsigned_to_nat(1u);
x_59 = lean_nat_dec_le(x_27, x_58);
if (x_59 == 0)
{
x_29 = x_59;
goto block_33;
}
else
{
uint8_t x_60; 
x_60 = lean_nat_dec_le(x_28, x_58);
x_29 = x_60;
goto block_33;
}
}
case 1:
{
uint8_t x_61; 
lean_dec(x_26);
lean_dec(x_23);
x_61 = lean_nat_dec_eq(x_27, x_28);
if (x_61 == 0)
{
x_40 = x_61;
goto block_45;
}
else
{
lean_object* x_62; uint8_t x_63; 
x_62 = lean_unsigned_to_nat(0u);
x_63 = lean_nat_dec_lt(x_62, x_27);
x_40 = x_63;
goto block_45;
}
}
case 2:
{
lean_object* x_64; uint8_t x_65; 
lean_dec(x_26);
lean_dec(x_23);
x_64 = lean_unsigned_to_nat(0u);
x_65 = lean_nat_dec_eq(x_27, x_64);
if (x_65 == 0)
{
x_46 = x_65;
goto block_51;
}
else
{
uint8_t x_66; 
x_66 = lean_nat_dec_lt(x_64, x_28);
x_46 = x_66;
goto block_51;
}
}
case 3:
{
uint8_t x_67; 
lean_dec(x_26);
lean_dec(x_23);
x_67 = lean_nat_dec_eq(x_27, x_28);
lean_dec(x_28);
if (x_67 == 0)
{
lean_dec(x_27);
x_6 = x_67;
goto block_8;
}
else
{
lean_object* x_68; uint8_t x_69; 
x_68 = lean_unsigned_to_nat(0u);
x_69 = lean_nat_dec_lt(x_68, x_27);
lean_dec(x_27);
x_6 = x_69;
goto block_8;
}
}
case 4:
{
lean_object* x_70; uint8_t x_71; 
lean_dec(x_26);
lean_dec(x_23);
lean_dec_ref(x_5);
lean_dec_ref(x_4);
lean_dec(x_3);
x_70 = lean_unsigned_to_nat(1u);
x_71 = lean_nat_dec_eq(x_27, x_70);
if (x_71 == 0)
{
x_52 = x_71;
goto block_57;
}
else
{
lean_object* x_72; uint8_t x_73; 
x_72 = lean_unsigned_to_nat(2u);
x_73 = lean_nat_dec_eq(x_28, x_72);
x_52 = x_73;
goto block_57;
}
}
default: 
{
uint8_t x_74; uint8_t x_75; uint8_t x_76; uint8_t x_77; uint8_t x_78; uint8_t x_79; uint8_t x_81; uint8_t x_82; uint8_t x_83; lean_object* x_91; uint8_t x_92; uint8_t x_93; lean_object* x_98; lean_object* x_99; uint8_t x_100; lean_object* x_101; uint8_t x_102; lean_object* x_113; uint8_t x_114; lean_object* x_115; lean_object* x_116; uint8_t x_117; lean_object* x_120; lean_object* x_121; lean_object* x_126; 
lean_dec(x_28);
x_74 = 0;
x_75 = lp_chess_Chess_instDecidableEqColor(x_19, x_74);
x_76 = 1;
if (x_75 == 0)
{
lean_object* x_130; 
x_130 = lean_obj_once(&lp_chess_Chess_sign___closed__0, &lp_chess_Chess_sign___closed__0_once, _init_lp_chess_Chess_sign___closed__0);
x_126 = x_130;
goto block_129;
}
else
{
lean_object* x_131; 
x_131 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_126 = x_131;
goto block_129;
}
block_80:
{
if (x_78 == 0)
{
if (x_77 == 0)
{
return x_79;
}
else
{
return x_76;
}
}
else
{
return x_76;
}
}
block_90:
{
if (x_83 == 0)
{
lean_dec_ref(x_5);
lean_dec(x_3);
x_77 = x_81;
x_78 = x_82;
x_79 = x_83;
goto block_80;
}
else
{
lean_object* x_84; 
x_84 = lp_chess_Chess_Board_pieceAt(x_3, x_5);
if (lean_obj_tag(x_84) == 0)
{
uint8_t x_85; 
x_85 = 0;
x_77 = x_81;
x_78 = x_82;
x_79 = x_85;
goto block_80;
}
else
{
lean_object* x_86; uint8_t x_87; uint8_t x_88; 
x_86 = lean_ctor_get(x_84, 0);
lean_inc(x_86);
lean_dec_ref(x_84);
x_87 = lean_ctor_get_uint8(x_86, 0);
lean_dec(x_86);
x_88 = lp_chess_Chess_instDecidableEqColor(x_87, x_19);
if (x_88 == 0)
{
x_77 = x_81;
x_78 = x_82;
x_79 = x_83;
goto block_80;
}
else
{
uint8_t x_89; 
x_89 = 0;
x_77 = x_81;
x_78 = x_82;
x_79 = x_89;
goto block_80;
}
}
}
}
block_97:
{
lean_object* x_94; uint8_t x_95; 
x_94 = lean_unsigned_to_nat(1u);
x_95 = lean_nat_dec_eq(x_27, x_94);
lean_dec(x_27);
if (x_95 == 0)
{
lean_dec(x_91);
lean_dec(x_26);
x_81 = x_93;
x_82 = x_92;
x_83 = x_95;
goto block_90;
}
else
{
uint8_t x_96; 
x_96 = lean_int_dec_eq(x_26, x_91);
lean_dec(x_91);
lean_dec(x_26);
x_81 = x_93;
x_82 = x_92;
x_83 = x_96;
goto block_90;
}
}
block_112:
{
if (x_100 == 0)
{
lean_dec(x_101);
lean_dec_ref(x_4);
x_91 = x_98;
x_92 = x_102;
x_93 = x_100;
goto block_97;
}
else
{
uint8_t x_103; 
x_103 = lean_nat_dec_eq(x_18, x_99);
if (x_103 == 0)
{
lean_dec(x_101);
lean_dec_ref(x_4);
x_91 = x_98;
x_92 = x_102;
x_93 = x_103;
goto block_97;
}
else
{
lean_object* x_104; lean_object* x_105; uint8_t x_106; 
x_104 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_105 = lean_int_mul(x_104, x_98);
x_106 = lean_int_dec_eq(x_26, x_105);
lean_dec(x_105);
if (x_106 == 0)
{
lean_dec(x_101);
lean_dec_ref(x_4);
x_91 = x_98;
x_92 = x_102;
x_93 = x_106;
goto block_97;
}
else
{
uint8_t x_107; 
lean_inc_ref(x_5);
lean_inc(x_3);
x_107 = lp_chess_Chess_Board_isEmptyAt(x_3, x_5);
if (x_107 == 0)
{
lean_dec(x_101);
lean_dec_ref(x_4);
x_91 = x_98;
x_92 = x_102;
x_93 = x_107;
goto block_97;
}
else
{
lean_object* x_108; 
x_108 = lp_chess_Chess_Square_offset_x3f(x_4, x_101, x_98);
lean_dec(x_101);
if (lean_obj_tag(x_108) == 0)
{
uint8_t x_109; 
x_109 = 0;
x_91 = x_98;
x_92 = x_102;
x_93 = x_109;
goto block_97;
}
else
{
lean_object* x_110; uint8_t x_111; 
x_110 = lean_ctor_get(x_108, 0);
lean_inc(x_110);
lean_dec_ref(x_108);
lean_inc(x_3);
x_111 = lp_chess_Chess_Board_isEmptyAt(x_3, x_110);
x_91 = x_98;
x_92 = x_102;
x_93 = x_111;
goto block_97;
}
}
}
}
}
}
block_119:
{
if (x_117 == 0)
{
x_98 = x_113;
x_99 = x_115;
x_100 = x_114;
x_101 = x_116;
x_102 = x_117;
goto block_112;
}
else
{
uint8_t x_118; 
lean_inc_ref(x_5);
lean_inc(x_3);
x_118 = lp_chess_Chess_Board_isEmptyAt(x_3, x_5);
x_98 = x_113;
x_99 = x_115;
x_100 = x_114;
x_101 = x_116;
x_102 = x_118;
goto block_112;
}
}
block_125:
{
lean_object* x_122; uint8_t x_123; 
x_122 = lean_obj_once(&lp_chess_Chess_absInt___closed__0, &lp_chess_Chess_absInt___closed__0_once, _init_lp_chess_Chess_absInt___closed__0);
x_123 = lean_int_dec_eq(x_23, x_122);
lean_dec(x_23);
if (x_123 == 0)
{
x_113 = x_120;
x_114 = x_123;
x_115 = x_121;
x_116 = x_122;
x_117 = x_123;
goto block_119;
}
else
{
uint8_t x_124; 
x_124 = lean_int_dec_eq(x_26, x_120);
x_113 = x_120;
x_114 = x_123;
x_115 = x_121;
x_116 = x_122;
x_117 = x_124;
goto block_119;
}
}
block_129:
{
if (x_75 == 0)
{
lean_object* x_127; 
x_127 = lean_unsigned_to_nat(6u);
x_120 = x_126;
x_121 = x_127;
goto block_125;
}
else
{
lean_object* x_128; 
x_128 = lean_unsigned_to_nat(1u);
x_120 = x_126;
x_121 = x_128;
goto block_125;
}
}
}
}
block_8:
{
if (x_6 == 0)
{
lean_dec_ref(x_5);
lean_dec_ref(x_4);
lean_dec(x_3);
return x_6;
}
else
{
uint8_t x_7; 
x_7 = lp_chess_Chess_Board_pathClear(x_3, x_4, x_5);
return x_7;
}
}
block_11:
{
if (x_9 == 0)
{
lean_dec_ref(x_5);
lean_dec_ref(x_4);
lean_dec(x_3);
return x_9;
}
else
{
uint8_t x_10; 
x_10 = lp_chess_Chess_Board_pathClear(x_3, x_4, x_5);
return x_10;
}
}
block_14:
{
if (x_12 == 0)
{
lean_dec_ref(x_5);
lean_dec_ref(x_4);
lean_dec(x_3);
return x_12;
}
else
{
uint8_t x_13; 
x_13 = lp_chess_Chess_Board_pathClear(x_3, x_4, x_5);
return x_13;
}
}
block_33:
{
if (x_29 == 0)
{
lean_dec(x_28);
lean_dec(x_27);
return x_29;
}
else
{
lean_object* x_30; lean_object* x_31; uint8_t x_32; 
x_30 = lean_unsigned_to_nat(0u);
x_31 = lean_nat_add(x_27, x_28);
lean_dec(x_28);
lean_dec(x_27);
x_32 = lean_nat_dec_lt(x_30, x_31);
lean_dec(x_31);
return x_32;
}
}
block_39:
{
if (x_34 == 0)
{
lean_object* x_35; uint8_t x_36; 
x_35 = lean_unsigned_to_nat(0u);
x_36 = lean_nat_dec_eq(x_28, x_35);
lean_dec(x_28);
if (x_36 == 0)
{
lean_dec(x_27);
x_12 = x_36;
goto block_14;
}
else
{
uint8_t x_37; 
x_37 = lean_nat_dec_lt(x_35, x_27);
lean_dec(x_27);
x_12 = x_37;
goto block_14;
}
}
else
{
uint8_t x_38; 
lean_dec(x_28);
lean_dec(x_27);
x_38 = lp_chess_Chess_Board_pathClear(x_3, x_4, x_5);
return x_38;
}
}
block_45:
{
if (x_40 == 0)
{
lean_object* x_41; uint8_t x_42; 
x_41 = lean_unsigned_to_nat(0u);
x_42 = lean_nat_dec_eq(x_27, x_41);
if (x_42 == 0)
{
x_34 = x_42;
goto block_39;
}
else
{
uint8_t x_43; 
x_43 = lean_nat_dec_lt(x_41, x_28);
x_34 = x_43;
goto block_39;
}
}
else
{
uint8_t x_44; 
lean_dec(x_28);
lean_dec(x_27);
x_44 = lp_chess_Chess_Board_pathClear(x_3, x_4, x_5);
return x_44;
}
}
block_51:
{
if (x_46 == 0)
{
lean_object* x_47; uint8_t x_48; 
x_47 = lean_unsigned_to_nat(0u);
x_48 = lean_nat_dec_eq(x_28, x_47);
lean_dec(x_28);
if (x_48 == 0)
{
lean_dec(x_27);
x_9 = x_48;
goto block_11;
}
else
{
uint8_t x_49; 
x_49 = lean_nat_dec_lt(x_47, x_27);
lean_dec(x_27);
x_9 = x_49;
goto block_11;
}
}
else
{
uint8_t x_50; 
lean_dec(x_28);
lean_dec(x_27);
x_50 = lp_chess_Chess_Board_pathClear(x_3, x_4, x_5);
return x_50;
}
}
block_57:
{
if (x_52 == 0)
{
lean_object* x_53; uint8_t x_54; 
x_53 = lean_unsigned_to_nat(2u);
x_54 = lean_nat_dec_eq(x_27, x_53);
lean_dec(x_27);
if (x_54 == 0)
{
lean_dec(x_28);
return x_54;
}
else
{
lean_object* x_55; uint8_t x_56; 
x_55 = lean_unsigned_to_nat(1u);
x_56 = lean_nat_dec_eq(x_28, x_55);
lean_dec(x_28);
return x_56;
}
}
else
{
lean_dec(x_28);
lean_dec(x_27);
return x_52;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_movementPatternOk___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; lean_object* x_5; 
x_4 = lp_chess_Chess_movementPatternOk(x_1, x_2, x_3);
lean_dec_ref(x_1);
x_5 = lean_box(x_4);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorIdx(uint8_t x_1) {
_start:
{
switch (x_1) {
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
case 5:
{
lean_object* x_7; 
x_7 = lean_unsigned_to_nat(5u);
return x_7;
}
case 6:
{
lean_object* x_8; 
x_8 = lean_unsigned_to_nat(6u);
return x_8;
}
case 7:
{
lean_object* x_9; 
x_9 = lean_unsigned_to_nat(7u);
return x_9;
}
case 8:
{
lean_object* x_10; 
x_10 = lean_unsigned_to_nat(8u);
return x_10;
}
case 9:
{
lean_object* x_11; 
x_11 = lean_unsigned_to_nat(9u);
return x_11;
}
default: 
{
lean_object* x_12; 
x_12 = lean_unsigned_to_nat(10u);
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_MoveError_ctorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_toCtorIdx(uint8_t x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_ctorIdx(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_toCtorIdx___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_MoveError_toCtorIdx(x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_ctorElim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim(lean_object* x_1, lean_object* x_2, uint8_t x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
lean_inc(x_5);
return x_5;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ctorElim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4, lean_object* x_5) {
_start:
{
uint8_t x_6; lean_object* x_7; 
x_6 = lean_unbox(x_3);
x_7 = lp_chess_Chess_MoveError_ctorElim(x_1, x_2, x_6, x_4, x_5);
lean_dec(x_5);
lean_dec(x_2);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_invalidPosition_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPosition_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_invalidPosition_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_noPiece_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_noPiece_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_noPiece_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_wrongTurn_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_wrongTurn_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_wrongTurn_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_ownPieceOnTarget_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_ownPieceOnTarget_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_ownPieceOnTarget_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_cannotCaptureKing_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_cannotCaptureKing_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_cannotCaptureKing_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_invalidPattern_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPattern_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_invalidPattern_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_invalidCastle_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidCastle_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_invalidCastle_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_invalidEnPassant_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidEnPassant_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_invalidEnPassant_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_leavesKingInCheck_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_leavesKingInCheck_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_leavesKingInCheck_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_promotionRequired_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_promotionRequired_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_promotionRequired_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim___redArg(lean_object* x_1) {
_start:
{
lean_inc(x_1);
return x_1;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim___redArg___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_MoveError_invalidPromotion_elim___redArg(x_1);
lean_dec(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim(lean_object* x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
lean_inc(x_4);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_invalidPromotion_elim___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; lean_object* x_6; 
x_5 = lean_unbox(x_2);
x_6 = lp_chess_Chess_MoveError_invalidPromotion_elim(x_1, x_5, x_3, x_4);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveError_repr(uint8_t x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_10; lean_object* x_17; lean_object* x_24; lean_object* x_31; lean_object* x_38; lean_object* x_45; lean_object* x_52; lean_object* x_59; lean_object* x_66; lean_object* x_73; 
switch (x_1) {
case 0:
{
lean_object* x_80; uint8_t x_81; 
x_80 = lean_unsigned_to_nat(1024u);
x_81 = lean_nat_dec_le(x_80, x_2);
if (x_81 == 0)
{
lean_object* x_82; 
x_82 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_3 = x_82;
goto block_9;
}
else
{
lean_object* x_83; 
x_83 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_3 = x_83;
goto block_9;
}
}
case 1:
{
lean_object* x_84; uint8_t x_85; 
x_84 = lean_unsigned_to_nat(1024u);
x_85 = lean_nat_dec_le(x_84, x_2);
if (x_85 == 0)
{
lean_object* x_86; 
x_86 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_10 = x_86;
goto block_16;
}
else
{
lean_object* x_87; 
x_87 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_10 = x_87;
goto block_16;
}
}
case 2:
{
lean_object* x_88; uint8_t x_89; 
x_88 = lean_unsigned_to_nat(1024u);
x_89 = lean_nat_dec_le(x_88, x_2);
if (x_89 == 0)
{
lean_object* x_90; 
x_90 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_17 = x_90;
goto block_23;
}
else
{
lean_object* x_91; 
x_91 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_17 = x_91;
goto block_23;
}
}
case 3:
{
lean_object* x_92; uint8_t x_93; 
x_92 = lean_unsigned_to_nat(1024u);
x_93 = lean_nat_dec_le(x_92, x_2);
if (x_93 == 0)
{
lean_object* x_94; 
x_94 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_24 = x_94;
goto block_30;
}
else
{
lean_object* x_95; 
x_95 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_24 = x_95;
goto block_30;
}
}
case 4:
{
lean_object* x_96; uint8_t x_97; 
x_96 = lean_unsigned_to_nat(1024u);
x_97 = lean_nat_dec_le(x_96, x_2);
if (x_97 == 0)
{
lean_object* x_98; 
x_98 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_31 = x_98;
goto block_37;
}
else
{
lean_object* x_99; 
x_99 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_31 = x_99;
goto block_37;
}
}
case 5:
{
lean_object* x_100; uint8_t x_101; 
x_100 = lean_unsigned_to_nat(1024u);
x_101 = lean_nat_dec_le(x_100, x_2);
if (x_101 == 0)
{
lean_object* x_102; 
x_102 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_38 = x_102;
goto block_44;
}
else
{
lean_object* x_103; 
x_103 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_38 = x_103;
goto block_44;
}
}
case 6:
{
lean_object* x_104; uint8_t x_105; 
x_104 = lean_unsigned_to_nat(1024u);
x_105 = lean_nat_dec_le(x_104, x_2);
if (x_105 == 0)
{
lean_object* x_106; 
x_106 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_45 = x_106;
goto block_51;
}
else
{
lean_object* x_107; 
x_107 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_45 = x_107;
goto block_51;
}
}
case 7:
{
lean_object* x_108; uint8_t x_109; 
x_108 = lean_unsigned_to_nat(1024u);
x_109 = lean_nat_dec_le(x_108, x_2);
if (x_109 == 0)
{
lean_object* x_110; 
x_110 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_52 = x_110;
goto block_58;
}
else
{
lean_object* x_111; 
x_111 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_52 = x_111;
goto block_58;
}
}
case 8:
{
lean_object* x_112; uint8_t x_113; 
x_112 = lean_unsigned_to_nat(1024u);
x_113 = lean_nat_dec_le(x_112, x_2);
if (x_113 == 0)
{
lean_object* x_114; 
x_114 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_59 = x_114;
goto block_65;
}
else
{
lean_object* x_115; 
x_115 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_59 = x_115;
goto block_65;
}
}
case 9:
{
lean_object* x_116; uint8_t x_117; 
x_116 = lean_unsigned_to_nat(1024u);
x_117 = lean_nat_dec_le(x_116, x_2);
if (x_117 == 0)
{
lean_object* x_118; 
x_118 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_66 = x_118;
goto block_72;
}
else
{
lean_object* x_119; 
x_119 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_66 = x_119;
goto block_72;
}
}
default: 
{
lean_object* x_120; uint8_t x_121; 
x_120 = lean_unsigned_to_nat(1024u);
x_121 = lean_nat_dec_le(x_120, x_2);
if (x_121 == 0)
{
lean_object* x_122; 
x_122 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__4, &lp_chess_Chess_instReprColor_repr___closed__4_once, _init_lp_chess_Chess_instReprColor_repr___closed__4);
x_73 = x_122;
goto block_79;
}
else
{
lean_object* x_123; 
x_123 = lean_obj_once(&lp_chess_Chess_instReprColor_repr___closed__5, &lp_chess_Chess_instReprColor_repr___closed__5_once, _init_lp_chess_Chess_instReprColor_repr___closed__5);
x_73 = x_123;
goto block_79;
}
}
}
block_9:
{
lean_object* x_4; lean_object* x_5; uint8_t x_6; lean_object* x_7; lean_object* x_8; 
x_4 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__1));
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
x_11 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__3));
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
x_18 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__5));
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
block_30:
{
lean_object* x_25; lean_object* x_26; uint8_t x_27; lean_object* x_28; lean_object* x_29; 
x_25 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__7));
x_26 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_26, 0, x_24);
lean_ctor_set(x_26, 1, x_25);
x_27 = 0;
x_28 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_28, 0, x_26);
lean_ctor_set_uint8(x_28, sizeof(void*)*1, x_27);
x_29 = l_Repr_addAppParen(x_28, x_2);
return x_29;
}
block_37:
{
lean_object* x_32; lean_object* x_33; uint8_t x_34; lean_object* x_35; lean_object* x_36; 
x_32 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__9));
x_33 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_33, 0, x_31);
lean_ctor_set(x_33, 1, x_32);
x_34 = 0;
x_35 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_35, 0, x_33);
lean_ctor_set_uint8(x_35, sizeof(void*)*1, x_34);
x_36 = l_Repr_addAppParen(x_35, x_2);
return x_36;
}
block_44:
{
lean_object* x_39; lean_object* x_40; uint8_t x_41; lean_object* x_42; lean_object* x_43; 
x_39 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__11));
x_40 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_40, 0, x_38);
lean_ctor_set(x_40, 1, x_39);
x_41 = 0;
x_42 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_42, 0, x_40);
lean_ctor_set_uint8(x_42, sizeof(void*)*1, x_41);
x_43 = l_Repr_addAppParen(x_42, x_2);
return x_43;
}
block_51:
{
lean_object* x_46; lean_object* x_47; uint8_t x_48; lean_object* x_49; lean_object* x_50; 
x_46 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__13));
x_47 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_47, 0, x_45);
lean_ctor_set(x_47, 1, x_46);
x_48 = 0;
x_49 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_49, 0, x_47);
lean_ctor_set_uint8(x_49, sizeof(void*)*1, x_48);
x_50 = l_Repr_addAppParen(x_49, x_2);
return x_50;
}
block_58:
{
lean_object* x_53; lean_object* x_54; uint8_t x_55; lean_object* x_56; lean_object* x_57; 
x_53 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__15));
x_54 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_54, 0, x_52);
lean_ctor_set(x_54, 1, x_53);
x_55 = 0;
x_56 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_56, 0, x_54);
lean_ctor_set_uint8(x_56, sizeof(void*)*1, x_55);
x_57 = l_Repr_addAppParen(x_56, x_2);
return x_57;
}
block_65:
{
lean_object* x_60; lean_object* x_61; uint8_t x_62; lean_object* x_63; lean_object* x_64; 
x_60 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__17));
x_61 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_61, 0, x_59);
lean_ctor_set(x_61, 1, x_60);
x_62 = 0;
x_63 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_63, 0, x_61);
lean_ctor_set_uint8(x_63, sizeof(void*)*1, x_62);
x_64 = l_Repr_addAppParen(x_63, x_2);
return x_64;
}
block_72:
{
lean_object* x_67; lean_object* x_68; uint8_t x_69; lean_object* x_70; lean_object* x_71; 
x_67 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__19));
x_68 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_68, 0, x_66);
lean_ctor_set(x_68, 1, x_67);
x_69 = 0;
x_70 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_70, 0, x_68);
lean_ctor_set_uint8(x_70, sizeof(void*)*1, x_69);
x_71 = l_Repr_addAppParen(x_70, x_2);
return x_71;
}
block_79:
{
lean_object* x_74; lean_object* x_75; uint8_t x_76; lean_object* x_77; lean_object* x_78; 
x_74 = ((lean_object*)(lp_chess_Chess_instReprMoveError_repr___closed__21));
x_75 = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(x_75, 0, x_73);
lean_ctor_set(x_75, 1, x_74);
x_76 = 0;
x_77 = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(x_77, 0, x_75);
lean_ctor_set_uint8(x_77, sizeof(void*)*1, x_76);
x_78 = l_Repr_addAppParen(x_77, x_2);
return x_78;
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_instReprMoveError_repr___boxed(lean_object* x_1, lean_object* x_2) {
_start:
{
uint8_t x_3; lean_object* x_4; 
x_3 = lean_unbox(x_1);
x_4 = lp_chess_Chess_instReprMoveError_repr(x_3, x_2);
lean_dec(x_2);
return x_4;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_message(uint8_t x_1) {
_start:
{
switch (x_1) {
case 0:
{
lean_object* x_2; 
x_2 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__0));
return x_2;
}
case 1:
{
lean_object* x_3; 
x_3 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__1));
return x_3;
}
case 2:
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__2));
return x_4;
}
case 3:
{
lean_object* x_5; 
x_5 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__3));
return x_5;
}
case 4:
{
lean_object* x_6; 
x_6 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__4));
return x_6;
}
case 5:
{
lean_object* x_7; 
x_7 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__5));
return x_7;
}
case 6:
{
lean_object* x_8; 
x_8 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__6));
return x_8;
}
case 7:
{
lean_object* x_9; 
x_9 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__7));
return x_9;
}
case 8:
{
lean_object* x_10; 
x_10 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__8));
return x_10;
}
case 9:
{
lean_object* x_11; 
x_11 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__9));
return x_11;
}
default: 
{
lean_object* x_12; 
x_12 = ((lean_object*)(lp_chess_Chess_MoveError_message___closed__10));
return x_12;
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_MoveError_message___boxed(lean_object* x_1) {
_start:
{
uint8_t x_2; lean_object* x_3; 
x_2 = lean_unbox(x_1);
x_3 = lp_chess_Chess_MoveError_message(x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateMove___closed__0(void) {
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
static lean_object* _init_lp_chess_Chess_validateMove___closed__1(void) {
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
static lean_object* _init_lp_chess_Chess_validateMove___closed__2(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 5;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
static lean_object* _init_lp_chess_Chess_validateMove___closed__3(void) {
_start:
{
uint8_t x_1; lean_object* x_2; lean_object* x_3; 
x_1 = 3;
x_2 = lean_box(x_1);
x_3 = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(x_3, 0, x_2);
return x_3;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_validateMove(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; uint8_t x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; 
x_3 = lean_ctor_get(x_1, 0);
lean_inc(x_3);
x_4 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
lean_dec_ref(x_1);
x_5 = lean_ctor_get(x_2, 0);
x_6 = lean_ctor_get(x_2, 1);
lean_inc_ref(x_5);
lean_inc(x_3);
x_7 = lp_chess_Chess_Board_pieceAt(x_3, x_5);
if (lean_obj_tag(x_7) == 0)
{
lean_object* x_8; 
lean_dec(x_3);
lean_dec_ref(x_2);
x_8 = lean_obj_once(&lp_chess_Chess_validateMove___closed__0, &lp_chess_Chess_validateMove___closed__0_once, _init_lp_chess_Chess_validateMove___closed__0);
return x_8;
}
else
{
uint8_t x_9; 
x_9 = !lean_is_exclusive(x_7);
if (x_9 == 0)
{
lean_object* x_10; uint8_t x_11; uint8_t x_12; 
x_10 = lean_ctor_get(x_7, 0);
x_11 = lean_ctor_get_uint8(x_10, 0);
x_12 = lp_chess_Chess_instDecidableEqColor(x_11, x_4);
if (x_12 == 0)
{
lean_object* x_13; 
lean_free_object(x_7);
lean_dec(x_10);
lean_dec(x_3);
lean_dec_ref(x_2);
x_13 = lean_obj_once(&lp_chess_Chess_validateMove___closed__1, &lp_chess_Chess_validateMove___closed__1_once, _init_lp_chess_Chess_validateMove___closed__1);
return x_13;
}
else
{
lean_object* x_14; 
lean_inc_ref(x_6);
lean_inc(x_3);
x_14 = lp_chess_Chess_Board_pieceAt(x_3, x_6);
if (lean_obj_tag(x_14) == 0)
{
uint8_t x_15; 
x_15 = lp_chess_Chess_movementPatternOk(x_10, x_2, x_3);
if (x_15 == 0)
{
lean_object* x_16; 
lean_free_object(x_7);
lean_dec(x_10);
x_16 = lean_obj_once(&lp_chess_Chess_validateMove___closed__2, &lp_chess_Chess_validateMove___closed__2_once, _init_lp_chess_Chess_validateMove___closed__2);
return x_16;
}
else
{
return x_7;
}
}
else
{
uint8_t x_17; 
lean_free_object(x_7);
x_17 = !lean_is_exclusive(x_14);
if (x_17 == 0)
{
lean_object* x_18; uint8_t x_19; uint8_t x_20; 
x_18 = lean_ctor_get(x_14, 0);
x_19 = lean_ctor_get_uint8(x_18, 0);
lean_dec(x_18);
x_20 = lp_chess_Chess_instDecidableEqColor(x_19, x_11);
if (x_20 == 0)
{
uint8_t x_21; 
x_21 = lp_chess_Chess_movementPatternOk(x_10, x_2, x_3);
if (x_21 == 0)
{
lean_object* x_22; 
lean_free_object(x_14);
lean_dec(x_10);
x_22 = lean_obj_once(&lp_chess_Chess_validateMove___closed__2, &lp_chess_Chess_validateMove___closed__2_once, _init_lp_chess_Chess_validateMove___closed__2);
return x_22;
}
else
{
lean_ctor_set(x_14, 0, x_10);
return x_14;
}
}
else
{
lean_object* x_23; 
lean_free_object(x_14);
lean_dec(x_10);
lean_dec(x_3);
lean_dec_ref(x_2);
x_23 = lean_obj_once(&lp_chess_Chess_validateMove___closed__3, &lp_chess_Chess_validateMove___closed__3_once, _init_lp_chess_Chess_validateMove___closed__3);
return x_23;
}
}
else
{
lean_object* x_24; uint8_t x_25; uint8_t x_26; 
x_24 = lean_ctor_get(x_14, 0);
lean_inc(x_24);
lean_dec(x_14);
x_25 = lean_ctor_get_uint8(x_24, 0);
lean_dec(x_24);
x_26 = lp_chess_Chess_instDecidableEqColor(x_25, x_11);
if (x_26 == 0)
{
uint8_t x_27; 
x_27 = lp_chess_Chess_movementPatternOk(x_10, x_2, x_3);
if (x_27 == 0)
{
lean_object* x_28; 
lean_dec(x_10);
x_28 = lean_obj_once(&lp_chess_Chess_validateMove___closed__2, &lp_chess_Chess_validateMove___closed__2_once, _init_lp_chess_Chess_validateMove___closed__2);
return x_28;
}
else
{
lean_object* x_29; 
x_29 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_29, 0, x_10);
return x_29;
}
}
else
{
lean_object* x_30; 
lean_dec(x_10);
lean_dec(x_3);
lean_dec_ref(x_2);
x_30 = lean_obj_once(&lp_chess_Chess_validateMove___closed__3, &lp_chess_Chess_validateMove___closed__3_once, _init_lp_chess_Chess_validateMove___closed__3);
return x_30;
}
}
}
}
}
else
{
lean_object* x_31; uint8_t x_32; uint8_t x_33; 
x_31 = lean_ctor_get(x_7, 0);
lean_inc(x_31);
lean_dec(x_7);
x_32 = lean_ctor_get_uint8(x_31, 0);
x_33 = lp_chess_Chess_instDecidableEqColor(x_32, x_4);
if (x_33 == 0)
{
lean_object* x_34; 
lean_dec(x_31);
lean_dec(x_3);
lean_dec_ref(x_2);
x_34 = lean_obj_once(&lp_chess_Chess_validateMove___closed__1, &lp_chess_Chess_validateMove___closed__1_once, _init_lp_chess_Chess_validateMove___closed__1);
return x_34;
}
else
{
lean_object* x_35; 
lean_inc_ref(x_6);
lean_inc(x_3);
x_35 = lp_chess_Chess_Board_pieceAt(x_3, x_6);
if (lean_obj_tag(x_35) == 0)
{
uint8_t x_36; 
x_36 = lp_chess_Chess_movementPatternOk(x_31, x_2, x_3);
if (x_36 == 0)
{
lean_object* x_37; 
lean_dec(x_31);
x_37 = lean_obj_once(&lp_chess_Chess_validateMove___closed__2, &lp_chess_Chess_validateMove___closed__2_once, _init_lp_chess_Chess_validateMove___closed__2);
return x_37;
}
else
{
lean_object* x_38; 
x_38 = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(x_38, 0, x_31);
return x_38;
}
}
else
{
lean_object* x_39; lean_object* x_40; uint8_t x_41; uint8_t x_42; 
x_39 = lean_ctor_get(x_35, 0);
lean_inc(x_39);
if (lean_is_exclusive(x_35)) {
 lean_ctor_release(x_35, 0);
 x_40 = x_35;
} else {
 lean_dec_ref(x_35);
 x_40 = lean_box(0);
}
x_41 = lean_ctor_get_uint8(x_39, 0);
lean_dec(x_39);
x_42 = lp_chess_Chess_instDecidableEqColor(x_41, x_32);
if (x_42 == 0)
{
uint8_t x_43; 
x_43 = lp_chess_Chess_movementPatternOk(x_31, x_2, x_3);
if (x_43 == 0)
{
lean_object* x_44; 
lean_dec(x_40);
lean_dec(x_31);
x_44 = lean_obj_once(&lp_chess_Chess_validateMove___closed__2, &lp_chess_Chess_validateMove___closed__2_once, _init_lp_chess_Chess_validateMove___closed__2);
return x_44;
}
else
{
lean_object* x_45; 
if (lean_is_scalar(x_40)) {
 x_45 = lean_alloc_ctor(1, 1, 0);
} else {
 x_45 = x_40;
}
lean_ctor_set(x_45, 0, x_31);
return x_45;
}
}
else
{
lean_object* x_46; 
lean_dec(x_40);
lean_dec(x_31);
lean_dec(x_3);
lean_dec_ref(x_2);
x_46 = lean_obj_once(&lp_chess_Chess_validateMove___closed__3, &lp_chess_Chess_validateMove___closed__3_once, _init_lp_chess_Chess_validateMove___closed__3);
return x_46;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_applyMove(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
lean_inc_ref(x_2);
lean_inc_ref(x_1);
x_3 = lp_chess_Chess_validateMove(x_1, x_2);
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
lean_object* x_7; lean_object* x_8; lean_object* x_9; uint8_t x_10; lean_object* x_11; lean_object* x_12; lean_object* x_13; lean_object* x_14; lean_object* x_15; lean_object* x_16; lean_object* x_17; lean_object* x_27; lean_object* x_30; lean_object* x_31; uint8_t x_32; uint8_t x_33; lean_object* x_34; uint8_t x_35; uint8_t x_36; lean_object* x_37; uint8_t x_44; 
x_7 = lean_ctor_get(x_3, 0);
lean_inc(x_7);
if (lean_is_exclusive(x_3)) {
 lean_ctor_release(x_3, 0);
 x_8 = x_3;
} else {
 lean_dec_ref(x_3);
 x_8 = lean_box(0);
}
x_9 = lean_ctor_get(x_1, 0);
lean_inc(x_9);
x_10 = lean_ctor_get_uint8(x_1, sizeof(void*)*6);
x_11 = lean_ctor_get(x_1, 1);
lean_inc_ref(x_11);
x_12 = lean_ctor_get(x_1, 3);
lean_inc(x_12);
x_13 = lean_ctor_get(x_1, 4);
lean_inc(x_13);
x_14 = lean_ctor_get(x_1, 5);
lean_inc(x_14);
if (lean_is_exclusive(x_1)) {
 lean_ctor_release(x_1, 0);
 lean_ctor_release(x_1, 1);
 lean_ctor_release(x_1, 2);
 lean_ctor_release(x_1, 3);
 lean_ctor_release(x_1, 4);
 lean_ctor_release(x_1, 5);
 x_15 = x_1;
} else {
 lean_dec_ref(x_1);
 x_15 = lean_box(0);
}
x_30 = lean_ctor_get(x_2, 1);
x_31 = lean_ctor_get(x_2, 2);
x_32 = lean_ctor_get_uint8(x_7, 0);
x_33 = lean_ctor_get_uint8(x_7, 1);
lean_inc_ref(x_30);
lean_inc(x_9);
x_34 = lp_chess_Chess_Board_pieceAt(x_9, x_30);
x_35 = 5;
x_36 = lp_chess_Chess_instDecidableEqPieceKind(x_33, x_35);
if (x_36 == 0)
{
x_44 = x_36;
goto block_46;
}
else
{
lean_object* x_47; lean_object* x_48; uint8_t x_49; 
x_47 = lean_ctor_get(x_30, 1);
x_48 = lean_unsigned_to_nat(0u);
x_49 = lean_nat_dec_eq(x_47, x_48);
if (x_49 == 0)
{
lean_object* x_50; uint8_t x_51; 
x_50 = lean_unsigned_to_nat(7u);
x_51 = lean_nat_dec_eq(x_47, x_50);
x_44 = x_51;
goto block_46;
}
else
{
x_44 = x_49;
goto block_46;
}
}
block_26:
{
lean_object* x_18; uint8_t x_19; lean_object* x_20; lean_object* x_21; lean_object* x_22; lean_object* x_23; lean_object* x_24; lean_object* x_25; 
x_18 = lp_chess_Chess_Board_movePiece(x_9, x_2, x_7);
lean_dec_ref(x_2);
x_19 = lp_chess_Chess_Color_other(x_10);
x_20 = lean_box(0);
x_21 = lean_box(0);
x_22 = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(x_22, 0, x_16);
lean_ctor_set(x_22, 1, x_21);
x_23 = l_List_appendTR___redArg(x_14, x_22);
if (lean_is_scalar(x_15)) {
 x_24 = lean_alloc_ctor(0, 6, 1);
} else {
 x_24 = x_15;
}
lean_ctor_set(x_24, 0, x_18);
lean_ctor_set(x_24, 1, x_11);
lean_ctor_set(x_24, 2, x_20);
lean_ctor_set(x_24, 3, x_17);
lean_ctor_set(x_24, 4, x_13);
lean_ctor_set(x_24, 5, x_23);
lean_ctor_set_uint8(x_24, sizeof(void*)*6, x_19);
if (lean_is_scalar(x_8)) {
 x_25 = lean_alloc_ctor(1, 1, 0);
} else {
 x_25 = x_8;
}
lean_ctor_set(x_25, 0, x_24);
return x_25;
}
block_29:
{
lean_object* x_28; 
x_28 = lean_unsigned_to_nat(0u);
x_16 = x_27;
x_17 = x_28;
goto block_26;
}
block_43:
{
lean_object* x_38; uint8_t x_39; lean_object* x_40; 
x_38 = lean_box(0);
x_39 = 0;
lean_inc(x_34);
lean_inc_ref(x_2);
x_40 = lean_alloc_ctor(0, 4, 3);
lean_ctor_set(x_40, 0, x_2);
lean_ctor_set(x_40, 1, x_34);
lean_ctor_set(x_40, 2, x_37);
lean_ctor_set(x_40, 3, x_38);
lean_ctor_set_uint8(x_40, sizeof(void*)*4, x_32);
lean_ctor_set_uint8(x_40, sizeof(void*)*4 + 1, x_33);
lean_ctor_set_uint8(x_40, sizeof(void*)*4 + 2, x_39);
if (x_36 == 0)
{
if (lean_obj_tag(x_34) == 0)
{
if (x_36 == 0)
{
lean_object* x_41; lean_object* x_42; 
x_41 = lean_unsigned_to_nat(1u);
x_42 = lean_nat_add(x_12, x_41);
lean_dec(x_12);
x_16 = x_40;
x_17 = x_42;
goto block_26;
}
else
{
lean_dec(x_12);
x_27 = x_40;
goto block_29;
}
}
else
{
lean_dec_ref(x_34);
lean_dec(x_12);
x_27 = x_40;
goto block_29;
}
}
else
{
lean_dec(x_34);
lean_dec(x_12);
x_27 = x_40;
goto block_29;
}
}
block_46:
{
if (x_44 == 0)
{
lean_object* x_45; 
x_45 = lean_box(0);
x_37 = x_45;
goto block_43;
}
else
{
lean_inc(x_31);
x_37 = x_31;
goto block_43;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_renderSquare(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; 
x_3 = lp_chess_Chess_Board_pieceAt(x_1, x_2);
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_4; 
x_4 = ((lean_object*)(lp_chess_Chess_PositionError_message___closed__1));
return x_4;
}
else
{
lean_object* x_5; uint32_t x_6; lean_object* x_7; lean_object* x_8; 
x_5 = lean_ctor_get(x_3, 0);
lean_inc(x_5);
lean_dec_ref(x_3);
x_6 = lp_chess_Chess_Piece_symbol(x_5);
lean_dec(x_5);
x_7 = ((lean_object*)(lp_chess_Chess_Board_renderSquare___closed__0));
x_8 = lean_string_push(x_7, x_6);
return x_8;
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_Board_renderRank_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_5; 
lean_dec(x_2);
lean_dec(x_1);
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
lean_inc(x_1);
x_9 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_9, 0, x_7);
lean_ctor_set(x_9, 1, x_1);
lean_inc(x_2);
x_10 = lp_chess_Chess_Board_renderSquare(x_2, x_9);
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
lean_inc(x_1);
x_14 = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(x_14, 0, x_12);
lean_ctor_set(x_14, 1, x_1);
lean_inc(x_2);
x_15 = lp_chess_Chess_Board_renderSquare(x_2, x_14);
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
LEAN_EXPORT lean_object* lp_chess_Chess_Board_renderRank(lean_object* x_1, lean_object* x_2) {
_start:
{
lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; lean_object* x_9; lean_object* x_10; lean_object* x_11; lean_object* x_12; 
x_3 = lean_obj_once(&lp_chess_Chess_initialBoard___lam__1___closed__0, &lp_chess_Chess_initialBoard___lam__1___closed__0_once, _init_lp_chess_Chess_initialBoard___lam__1___closed__0);
x_4 = lean_box(0);
lean_inc(x_2);
x_5 = lp_chess_List_mapTR_loop___at___00Chess_Board_renderRank_spec__0(x_2, x_1, x_3, x_4);
x_6 = lean_unsigned_to_nat(1u);
x_7 = lean_nat_add(x_2, x_6);
lean_dec(x_2);
x_8 = l_Nat_reprFast(x_7);
x_9 = ((lean_object*)(lp_chess_Chess_Board_renderRank___closed__0));
x_10 = lean_string_append(x_8, x_9);
x_11 = l_String_intercalate(x_9, x_5);
x_12 = lean_string_append(x_10, x_11);
lean_dec_ref(x_11);
return x_12;
}
}
LEAN_EXPORT lean_object* lp_chess_List_mapTR_loop___at___00Chess_Board_render_spec__0(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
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
x_8 = lp_chess_Chess_Board_renderRank(x_1, x_6);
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
x_12 = lp_chess_Chess_Board_renderRank(x_1, x_10);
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
static lean_object* _init_lp_chess_Chess_Board_render___closed__0(void) {
_start:
{
lean_object* x_1; lean_object* x_2; 
x_1 = lean_obj_once(&lp_chess_Chess_initialBoard___lam__1___closed__0, &lp_chess_Chess_initialBoard___lam__1___closed__0_once, _init_lp_chess_Chess_initialBoard___lam__1___closed__0);
x_2 = l_List_reverse___redArg(x_1);
return x_2;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Board_render(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; lean_object* x_7; lean_object* x_8; 
x_2 = lean_obj_once(&lp_chess_Chess_Board_render___closed__0, &lp_chess_Chess_Board_render___closed__0_once, _init_lp_chess_Chess_Board_render___closed__0);
x_3 = lean_box(0);
x_4 = lp_chess_List_mapTR_loop___at___00Chess_Board_render_spec__0(x_1, x_2, x_3);
x_5 = ((lean_object*)(lp_chess_Chess_Board_render___closed__1));
x_6 = l_String_intercalate(x_5, x_4);
x_7 = ((lean_object*)(lp_chess_Chess_Board_render___closed__2));
x_8 = lean_string_append(x_6, x_7);
return x_8;
}
}
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_chess_Chess_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_chess_Chess_PieceKind_promotionChar___closed__0___boxed__const__1 = _init_lp_chess_Chess_PieceKind_promotionChar___closed__0___boxed__const__1();
lean_mark_persistent(lp_chess_Chess_PieceKind_promotionChar___closed__0___boxed__const__1);
lp_chess_Chess_PieceKind_promotionChar___closed__1___boxed__const__1 = _init_lp_chess_Chess_PieceKind_promotionChar___closed__1___boxed__const__1();
lean_mark_persistent(lp_chess_Chess_PieceKind_promotionChar___closed__1___boxed__const__1);
lp_chess_Chess_PieceKind_promotionChar___closed__2___boxed__const__1 = _init_lp_chess_Chess_PieceKind_promotionChar___closed__2___boxed__const__1();
lean_mark_persistent(lp_chess_Chess_PieceKind_promotionChar___closed__2___boxed__const__1);
lp_chess_Chess_PieceKind_promotionChar___closed__3___boxed__const__1 = _init_lp_chess_Chess_PieceKind_promotionChar___closed__3___boxed__const__1();
lean_mark_persistent(lp_chess_Chess_PieceKind_promotionChar___closed__3___boxed__const__1);
lp_chess_Chess_initialBoard = _init_lp_chess_Chess_initialBoard();
lean_mark_persistent(lp_chess_Chess_initialBoard);
lp_chess_Chess_initialGame = _init_lp_chess_Chess_initialGame();
lean_mark_persistent(lp_chess_Chess_initialGame);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
