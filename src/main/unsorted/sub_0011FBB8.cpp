// file: src/main/unsorted/sub_0011FBB8__0x0011FBB8.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0011FBB8 sub_0011FBB8
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Flags { u8 pad_0[4]; u16 value[0x178]; };
extern "C" u16* sub_0011FBB8(Flags* me, s32 id) {
    if (id - 0x4000 >= 0x178) {
        sub_0014EA9C(0, 0, 0);
    }
    return &me->value[id - 0x4000];
}
