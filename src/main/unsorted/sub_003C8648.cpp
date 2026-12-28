// file: src/main/unsorted/sub_003C8648__0x003C8648.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003C8648 sub_003C8648
struct Row36 { u8 unk_0[0x2]; u8 m_value; u8 unk_rest[0x21]; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const Row36 data_00586AE8[];
extern "C" bool sub_003C8648(u32 index) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return data_00586AE8[index].m_value != 0x20;
}
