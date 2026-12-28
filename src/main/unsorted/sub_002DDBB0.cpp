// file: src/main/unsorted/sub_002DDBB0__0x002DDBB0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x002DDBB0 sub_002DDBB0
typedef unsigned long long u64;
extern "C" u32 sub_00148F8C(void* self, u32 kind, u32 a, u32 b, u32 c, u64 time);
extern "C" u32 sub_002DDBB0(void* self, u32 a, u32 b, u32 c, u64 time) {
    return sub_00148F8C(self, 5, a, b, c, time);
}
