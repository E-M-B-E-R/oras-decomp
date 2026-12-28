// file: src/main/unsorted/sub_002C629C__0x002C629C.cpp
// The same code as 0x002C6124, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002C629C sub_002C629C
extern "C" u32 sub_002C6798(s8* out);
extern "C" void sub_00146078();
extern "C" s8 sub_002C629C() {
    s8 out;
    u32 failed = sub_002C6798(&out) >> 31;
    if (failed != 0) {
        sub_00146078();
    }
    return out;
}
