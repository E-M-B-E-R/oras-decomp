// file: src/main/unsorted/sub_004032F0__0x004032F0.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x004032F0 sub_004032F0
extern "C" bool sub_004032F0(u32 id) {
    u32 type = id >> 24;
    return type == 7 || type == 0x28;
}
