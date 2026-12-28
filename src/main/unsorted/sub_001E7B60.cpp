// file: src/main/unsorted/sub_001E7B60__0x001E7B60.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x001E7B60 sub_001E7B60
struct Unk_Flags { u8 unk_0[2]; u8 m_flags; };
struct Unk_Model { u8 pad_0[0x200]; Unk_Flags* m_target; };
extern "C" void sub_001E7B60(Unk_Model* self, bool on) {
    if (on) {
        self->m_target->m_flags |= 1;
    } else {
        self->m_target->m_flags &= ~1;
    }
}
