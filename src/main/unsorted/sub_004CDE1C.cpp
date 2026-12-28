// file: src/main/unsorted/sub_004CDE1C__0x004CDE1C.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004CDE1C sub_004CDE1C
struct Unk_Material { u8 pad_0[0xF0]; u32 m_low : 20; u32 m_kind : 4; u32 m_high : 8; u8 pad_F4[0x80]; };
struct Unk_Model { u8 pad_0[0x6C]; Unk_Material* m_materials; };
extern "C" u32 sub_004CDE1C(const Unk_Model* self, u32 index) {
    return self->m_materials[index].m_kind;
}
