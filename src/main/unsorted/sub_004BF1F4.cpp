// file: src/main/unsorted/sub_004BF1F4__0x004BF1F4.cpp
// The same shape as 0x004BF1CC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004BF1F4 sub_004BF1F4
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_004BF1F4(void* source) {
    u32 value;
    if (!sub_0017CFD8(source, &value, 2)) {
        return 0;
    }
    return value >> 16;
}
