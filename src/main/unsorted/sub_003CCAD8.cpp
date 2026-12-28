// file: src/main/unsorted/sub_003CCAD8__0x003CCAD8.cpp
// The same shape as 0x003CC994 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x003CCAD8 sub_003CCAD8
struct Unk_Row { u8 pad_0[0x20]; u16 m_value; u8 pad_24[6]; };
extern "C" const Unk_Row data_005837DC[];
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u16 sub_003CCAD8(u32 row) {
    if (row >= 0xAE) {
        sub_0011F074(0, 0, 0);
    }
    return data_005837DC[row].m_value;
}
