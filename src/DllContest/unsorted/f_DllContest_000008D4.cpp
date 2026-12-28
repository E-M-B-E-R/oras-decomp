// file: src/main/unsorted/f_DllContest_000008D4__DllContest_0x000008D4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllContest:0x000008D4 f_DllContest_000008D4
struct Vec { f32 x, y, z; };
struct Object { u8 pad_0[0x1C]; Vec vec; u8 pad_28[0x24]; bool changed; };
extern "C" void f_DllContest_000008D4(Object* me, f32 x, f32 y, f32 z) {
    me->vec.x = x;
    me->vec.y = y;
    me->vec.z = z;
    me->changed = true;
}
