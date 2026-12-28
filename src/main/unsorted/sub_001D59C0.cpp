// file: src/main/unsorted/sub_001D59C0__0x001D59C0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! 0x001D59C0 sub_001D59C0
extern "C" const u32 data_0062B3D0[0x2D];
extern "C" s32 sub_001D59C0(u32 id) {
    s32 i;
    for (i = 0; i < 0x2D; i++) {
        if (data_0062B3D0[i] == id) {
            break;
        }
    }
    if (i >= 0x2D) {
        return -1;
    }
    return i;
}
