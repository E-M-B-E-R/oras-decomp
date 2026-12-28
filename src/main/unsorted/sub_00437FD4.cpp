// file: src/main/unsorted/sub_00437FD4__0x00437FD4.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x00437FD4 sub_00437FD4
struct Unk_Child { u8 pad_0[0x80]; u32 m_value; };
struct Unk_Owner { u8 pad_0[0x18]; Unk_Child* m_child; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_00437FD4(Unk_Owner* self) {
    if (self->m_child == 0) {
        sub_0014EA9C(0, 0, 0);
        if (self->m_child == 0) {
            return 0;
        }
    }
    return self->m_child->m_value;
}
