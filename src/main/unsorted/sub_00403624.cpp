// file: src/main/unsorted/sub_00403624__0x00403624.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x00403624 sub_00403624
extern "C" bool sub_00403624(u32 id, u8* out) {
    switch (id >> 24) {
    case 0xec:
        if (out != 0) { *out = 0; }
        return true;
    case 0xed:
        if (out != 0) { *out = 1; }
        return true;
    case 0xee:
        if (out != 0) { *out = 2; }
        return true;
    case 0xef:
        if (out != 0) { *out = 3; }
        return true;
    }
    return false;
}
