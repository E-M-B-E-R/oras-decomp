// file: src/main/unsorted/f_DllSangoStaffroll_00003FD4__DllSangoStaffroll_0x00003FD4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! DllSangoStaffroll:0x00003FD4 f_DllSangoStaffroll_00003FD4
extern "C" u32 f_DllSangoStaffroll_00000440();
extern "C" u32 f_DllSangoStaffroll_000005E8();
extern "C" u32 f_DllSangoStaffroll_00002BCC(void* a, void* b, u32 c, u32 mode);
extern "C" u32 f_DllSangoStaffroll_00003FD4(void* a, void* b, u32 c) {
    if (f_DllSangoStaffroll_00000440() != 0x1A) {
        return c == 0 ? 1 : 2;
    }
    if (f_DllSangoStaffroll_000005E8() != 0) {
        return f_DllSangoStaffroll_00002BCC(a, b, c, 2);
    }
    return f_DllSangoStaffroll_00002BCC(a, b, c, 1);
}
