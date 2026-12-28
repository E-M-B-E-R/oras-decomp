// file: src/main/unsorted/sub_003EE138__0x003EE138.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x003EE138 sub_003EE138
struct Pad { void* stick; };
struct Input { Pad* pad; };
extern "C" f32 sub_004C8B20(void* stick, u32 axis);
extern "C" void sub_0044FC88(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" bool sub_003EE138(Input* me) {
    if (sub_004C8B20(me->pad->stick, 0) >= 18.0f) {
        sub_0044FC88(0x1000BB, 0, -1, 0);
        return true;
    }
    return false;
}
