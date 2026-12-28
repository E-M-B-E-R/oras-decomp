// file: src/main/unsorted/sub_001F4640__0x001F4640.cpp
// The same code as 0x001F44E8, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x001F4640 sub_001F4640
extern "C" s32 sub_00132CC8(void* file, long long position, u32 whence);
extern "C" s32 sub_001F4640(u8* me, long long position, u32 whence) {
    return sub_00132CC8(me + 4, position, whence);
}
