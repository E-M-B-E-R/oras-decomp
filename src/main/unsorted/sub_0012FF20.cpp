// file: src/main/unsorted/sub_0012FF20__0x0012FF20.cpp
// The same code as 0x0011FBB8, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x0012FF20 sub_0012FF20
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Flags { u8 pad_0[4]; u16 value[0x178]; };
extern "C" u16* sub_0012FF20(Flags* me, s32 id) {
    if (id - 0x4000 >= 0x178) {
        sub_0014EA9C(0, 0, 0);
    }
    return &me->value[id - 0x4000];
}
