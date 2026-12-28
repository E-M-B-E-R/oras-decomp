// file: src/main/unsorted/sub_004B1AC4__0x004B1AC4.cpp
// The same shape as 0x004B1A58 with other constants or offsets; type and field names are guesses.
#include "types.h"

typedef unsigned long long u64;
//! 0x004B1AC4 sub_004B1AC4
extern "C" u8 sub_004B1AC4(const u32* bits) { return (u8)((u64)(*bits & 0x3C00000) >> 22); }
