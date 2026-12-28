// file: src/main/unsorted/sub_0040395C__0x0040395C.cpp
// The same shape as 0x00403768 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0040395C sub_0040395C
extern "C" bool sub_0040395C(u32 id) {
    u32 type = id >> 24;
    return type == 0x57 || type == 0x51 || type == 0x54 || type == 0x5e || type == 0x5f;
}
