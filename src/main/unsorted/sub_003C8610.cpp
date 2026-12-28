// file: src/main/unsorted/sub_003C8610__0x003C8610.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003C8610 sub_003C8610
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Row36 { u8 unk_0[0x22]; u8 m_kind; u8 unk_23; };
extern "C" const Row36 data_00586AE8[];
extern "C" u8 sub_003C8610(u32 index) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return data_00586AE8[index].m_kind;
}
