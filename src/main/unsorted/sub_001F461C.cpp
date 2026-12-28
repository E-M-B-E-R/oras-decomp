// file: src/main/unsorted/sub_001F461C__0x001F461C.cpp
// The same code as 0x001F445C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x001F461C sub_001F461C
extern "C" s32 sub_001F7AFC(void* self);
extern "C" void sub_00125140(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        sub_00125140(result, pc);
    }
}
extern "C" void sub_001F461C(u8* self) {
    s32 result = sub_001F7AFC(self + 4);
    Check(result, __current_pc());
}
