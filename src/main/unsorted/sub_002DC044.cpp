// file: src/main/unsorted/sub_002DC044__0x002DC044.cpp
// The same code as 0x0019195C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x002DC044 sub_002DC044
extern "C" s32 sub_00193BE8(char* out, u32 size, const char* format, va_list args);
extern "C" s32 sub_002DC044(char* out, u32 size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    s32 length = sub_00193BE8(out, size, format, args);
    va_end(args);
    return length;
}
