// file: src/main/unsorted/sub_0040384C__0x0040384C.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x0040384C sub_0040384C
extern "C" bool sub_0040384C(u32 id) {
    u32 type = id >> 24;
    return type == 0x31 || type == 0x32 || type == 0x33 || type == 0x34 || type == 0x20 || type == 0x21 || type == 0x22 || type == 0x23 || type == 0x35;
}
