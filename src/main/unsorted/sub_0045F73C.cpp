// file: src/main/unsorted/sub_0045F73C__0x0045F73C.cpp
// The same shape as 0x0045F718 with other constants or offsets; type and field names are guesses.
#include "types.h"
extern "C" void sub_0014EA9C(u32, u32, u32);
//! 0x0045F73C sub_0045F73C
struct ByteSlots { u8 unk_0[10]; u8 m_slots[6]; };
extern "C" void sub_0045F73C(ByteSlots* me, u32 index, u8 value) {
    if (index < 6) {
        me->m_slots[index] = value;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
