// file: src/main/unsorted/f_DllSangoStaffroll_00001060__DllSangoStaffroll_0x00001060.cpp
// The same code as DllFieldDemo:0x0000175C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllSangoStaffroll:0x00001060 f_DllSangoStaffroll_00001060
extern "C" u32 f_DllSangoStaffroll_00000270(u32 kind);
extern "C" bool f_DllSangoStaffroll_00001060() {
    u32 state = f_DllSangoStaffroll_00000270(1);
    return state == 0 || state == 1;
}
