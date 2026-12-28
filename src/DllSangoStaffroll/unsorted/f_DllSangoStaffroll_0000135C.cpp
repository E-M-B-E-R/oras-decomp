// file: src/main/unsorted/f_DllSangoStaffroll_0000135C__DllSangoStaffroll_0x0000135C.cpp
// The same code as DllFieldDemo:0x000019DC, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllSangoStaffroll:0x0000135C f_DllSangoStaffroll_0000135C
extern "C" u32 f_DllSangoStaffroll_00000270(u32 kind);
extern "C" bool f_DllSangoStaffroll_0000135C() {
    u32 state = f_DllSangoStaffroll_00000270(1);
    return state == 3 || state == 4;
}
