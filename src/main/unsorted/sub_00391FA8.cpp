// file: src/main/unsorted/sub_00391FA8__0x00391FA8.cpp
// The same code as 0x00391F74, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x00391FA8 sub_00391FA8 set=fpreg
extern "C" u32 sub_0038A174(void* me, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_0038A1F8(void* me, u32 a1, u32 a3);
static u32 Step(void* me, u32 a1, u32 a2, u32 a3) {
    if (sub_0038A174(me, a1, a2, a3) != 0) {
        return sub_0038A1F8(me, a1, a3);
    }
    return 0;
}

extern "C" u32 sub_00391FA8(void* me, u32 a1, u32 a2, u32 a3) {
    return Step(me, a1, a2, a3);
}
