// file: src/main/unsorted/sub_001E728C__0x001E728C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x001E728C sub_001E728C set=fpreg
extern "C" void* data_0062F7CC;
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" void sub_002FFAAC(void* memory);
extern "C" void sub_001E728C(void* me) {
    if (data_0062F7CC == 0) { sub_0011F074(0, 0, 0); }
    data_0062F7CC = 0;
    sub_002FFAAC(me);
}
