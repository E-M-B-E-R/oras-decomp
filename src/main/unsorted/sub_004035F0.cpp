// file: src/main/unsorted/sub_004035F0__0x004035F0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004035F0 sub_004035F0
static bool Is1(u32 type) { return type == 0x33 || type == 0x34; }
static bool Is2(u32 type) { return type == 0x2b; }
extern "C" bool sub_004035F0(u32 id) {
    u32 type = id >> 24;
    return type == 2 || type == 4 || Is1(type) || Is2(type);
}
