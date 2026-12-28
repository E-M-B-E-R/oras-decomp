// file: src/main/unsorted/sub_003F3EEC__0x003F3EEC.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003F3EEC sub_003F3EEC
extern "C" s32 sub_003F3EEC(s32 kind) {
    switch (kind) {
    case 0:
        return 0x41;
    case 0xA:
    case 0xE:
        return 0x43;
    case 0xF:
        return 0x44;
    case 0x10:
        return 0x45;
    case 0x11:
        return 0x46;
    case 0x13:
        return 0x47;
    }
    return kind;
}
