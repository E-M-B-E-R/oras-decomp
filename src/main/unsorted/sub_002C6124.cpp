// file: src/main/unsorted/sub_002C6124__0x002C6124.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x002C6124 sub_002C6124
extern "C" u32 sub_002C666C(s8* out);
extern "C" void sub_00146078();
extern "C" s8 sub_002C6124() {
    s8 out;
    u32 failed = sub_002C666C(&out) >> 31;
    if (failed != 0) {
        sub_00146078();
    }
    return out;
}
