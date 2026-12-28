// file: src/main/unsorted/sub_004038EC__0x004038EC.cpp
// The same code as 0x00403254, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004038EC sub_004038EC
extern "C" u32 sub_004038EC(u32 word) {
    u32 type = word >> 24;
    if (type == 0x79) return 1;
    if (type == 0x77) return 2;
    if (type == 0x76) return 3;
    if (type == 0x78) return 0;
    return 9;
}
