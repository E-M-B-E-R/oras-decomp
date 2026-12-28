// file: src/main/unsorted/sub_004BF244__0x004BF244.cpp
// The same shape as 0x004BF084 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004BF244 sub_004BF244
extern "C" u32 sub_0017CFD8(void* source, u32* out, u32 size);
extern "C" u8 sub_004BF244(void* source) {
    u32 value;
    if (!sub_0017CFD8(source, &value, 0)) {
        return 0x40;
    }
    return value;
}
