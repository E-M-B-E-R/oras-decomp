// file: src/main/unsorted/sub_004CDA84__0x004CDA84.cpp
// The same shape as 0x004CD9FC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004CDA84 sub_004CDA84
struct Unk_Layer { u8 unk_0[0x114]; u8 m_value; u8 unk_E0[0x5F]; };
struct Unk_State { u8 unk_0[0x6C]; Unk_Layer* m_layers; };
extern "C" u8 sub_004CDA84(const Unk_State* state, u32 layer) {
    return state->m_layers[layer].m_value;
}
