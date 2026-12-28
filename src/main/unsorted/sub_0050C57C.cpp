// file: src/main/unsorted/sub_0050C57C__0x0050C57C.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0050C57C sub_0050C57C
extern "C" u32 sub_001FC358();
extern "C" s32 sub_0050C57C() {
    s32 on = 0;
    if (sub_001FC358()) {
        on = 1;
    }
    return on;
}
