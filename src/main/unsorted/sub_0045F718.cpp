// file: src/main/unsorted/sub_0045F718__0x0045F718.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };
struct Words3 { u32 a, b, c; };
extern "C" void sub_0014EA9C(u32, u32, u32);

//! 0x0045F718 sub_0045F718
struct ByteSlots { u8 unk_0[4]; u8 m_slots[6]; };
extern "C" void sub_0045F718(ByteSlots* me, u32 index, u8 value) {
    if (index < 6) {
        me->m_slots[index] = value;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
