// file: src/main/unsorted/sub_003C87FC__0x003C87FC.cpp
// The same shape as 0x003C83FC with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x003C87FC sub_003C87FC
struct Row36 { u8 unk_0[0x12]; u8 m_kind; u8 unk_D; u16 m_value; u8 unk_10[0xE]; };
extern "C" const Row36 data_00586AE8[];
extern "C" u8 sub_003C87FC(u32 index) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return data_00586AE8[index].m_kind;
}
