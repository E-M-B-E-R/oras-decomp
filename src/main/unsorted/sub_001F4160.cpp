// file: src/main/unsorted/sub_001F4160__0x001F4160.cpp
// The same shape as 0x001F445C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001F4160 sub_001F4160
extern "C" s32 sub_001F7BEC(void* self);
extern "C" void sub_00125140(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, pc);
    }
}
extern "C" void sub_001F4160(u8* self) {
    s32 result = sub_001F7BEC(self + 8);
    Check(result, __current_pc());
}
