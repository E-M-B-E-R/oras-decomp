// file: src/main/unsorted/sub_0044ACD0__0x0044ACD0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0044ACD0 sub_0044ACD0
struct Unk_Child { u8 pad_0[0x28]; u32 m_value; };
struct Unk_Owner { u8 pad_0[0x14]; Unk_Child* m_child; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_0044ACD0(Unk_Owner* self) {
    if (self->m_child == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return self->m_child->m_value;
}
