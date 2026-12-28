// file: src/main/unsorted/sub_004CDA60__0x004CDA60.cpp
// The same shape as 0x004CDE1C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004CDA60 sub_004CDA60
struct Unk_Material { u8 pad_0[0xF0]; u32 m_low : 16; u32 m_kind : 4; u32 m_high : 8; u8 pad_F4[0x80]; };
struct Unk_Model { u8 pad_0[0x6C]; Unk_Material* m_materials; };
extern "C" u32 sub_004CDA60(const Unk_Model* self, u32 index) {
    return self->m_materials[index].m_kind;
}
