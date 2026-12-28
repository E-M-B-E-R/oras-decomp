// file: src/main/unsorted/sub_0012450C__0x0012450C.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0012450C sub_0012450C
extern "C" u32 sub_00146038(s8* out);
extern "C" void sub_00125140(u32 error, u32 place, u32 failed);
static inline void Check(u32 error, u32 place) {
    u32 failed = error >> 31;
    if (failed != 0) {
        sub_00125140(error, place, failed);
    }
}
extern "C" s8 sub_0012450C() {
    s8 out;
    u32 error = sub_00146038(&out);
    Check(error, __current_pc());
    return out;
}
