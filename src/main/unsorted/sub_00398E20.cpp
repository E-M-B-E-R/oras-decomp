// file: src/main/unsorted/sub_00398E20__0x00398E20.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00398E20 sub_00398E20
struct Unk_Mode { u32 m_changed : 9; u32 m_mode : 3; u32 m_rest : 20; };
struct Unk_Layer { u8 unk_0[0xF0]; Unk_Mode m_mode; u32 m_flags; u8 unk_F8[0x7C]; };
struct Unk_State { u8 unk_0[0x6C]; Unk_Layer* m_layers; };
static void SetMode(Unk_Layer* layer, u32 mode) {
    layer->m_mode.m_mode = mode;
    layer->m_mode.m_changed |= 2;
    layer->m_flags |= 1;
}
extern "C" void sub_00398E20(Unk_State* state, u32 layer, u32 mode) {
    SetMode(&state->m_layers[layer], mode);
}
