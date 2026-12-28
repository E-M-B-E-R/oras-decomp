// file: src/main/unsorted/sub_001F41C0__0x001F41C0.cpp
// The same shape as 0x001F445C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001F41C0 sub_001F41C0
extern "C" s32 sub_001F7AFC(void* self);
extern "C" void sub_00125140(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, pc);
    }
}
extern "C" void sub_001F41C0(u8* self) {
    s32 result = sub_001F7AFC(self + 8);
    Check(result, __current_pc());
}
