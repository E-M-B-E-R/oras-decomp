// file: src/main/unsorted/sub_00469720__0x00469720.cpp
// The same shape as 0x00469704 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00469720 sub_00469720
extern "C" u32 sub_004D2720(u32, u32);
extern "C" u32 sub_00469720(u32 value) {
    u32 result = sub_004D2720(value, 0xC) + 0x26;
    if (result >= 0x6c) { result = 0x26; }
    return result;
}
