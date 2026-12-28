// file: src/main/unsorted/sub_0045BAC8__0x0045BAC8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0045BAC8 sub_0045BAC8 set=fpreg
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Slot { u32 m_value; u32 unk_4; };
struct Unk_Slots { u8 pad_0[0x4D8]; Unk_Slot m_slots[14]; };
extern "C" void sub_0045BAC8(Unk_Slots* self, u32 at, u32 value) {
    if (at >= 14) {
        sub_0014EA9C(0, 0, 0);
    }
    self->m_slots[at].m_value = value;
}
