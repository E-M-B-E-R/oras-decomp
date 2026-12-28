// file: src/main/unsorted/f_DllSangoStaffroll_00004044__DllSangoStaffroll_0x00004044.cpp
// The same shape as DllSangoStaffroll:0x00003FD4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllSangoStaffroll:0x00004044 f_DllSangoStaffroll_00004044
extern "C" u32 f_DllSangoStaffroll_00000440();
extern "C" u32 f_DllSangoStaffroll_000005E8();
extern "C" u32 f_DllSangoStaffroll_00002BCC(void* a, void* b, u32 c, u32 mode);
extern "C" u32 f_DllSangoStaffroll_00004044(void* a, void* b, u32 c) {
    if (f_DllSangoStaffroll_00000440() != 0x1B) {
        return c == 0 ? 1 : 2;
    }
    if (f_DllSangoStaffroll_000005E8() != 0) {
        return f_DllSangoStaffroll_00002BCC(a, b, c, 2);
    }
    return f_DllSangoStaffroll_00002BCC(a, b, c, 1);
}
