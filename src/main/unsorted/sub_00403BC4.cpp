// file: src/main/unsorted/sub_00403BC4__0x00403BC4.cpp
// The same shape as 0x00403254 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403BC4 sub_00403BC4
extern "C" u32 sub_00403BC4(u32 word) {
    u32 type = word >> 24;
    if (type == 0x6C) return 1;
    if (type == 0x6A) return 2;
    if (type == 0x69) return 3;
    if (type == 0x6B) return 0;
    return 9;
}
