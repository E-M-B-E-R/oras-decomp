// file: src/main/unsorted/sub_0034DA10__0x0034DA10.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x0034DA10 sub_0034DA10
struct Unk_Owner { u8 pad_0[8]; void* m_child; };
extern "C" void sub_0013899C(void* child);
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_0034DA10(Unk_Owner* self) {
    if (self->m_child != 0) {
        sub_0013899C(self->m_child);
    }
    if (self->m_child == 0) {
        sub_0014EA9C(0, 0, 0);
    }
}
