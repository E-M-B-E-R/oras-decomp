// file: src/main/unsorted/f_DllHologramMail_00005610__DllHologramMail_0x00005610.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! DllHologramMail:0x00005610 f_DllHologramMail_00005610
extern "C" void* f_DllHologramMail_000001A8(u32 size, void* heap);
extern "C" void* f_DllHologramMail_00004D48(void* memory, void* info, u32 a2, u32 a3);
struct Unk_Info { u32 unk_0; void* m_heap; };
struct Unk_View { u8 pad_0[0x58]; u32 m_58; u8 pad_5C[0x2C]; void* m_88; u8 pad_8C[0x3C]; void* m_C8; };
extern "C" void f_DllHologramMail_00005610(Unk_View* me, Unk_Info* info, u32 a2) {
    void* made = f_DllHologramMail_000001A8(0x54, info->m_heap);
    if (made != 0) { made = f_DllHologramMail_00004D48(made, info, a2, me->m_58); }
    me->m_C8 = made;
    me->m_88 = made;
}
