// file: src/main/unsorted/f_DllTitle_00015C28__DllTitle_0x00015C28.cpp
// The same code as 0x001F445C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllTitle:0x00015C28 f_DllTitle_00015C28
extern "C" s32 f_DllTitle_000004A0(void* self);
extern "C" void f_DllTitle_000004A8(s32 result, u32 pc);
static inline void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed != 0) {
        f_DllTitle_000004A8(result, pc);
    }
}
extern "C" void f_DllTitle_00015C28(u8* self) {
    s32 result = f_DllTitle_000004A0(self + 4);
    Check(result, __current_pc());
}
