// file: src/main/unsorted/sub_00403B2C__0x00403B2C.cpp
// The same shape as 0x00403624 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00403B2C sub_00403B2C
extern "C" bool sub_00403B2C(u32 id, u8* out) {
    switch (id >> 24) {
    case 0xE7:
        if (out != 0) { *out = 0; }
        return true;
    case 0xE8:
        if (out != 0) { *out = 1; }
        return true;
    case 0xE9:
        if (out != 0) { *out = 2; }
        return true;
    case 0xEA:
        if (out != 0) { *out = 3; }
        return true;
    }
    return false;
}
