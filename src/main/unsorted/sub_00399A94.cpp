// file: src/main/unsorted/sub_00399A94__0x00399A94.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x00399A94 sub_00399A94
struct Unk_Entry { u32 m_flags; u8 m_red; u8 m_green; u8 m_blue; u8 m_alpha; };
struct Unk_Group { Unk_Entry m_main; Unk_Entry m_parts[3]; u8 m_first; u8 m_second; u8 unk_22[2]; };
struct Unk_Layer { Unk_Group m_groups[10]; u8 unk_168[0xC]; };
struct Unk_State { u8 unk_0[0x6C]; Unk_Layer* m_layers; };
static Unk_Layer* LayerOf(Unk_State* state, u32 layer) { return &state->m_layers[layer]; }
static Unk_Group* GroupOf(Unk_Layer* layer, u32 group) { return &layer->m_groups[group]; }
static Unk_Entry* PartOf(Unk_Group* group, u32 part) { return &group->m_parts[part]; }
extern "C" void sub_00399A94(Unk_State* state, u32 layer, u32 group, u32 part, u8 value) {
    Unk_Entry* entry = PartOf(GroupOf(LayerOf(state, layer), group), part);
    entry->m_alpha = value;
    entry->m_flags |= 8;
}
