// file: src/main/unsorted/sub_00398DB8__0x00398DB8.cpp
// The same shape as 0x00398BB4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00398DB8 sub_00398DB8
struct Unk_Material { u8 pad_0[0xD8]; u32 m_dirty; u8 m_flag; u8 pad_E9[0x97]; };
struct Unk_Model { u8 pad_0[0x6C]; Unk_Material* m_materials; };
static void SetDirty(u32* flags, u32 flag) { *flags |= flag; }
extern "C" void sub_00398DB8(Unk_Model* self, u32 index, u32 flag) {
    Unk_Material* material = &self->m_materials[index];
    material->m_flag = flag ? 1 : 0;
    SetDirty(&material->m_dirty, 1);
}
