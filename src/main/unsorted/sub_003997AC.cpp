// file: src/main/unsorted/sub_003997AC__0x003997AC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x003997AC sub_003997AC
struct Unk_Entry { u32 m_flags; u8 unk_4; u8 unk_5; u8 m_value; u8 m_other; };
struct Unk_Group { Unk_Entry m_main; Unk_Entry m_parts[3]; u32 unk_20; };
struct Unk_Layer { Unk_Group m_groups[10]; u8 unk_168[0xC]; };
struct Unk_State { u8 unk_0[0x6C]; Unk_Layer* m_layers; };
static Unk_Layer* LayerOf(Unk_State* state, u32 layer) { return &state->m_layers[layer]; }
static void Put(Unk_Layer* at, u32 group, u8 value) {
    at->m_groups[group].m_main.m_value = value;
    at->m_groups[group].m_main.m_flags |= 4;
}
extern "C" void sub_003997AC(Unk_State* state, u32 layer, u32 group, u8 value) {
    Put(LayerOf(state, layer), group, value);
}
