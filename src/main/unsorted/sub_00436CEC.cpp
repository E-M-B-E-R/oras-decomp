// file: src/main/unsorted/sub_00436CEC__0x00436CEC.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x00436CEC sub_00436CEC
struct Row22 { u8 unk_0[3]; u8 m_kind; u8 unk_4[4]; u16 m_value; u8 unk_A[0xC]; };
extern "C" const Row22 data_00588B68[];
extern "C" u8 sub_00436CEC(u32 index) {
    if (index != 0 && index < 0x41) {
        return data_00588B68[index].m_kind;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
