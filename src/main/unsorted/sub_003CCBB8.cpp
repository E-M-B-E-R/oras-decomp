// file: src/main/unsorted/sub_003CCBB8__0x003CCBB8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003CCBB8 sub_003CCBB8
extern "C" const u16 data_0058530C[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u16 sub_003CCBB8(u32 row) {
    if (row >= 0xB) {
        sub_0011F074(0, 0, 0);
    }
    return data_0058530C[row];
}
