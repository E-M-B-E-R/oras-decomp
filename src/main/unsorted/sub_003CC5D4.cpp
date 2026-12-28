// file: src/main/unsorted/sub_003CC5D4__0x003CC5D4.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x003CC5D4 sub_003CC5D4
struct Unk_Row20 { u8 unk_0[0x10]; u16 m_value; u8 unk_12[2]; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" const Unk_Row20 data_0058201C[];
extern "C" u16 sub_003CC5D4(u32 index) {
    if (index >= 0x55) {
        sub_0014EA9C(0, 0, 0);
        return 0x190;
    }
    return data_0058201C[index].m_value;
}
