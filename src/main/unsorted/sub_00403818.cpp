// file: src/main/unsorted/sub_00403818__0x00403818.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00403818 sub_00403818
extern "C" bool sub_00403818(u32 id) {
    u32 type = id >> 24;
    return type == 0x20 || type == 0x21 || type == 0x22 || type == 0x23 || type == 0x27 || type == 0x1f;
}
