// file: src/main/unsorted/sub_004037E8__0x004037E8.cpp
// The same shape as 0x00403768 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004037E8 sub_004037E8
extern "C" bool sub_004037E8(u32 id) {
    u32 type = id >> 24;
    return type == 0x55 || type == 0x51 || type == 0x53 || type == 0x5e || type == 0x5f;
}
