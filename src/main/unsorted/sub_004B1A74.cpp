// file: src/main/unsorted/sub_004B1A74__0x004B1A74.cpp
// The same shape as 0x004B1A58 with other constants or offsets; type and field names are guesses.
#include "types.h"

typedef unsigned long long u64;
//! 0x004B1A74 sub_004B1A74
extern "C" u8 sub_004B1A74(const u32* bits) { return (u8)((u64)(*bits & 0x1F000) >> 12); }
