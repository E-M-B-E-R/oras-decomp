// file: src/main/unsorted/sub_003EE238__0x003EE238.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x003EE238 sub_003EE238
struct Unk_Pad { void* m_stick; };
struct Unk_Input { Unk_Pad* m_pad; };
extern "C" f32 sub_004C8B20(void* stick, u32 axis);
extern "C" void sub_0044FC88(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" bool sub_003EE238(Unk_Input* me) {
    if (sub_004C8B20(me->m_pad->m_stick, 0) >= 1.0f) { sub_0044FC88(0x1000BA, 0, -1, 0); return true; }
    return false;
}
