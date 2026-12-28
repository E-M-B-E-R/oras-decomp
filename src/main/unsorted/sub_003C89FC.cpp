// file: src/main/unsorted/sub_003C89FC__0x003C89FC.cpp
// The same shape as 0x003C85A0 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x003C89FC sub_003C89FC
struct Row36 { u8 unk_0[0xE]; u8 m_kind; u8 unk_D; u16 m_value; u8 unk_10[0x12]; };
extern "C" const Row36 data_00586AE8[];
extern "C" u16 sub_003C89FC(u32 index) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return data_00586AE8[index].m_value;
}
