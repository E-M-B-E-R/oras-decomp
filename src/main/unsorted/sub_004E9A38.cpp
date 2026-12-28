// file: src/main/unsorted/sub_004E9A38__0x004E9A38.cpp
// The same shape as 0x004E9674 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E9A38 sub_004E9A38
struct Unk_Work { u8 unk_0[0x328]; u8 m_flag; };
struct Unk_Owner { u32 unk_0; Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u8 sub_004E9A38(Unk_Owner* owner) {
    if (owner->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return owner->m_work->m_flag;
}
