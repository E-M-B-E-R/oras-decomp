// file: src/main/unsorted/sub_004E90F4__0x004E90F4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! 0x004E90F4 sub_004E90F4
struct Unk_Work { u8 pad_0[0x304]; u32 m_wins; u32 m_losses; };
struct Unk_Owner { Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
static u32 Limit(u32 count) { return count > 999999 ? 999999 : count; }
extern "C" u32 sub_004E90F4(Unk_Owner* self) {
    if (self->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    return Limit(self->m_work->m_losses + self->m_work->m_wins);
}
