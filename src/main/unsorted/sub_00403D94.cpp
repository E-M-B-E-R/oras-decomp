// file: src/main/unsorted/sub_00403D94__0x00403D94.cpp
// The same shape as 0x004032F0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403D94 sub_00403D94
extern "C" bool sub_00403D94(u32 id) {
    u32 type = id >> 24;
    return type == 247 || type == 0xF8;
}
