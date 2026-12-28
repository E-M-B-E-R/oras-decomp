// file: src/main/unsorted/sub_001F44E8__0x001F44E8.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x001F44E8 sub_001F44E8
extern "C" s32 sub_00132CC8(void* file, long long position, u32 whence);
extern "C" s32 sub_001F44E8(u8* me, long long position, u32 whence) {
    return sub_00132CC8(me + 4, position, whence);
}
