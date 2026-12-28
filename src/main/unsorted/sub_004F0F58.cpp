// file: src/main/unsorted/sub_004F0F58__0x004F0F58.cpp
// The same code as 0x001F445C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004F0F58 sub_004F0F58
extern "C" s32 sub_001F7AFC(void* self);
extern "C" void sub_00125140(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, pc);
    }
}
extern "C" void sub_004F0F58(u8* self) {
    s32 result = sub_001F7AFC(self + 4);
    Check(result, __current_pc());
}
