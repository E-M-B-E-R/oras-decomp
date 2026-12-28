// file: src/main/unsorted/sub_002C5E7C__0x002C5E7C.cpp
#include "types.h"
// every struct name and field name here is a guess

typedef unsigned long long u64;

//! 0x002C5E7C sub_002C5E7C
extern "C" u32 data_005A3DB0;
extern "C" s32 sub_002C632C(u32 handle, u32 a0, u32 a1, u32 a2, u32 a3);
extern "C" void sub_00146078(u32 flag);
extern "C" void sub_002C5E7C(u32 a0, u32 a1, u32 a2, u32 a3) {
    u32 handle = data_005A3DB0;
    u32 failed = static_cast<u32>(sub_002C632C(handle, a0, a1, a2, a3)) >> 31;
    if (failed != 0) {
        sub_00146078(failed);
    }
}
