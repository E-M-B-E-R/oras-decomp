// file: src/main/unsorted/sub_002DF0D8__0x002DF0D8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x002DF0D8 sub_002DF0D8
extern "C" u32 sub_002DEF9C(s8* out, u32 value);
extern "C" void sub_00146078(u32 flag);
extern "C" s8 sub_002DF0D8(u32 value) {
    s8 out;
    u32 failed = sub_002DEF9C(&out, value) >> 31;
    if (failed != 0) {
        sub_00146078(failed);
    }
    return out;
}
