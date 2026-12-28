// file: src/main/unsorted/sub_00469704__0x00469704.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x00469704 sub_00469704
extern "C" u32 sub_004D2720(u32, u32);
extern "C" u32 sub_00469704(u32 value) {
    u32 result = sub_004D2720(value, 0x10) + 0x26;
    if (result >= 0x6c) { result = 0x26; }
    return result;
}
