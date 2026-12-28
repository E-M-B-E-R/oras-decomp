// file: src/main/unsorted/sub_002AEFC0__0x002AEFC0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x002AEFC0 sub_002AEFC0
struct Unk_Owner;
struct Unk_Parent { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(Unk_Owner* child); };
struct Unk_Owner { u8 pad_0[0x28]; Unk_Parent* m_parent; u32 m_flags; };
extern "C" bool sub_002AEFC0(Unk_Owner* self) {
    if (self->m_flags & 1) {
        self->m_parent->vf5(self);
    }
    return true;
}
