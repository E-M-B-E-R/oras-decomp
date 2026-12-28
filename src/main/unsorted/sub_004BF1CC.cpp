// file: src/main/unsorted/sub_004BF1CC__0x004BF1CC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x004BF1CC sub_004BF1CC
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_004BF1CC(void* source) {
    u32 value;
    if (!sub_0017CFD8(source, &value, 2)) {
        return 0;
    }
    return value >> 8;
}
