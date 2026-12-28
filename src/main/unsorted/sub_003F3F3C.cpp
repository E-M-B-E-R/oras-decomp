// file: src/main/unsorted/sub_003F3F3C__0x003F3F3C.cpp
// The same shape as 0x003F3EEC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003F3F3C sub_003F3F3C
extern "C" s32 sub_003F3F3C(s32 kind) {
    switch (kind) {
    case 0:
        return 0x38;
    case 0xA:
    case 0xE:
        return 0x3A;
    case 0xF:
        return 0x3B;
    case 0x10:
        return 0x3C;
    case 0x11:
        return 0x3D;
    case 0x13:
        return 0x3E;
    }
    return kind;
}
