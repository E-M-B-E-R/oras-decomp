// file: src/main/unsorted/sub_003F46BC__0x003F46BC.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003F46BC sub_003F46BC
extern "C" s32 sub_003F46BC(s32 kind) {
    switch (kind) {
    case 0xA:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x42:
        return 0x4D;
    case 0:
    case 0x41:
        return 0x4C;
    }
    return kind;
}
