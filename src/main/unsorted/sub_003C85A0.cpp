// file: src/main/unsorted/sub_003C85A0__0x003C85A0.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x003C85A0 sub_003C85A0
struct Row36 { u8 unk_0[0xC]; u8 m_kind; u8 unk_D; u16 m_value; u8 unk_10[0x14]; };
extern "C" const Row36 data_00586AE8[];
extern "C" u16 sub_003C85A0(u32 index) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return data_00586AE8[index].m_value;
}
