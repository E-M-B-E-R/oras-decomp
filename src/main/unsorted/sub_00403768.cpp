// file: src/main/unsorted/sub_00403768__0x00403768.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x00403768 sub_00403768
extern "C" bool sub_00403768(u32 id) {
    u32 type = id >> 24;
    return type == 0x56 || type == 0x52 || type == 0x53 || type == 0x5e || type == 0x5f;
}
