// file: src/main/unsorted/sub_00403708__0x00403708.cpp
// The same shape as 0x00403254 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403708 sub_00403708
extern "C" u32 sub_00403708(u32 word) {
    u32 type = word >> 24;
    if (type == 0x97) return 1;
    if (type == 0x95) return 2;
    if (type == 0x94) return 3;
    if (type == 0x96) return 0;
    return 9;
}
