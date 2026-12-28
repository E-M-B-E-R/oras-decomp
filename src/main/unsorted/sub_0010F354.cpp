// file: src/main/unsorted/sub_0010F354__0x0010F354.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0010F354 sub_0010F354
extern "C" u32 sub_0011914C(u32 mask);
extern "C" u32 sub_0010F354(u32 index) {
    if (index >= 4) {
        return 0xD8E06BED;
    }
    return sub_0011914C(1 << index);
}
