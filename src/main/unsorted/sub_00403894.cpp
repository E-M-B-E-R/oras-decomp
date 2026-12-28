// file: src/main/unsorted/sub_00403894__0x00403894.cpp
// The same shape as 0x00403768 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403894 sub_00403894
extern "C" bool sub_00403894(u32 id) {
    u32 type = id >> 24;
    return type == 0x58 || type == 0x52 || type == 0x54 || type == 0x5e || type == 0x5f;
}
