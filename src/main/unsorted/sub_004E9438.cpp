// file: src/main/unsorted/sub_004E9438__0x004E9438.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004E9438 sub_004E9438
struct Unk_Work { u8 unk_0[0x157]; u8 flag : 1; u8 rest : 7; };
struct Unk_Owner { Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u8 sub_004E9438(Unk_Owner* owner) {
    if (owner->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return owner->m_work->flag;
}
