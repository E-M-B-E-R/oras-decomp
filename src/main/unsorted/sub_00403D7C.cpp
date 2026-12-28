// file: src/main/unsorted/sub_00403D7C__0x00403D7C.cpp
// The same shape as 0x004032F0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403D7C sub_00403D7C
extern "C" bool sub_00403D7C(u32 id) {
    u32 type = id >> 24;
    return type == 249 || type == 0xFA;
}
