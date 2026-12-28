// file: src/main/unsorted/f_DllTitle_00015CB4__DllTitle_0x00015CB4.cpp
// The same code as 0x001F44E8, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllTitle:0x00015CB4 f_DllTitle_00015CB4
extern "C" s32 f_DllTitle_000004B8(void* file, long long position, u32 whence);
extern "C" s32 f_DllTitle_00015CB4(u8* me, long long position, u32 whence) {
    return f_DllTitle_000004B8(me + 4, position, whence);
}
