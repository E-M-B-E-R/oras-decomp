// file: src/main/unsorted/sub_003EF318__0x003EF318.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003EF318 sub_003EF318
struct Pad { void* stick; };
struct Input { Pad* pad; };
extern "C" f32 sub_004C8B20(void* stick, u32 axis);
extern "C" void sub_0044FC88(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" bool sub_003EF318(Input* me) {
    if (sub_004C8B20(me->pad->stick, 0) >= 3.0f) {
        sub_0044FC88(0x1000BC, 0, -1, 0);
        return true;
    }
    return false;
}
