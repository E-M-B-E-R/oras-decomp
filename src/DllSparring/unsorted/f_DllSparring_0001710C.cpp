// file: src/main/unsorted/f_DllSparring_0001710C__DllSparring_0x0001710C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllSparring:0x0001710C f_DllSparring_0001710C
struct Vec { u32 x, y, z; };
struct Actor { u8 pad_0[0x28]; Vec place; u8 pad_34[0x18]; bool changed; };
extern "C" void f_DllSparring_0001710C(Actor* me, const Vec& place) {
    me->place = place;
    me->changed = false;
}
