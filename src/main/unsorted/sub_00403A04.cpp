// file: src/main/unsorted/sub_00403A04__0x00403A04.cpp
// The same shape as 0x00403624 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403A04 sub_00403A04
extern "C" bool sub_00403A04(u32 id, u8* out) {
    switch (id >> 24) {
    case 0xE3:
        if (out != 0) { *out = 0; }
        return true;
    case 0xE4:
        if (out != 0) { *out = 1; }
        return true;
    case 0xE5:
        if (out != 0) { *out = 2; }
        return true;
    case 0xE6:
        if (out != 0) { *out = 3; }
        return true;
    }
    return false;
}
