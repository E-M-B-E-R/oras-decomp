// file: src/main/unsorted/sub_00125F20__0x00125F20.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00125F20 sub_00125F20
#include <stdarg.h>
extern "C" s32 sub_00143F90(char* out, u32 size, const char* format, va_list args);
extern "C" s32 sub_00125F20(char* out, const char* format, ...) {
    va_list args;
    va_start(args, format);
    s32 length = sub_00143F90(out, 0x7FFFFFFF, format, args);
    va_end(args);
    return length;
}
