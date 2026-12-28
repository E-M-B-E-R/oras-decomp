// file: src/main/unsorted/sub_00403A74__0x00403A74.cpp
// The same shape as 0x004032F0 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403A74 sub_00403A74
extern "C" bool sub_00403A74(u32 id) {
    u32 type = id >> 24;
    return type == 49 || type == 0x33;
}
