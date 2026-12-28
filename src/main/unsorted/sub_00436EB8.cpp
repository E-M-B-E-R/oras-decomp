// file: src/main/unsorted/sub_00436EB8__0x00436EB8.cpp
// The same shape as 0x004364C8 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x00436EB8 sub_00436EB8
struct Row22 { u8 unk_0[1]; u8 m_kind; u8 unk_4[4]; u16 m_value; u8 unk_A[0xE]; };
extern "C" const Row22 data_00588B68[];
extern "C" u16 sub_00436EB8(u32 index) {
    if (index != 0 && index < 0x41) {
        return data_00588B68[index].m_value;
    }
    sub_0014EA9C(0, 0, 0);
    return 0x14;
}
