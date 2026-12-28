// file: src/main/unsorted/sub_0029FACC__0x0029FACC.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x0029FACC sub_0029FACC
extern "C" void sub_0029F984(void* me, const char* format, va_list args, u32 a3);
extern "C" void sub_0029FACC(void* me, const char* format, ...) {
    va_list args;
    va_start(args, format);
    sub_0029F984(me, format, args, 0);
    va_end(args);
}
