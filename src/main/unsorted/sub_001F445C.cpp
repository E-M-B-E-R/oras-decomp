// file: src/main/unsorted/sub_001F445C__0x001F445C.cpp
#include "types.h"
// every struct name and field name here is a guess
typedef unsigned long long u64;
//! 0x001F445C sub_001F445C
extern "C" s32 sub_00132B98(void* self);
extern "C" void sub_00125140(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, pc);
    }
}
extern "C" void sub_001F445C(u8* self) {
    s32 result = sub_00132B98(self + 4);
    Check(result, __current_pc());
}
