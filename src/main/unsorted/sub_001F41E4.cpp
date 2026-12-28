// file: src/main/unsorted/sub_001F41E4__0x001F41E4.cpp
// The same shape as 0x001F44E8 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x001F41E4 sub_001F41E4
extern "C" s32 sub_00132CC8(void* file, long long position, u32 whence);
extern "C" s32 sub_001F41E4(u8* me, long long position, u32 whence) {
    return sub_00132CC8(me + 8, position, whence);
}
