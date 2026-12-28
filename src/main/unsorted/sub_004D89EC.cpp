// file: src/main/unsorted/sub_004D89EC__0x004D89EC.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x004D89EC sub_004D89EC
struct Unk_Stat { u8 pad_0[0x18]; u16 m_value; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" Unk_Stat* sub_004D85F8(void*, u32);
extern "C" u16 sub_004D89EC(void* me, u32 index) {
    if (index >= 2) { sub_0014EA9C(0, 0, 0); }
    return sub_004D85F8(me, index)->m_value;
}
