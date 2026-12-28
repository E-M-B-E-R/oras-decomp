// file: src/main/unsorted/sub_004E6F9C__0x004E6F9C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004E6F9C sub_004E6F9C
struct Work { u8 pad_0[0x18]; u32 a, b, c, d, e; u8 pad_2c[0x428]; u8 busy; };
extern "C" bool sub_004E6F9C(const Work* me) {
    return me->b != 0 || me->a != 0 || me->busy != 0 || me->c != 0 || me->d != 0 || me->e != 0;
}
