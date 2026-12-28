// file: src/main/unsorted/sub_0029FAF0__0x0029FAF0.cpp
// The same code as 0x0029FACC, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x0029FAF0 sub_0029FAF0
extern "C" void sub_0029F984(void* me, const char* format, va_list args, u32 a3);
extern "C" void sub_0029FAF0(void* me, const char* format, ...) {
    va_list args;
    va_start(args, format);
    sub_0029F984(me, format, args, 0);
    va_end(args);
}
