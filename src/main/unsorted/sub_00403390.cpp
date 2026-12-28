// file: src/main/unsorted/sub_00403390__0x00403390.cpp
// The same shape as 0x004032F0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403390 sub_00403390
extern "C" bool sub_00403390(u32 id) {
    u32 type = id >> 24;
    return type == 226 || type == 0xFB;
}
