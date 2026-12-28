// file: src/main/unsorted/sub_00436E70__0x00436E70.cpp
// The same shape as 0x004364C8 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x00436E70 sub_00436E70
struct Row22 { u8 unk_0[7]; u8 m_kind; u8 unk_4[4]; u16 m_value; u8 unk_A[0x8]; };
extern "C" const Row22 data_00588B68[];
extern "C" u16 sub_00436E70(u32 index) {
    if (index != 0 && index < 0x41) {
        return data_00588B68[index].m_value;
    }
    sub_0014EA9C(0, 0, 0);
    return 0x26;
}
