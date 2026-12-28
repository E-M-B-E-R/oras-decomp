// file: src/main/unsorted/sub_00403254__0x00403254.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00403254 sub_00403254
extern "C" u32 sub_00403254(u32 word) {
    u32 type = word >> 24;
    if (type == 0x79) return 1;
    if (type == 0x77) return 2;
    if (type == 0x76) return 3;
    if (type == 0x78) return 0;
    return 9;
}
