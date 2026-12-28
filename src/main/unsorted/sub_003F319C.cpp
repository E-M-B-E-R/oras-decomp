// file: src/main/unsorted/sub_003F319C__0x003F319C.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x003F319C sub_003F319C
extern "C" s32 sub_003F319C(s32 kind) {
    switch (kind) {
    case 0:
        return 0x60;
    case 0xA:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x9B:
        return 0x61;
    }
    return kind;
}
