// Lean compiler output
// Module: Chess
// Imports: public import Init public import Chess.Basic public import Chess.Rules public import Chess.Scenarios public import Chess.Cli public import Chess.Theory.Basic public import Chess.Theory.Material public import Chess.Theory.DeadPositions public import Chess.Theory.Endgames public import Chess.Theory.FiniteGame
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
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_chess_Chess_Basic(uint8_t builtin);
lean_object* initialize_chess_Chess_Rules(uint8_t builtin);
lean_object* initialize_chess_Chess_Scenarios(uint8_t builtin);
lean_object* initialize_chess_Chess_Cli(uint8_t builtin);
lean_object* initialize_chess_Chess_Theory_Basic(uint8_t builtin);
lean_object* initialize_chess_Chess_Theory_Material(uint8_t builtin);
lean_object* initialize_chess_Chess_Theory_DeadPositions(uint8_t builtin);
lean_object* initialize_chess_Chess_Theory_Endgames(uint8_t builtin);
lean_object* initialize_chess_Chess_Theory_FiniteGame(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_chess_Chess(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Rules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Scenarios(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Cli(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Theory_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Theory_Material(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Theory_DeadPositions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Theory_Endgames(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_chess_Chess_Theory_FiniteGame(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
