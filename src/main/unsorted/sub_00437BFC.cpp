// file: src/main/unsorted/sub_00437BFC__0x00437BFC.cpp
// The same shape as 0x00436CEC with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x00437BFC sub_00437BFC
struct Row22 { u8 unk_0[1]; u8 m_kind; u8 unk_4[6]; u16 m_value; u8 unk_A[0xC]; };
extern "C" const Row22 data_00588B68[];
extern "C" u8 sub_00437BFC(u32 index) {
    if (index != 0 && index < 0x41) {
        return data_00588B68[index].m_kind;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
