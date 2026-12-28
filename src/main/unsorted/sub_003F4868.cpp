// file: src/main/unsorted/sub_003F4868__0x003F4868.cpp
// The same shape as 0x003F46BC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003F4868 sub_003F4868
extern "C" s32 sub_003F4868(s32 kind) {
    switch (kind) {
    case 0xA:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x42:
        return 0x4F;
    case 0:
    case 0x41:
        return 0x4E;
    }
    return kind;
}
