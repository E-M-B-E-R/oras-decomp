// file: src/main/unsorted/sub_004E946C__0x004E946C.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004E946C sub_004E946C
struct Unk_Work { u8 pad_0[0x308]; u32 m_count; };
struct Unk_Owner { Unk_Work* m_work; };
extern "C" void sub_0011F074(u32, u32, u32);
extern "C" u32 sub_004E946C(Unk_Owner* self) {
    if (self->m_work == 0) {
        sub_0011F074(0, 0, 0);
    }
    u32 count = self->m_work->m_count;
    return count > 999999 ? 999999 : count;
}
