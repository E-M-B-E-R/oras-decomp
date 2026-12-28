// file: src/main/unsorted/sub_004CDABC__0x004CDABC.cpp
// The same shape as 0x004CD9FC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004CDABC sub_004CDABC
struct Unk_Layer { u8 unk_0[0xE3]; u8 m_value; u8 unk_E0[0x90]; };
struct Unk_State { u8 unk_0[0x6C]; Unk_Layer* m_layers; };
extern "C" u8 sub_004CDABC(const Unk_State* state, u32 layer) {
    return state->m_layers[layer].m_value;
}
