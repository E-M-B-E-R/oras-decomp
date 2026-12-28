// file: src/main/unsorted/sub_00441938__0x00441938.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00441938 sub_00441938
struct Unk_Row { u32 a, b, c; };
struct Unk_Owner { u8 pad_0[0xCE0]; Unk_Row m_rows[3]; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" Unk_Row* sub_00441938(Unk_Owner* me, u32 index) {
    if (index >= 3) { sub_0014EA9C(0, 0, 0); return 0; }
    return &me->m_rows[index];
}
