// Lean compiler output
// Module: Chess.Theory.Material
// Imports: public import Init public import Chess.Theory.Basic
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
lean_object* l_List_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Theory_Board_pieceCount_spec__0(uint8_t, uint8_t, lean_object*, lean_object*);
uint8_t lp_chess_Chess_instDecidableEqColor(uint8_t, uint8_t);
uint8_t lp_chess_Chess_instDecidableEqPieceKind(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Theory_Board_pieceCount_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_Board_pieceCount(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_Board_pieceCount___boxed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_squareColorKey(lean_object*);
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_squareColorKey___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Theory_Board_pieceCount_spec__0(uint8_t x_1, uint8_t x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
if (lean_obj_tag(x_3) == 0)
{
lean_object* x_5; 
x_5 = l_List_reverse___redArg(x_4);
return x_5;
}
else
{
lean_object* x_6; lean_object* x_7; lean_object* x_8; uint8_t x_9; lean_object* x_14; uint8_t x_15; uint8_t x_16; uint8_t x_17; 
x_6 = lean_ctor_get(x_3, 0);
lean_inc(x_6);
x_7 = lean_ctor_get(x_3, 1);
lean_inc(x_7);
if (lean_is_exclusive(x_3)) {
 lean_ctor_release(x_3, 0);
 lean_ctor_release(x_3, 1);
 x_8 = x_3;
} else {
 lean_dec_ref(x_3);
 x_8 = lean_box(0);
}
x_14 = lean_ctor_get(x_6, 0);
x_15 = lean_ctor_get_uint8(x_14, 0);
x_16 = lean_ctor_get_uint8(x_14, 1);
x_17 = lp_chess_Chess_instDecidableEqColor(x_15, x_1);
if (x_17 == 0)
{
x_9 = x_17;
goto block_13;
}
else
{
uint8_t x_18; 
x_18 = lp_chess_Chess_instDecidableEqPieceKind(x_16, x_2);
x_9 = x_18;
goto block_13;
}
block_13:
{
if (x_9 == 0)
{
lean_dec(x_8);
lean_dec(x_6);
x_3 = x_7;
goto _start;
}
else
{
lean_object* x_11; 
if (lean_is_scalar(x_8)) {
 x_11 = lean_alloc_ctor(1, 2, 0);
} else {
 x_11 = x_8;
}
lean_ctor_set(x_11, 0, x_6);
lean_ctor_set(x_11, 1, x_4);
x_3 = x_7;
x_4 = x_11;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_chess_List_filterTR_loop___at___00Chess_Theory_Board_pieceCount_spec__0___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3, lean_object* x_4) {
_start:
{
uint8_t x_5; uint8_t x_6; lean_object* x_7; 
x_5 = lean_unbox(x_1);
x_6 = lean_unbox(x_2);
x_7 = lp_chess_List_filterTR_loop___at___00Chess_Theory_Board_pieceCount_spec__0(x_5, x_6, x_3, x_4);
return x_7;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_Board_pieceCount(lean_object* x_1, uint8_t x_2, uint8_t x_3) {
_start:
{
lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_4 = lean_box(0);
x_5 = lp_chess_List_filterTR_loop___at___00Chess_Theory_Board_pieceCount_spec__0(x_2, x_3, x_1, x_4);
x_6 = l_List_lengthTR___redArg(x_5);
lean_dec(x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_Board_pieceCount___boxed(lean_object* x_1, lean_object* x_2, lean_object* x_3) {
_start:
{
uint8_t x_4; uint8_t x_5; lean_object* x_6; 
x_4 = lean_unbox(x_2);
x_5 = lean_unbox(x_3);
x_6 = lp_chess_Chess_Theory_Board_pieceCount(x_1, x_4, x_5);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_squareColorKey(lean_object* x_1) {
_start:
{
lean_object* x_2; lean_object* x_3; lean_object* x_4; lean_object* x_5; lean_object* x_6; 
x_2 = lean_ctor_get(x_1, 0);
x_3 = lean_ctor_get(x_1, 1);
x_4 = lean_nat_add(x_2, x_3);
x_5 = lean_unsigned_to_nat(2u);
x_6 = lean_nat_mod(x_4, x_5);
lean_dec(x_4);
return x_6;
}
}
LEAN_EXPORT lean_object* lp_chess_Chess_Theory_squareColorKey___boxed(lean_object* x_1) {
_start:
{
lean_object* x_2; 
x_2 = lp_chess_Chess_Theory_squareColorKey(x_1);
lean_dec_ref(x_1);
return x_2;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_chess_Chess_Theory_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_chess_Chess_Theory_Material(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Theory_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
