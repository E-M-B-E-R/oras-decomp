// file: src/main/unsorted/sub_004E94EC__0x004E94EC.cpp
// The same shape as 0x004E902C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004E94EC sub_004E94EC
struct Unk_Work { u8 unk_0[0x174]; u8 m_flag; };
struct Unk_Owner { Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u8 sub_004E94EC(Unk_Owner* owner) {
    if (owner->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return owner->m_work->m_flag;
}
