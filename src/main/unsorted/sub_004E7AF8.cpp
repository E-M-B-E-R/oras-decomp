// file: src/main/unsorted/sub_004E7AF8__0x004E7AF8.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x004E7AF8 sub_004E7AF8
struct Row8 { u8 unk_0[3]; u8 m_value; u8 unk_4[4]; };
struct RowOwner { const Row8* m_rows; };
extern "C" u8 sub_004E7AF8(const RowOwner* me, u32 number) {
    if (number != 0) {
        return me->m_rows[number - 1].m_value;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
