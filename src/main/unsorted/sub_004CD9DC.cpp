// file: src/main/unsorted/sub_004CD9DC__0x004CD9DC.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004CD9DC sub_004CD9DC
struct Unk_Material { u8 pad_0[0xF0]; u32 m_low : 28; u32 m_high : 4; u8 pad_F4[0x80]; };
struct Unk_Model { u8 pad_0[0x6C]; Unk_Material* m_materials; };
extern "C" u32 sub_004CD9DC(const Unk_Model* self, u32 index) {
    return self->m_materials[index].m_high;
}
