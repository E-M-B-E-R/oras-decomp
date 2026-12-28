// file: src/main/unsorted/sub_0019195C__0x0019195C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0019195C sub_0019195C
extern "C" s32 sub_00193BE8(char* out, u32 size, const char* format, va_list args);
extern "C" s32 sub_0019195C(char* out, u32 size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    s32 length = sub_00193BE8(out, size, format, args);
    va_end(args);
    return length;
}
