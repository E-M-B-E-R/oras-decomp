// file: src/main/unsorted/sub_001F4564__0x001F4564.cpp
// The same code as 0x001F445C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001F4564 sub_001F4564
extern "C" s32 sub_00132B98(void* self);
extern "C" void sub_00125140(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, pc);
    }
}
extern "C" void sub_001F4564(u8* self) {
    s32 result = sub_00132B98(self + 4);
    Check(result, __current_pc());
}
