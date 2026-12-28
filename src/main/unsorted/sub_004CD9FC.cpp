// file: src/main/unsorted/sub_004CD9FC__0x004CD9FC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004CD9FC sub_004CD9FC
struct Unk_Layer { u8 unk_0[0xDF]; u8 m_value; u8 unk_E0[0x94]; };
struct Unk_State { u8 unk_0[0x6C]; Unk_Layer* m_layers; };
extern "C" u8 sub_004CD9FC(const Unk_State* state, u32 layer) {
    return state->m_layers[layer].m_value;
}
