// file: src/main/unsorted/sub_00403D44__0x00403D44.cpp
// The same shape as 0x00403254 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403D44 sub_00403D44
extern "C" u32 sub_00403D44(u32 word) {
    u32 type = word >> 24;
    if (type == 0xF9) return 0;
    if (type == 0xFA) return 1;
    if (type == 0xF7) return 3;
    if (type == 0xF8) return 2;
    return 9;
}
