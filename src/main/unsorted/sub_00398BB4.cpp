// file: src/main/unsorted/sub_00398BB4__0x00398BB4.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x00398BB4 sub_00398BB4
struct Unk_Material { u8 pad_0[0xE4]; u32 m_dirty; u8 m_flag; u8 pad_E9[0x8B]; };
struct Unk_Model { u8 pad_0[0x6C]; Unk_Material* m_materials; };
static void SetDirty(u32* flags, u32 flag) { *flags |= flag; }
extern "C" void sub_00398BB4(Unk_Model* self, u32 index, u32 flag) {
    Unk_Material* material = &self->m_materials[index];
    material->m_flag = flag ? 1 : 0;
    SetDirty(&material->m_dirty, 1);
}
