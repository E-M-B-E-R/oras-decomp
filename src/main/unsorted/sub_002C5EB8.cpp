// file: src/main/unsorted/sub_002C5EB8__0x002C5EB8.cpp
// The same code as 0x002C5E7C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002C5EB8 sub_002C5EB8
extern "C" u32 data_005A3DB0;
extern "C" s32 sub_002C6388(u32 handle, u32 a0, u32 a1, u32 a2, u32 a3);
extern "C" void sub_00146078(u32 flag);
extern "C" void sub_002C5EB8(u32 a0, u32 a1, u32 a2, u32 a3) {
    u32 handle = data_005A3DB0;
    u32 failed = static_cast<u32>(sub_002C6388(handle, a0, a1, a2, a3)) >> 31;
    if (failed != 0) {
        sub_00146078(failed);
    }
}
