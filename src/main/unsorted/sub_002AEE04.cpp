// file: src/main/unsorted/sub_002AEE04__0x002AEE04.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x002AEE04 sub_002AEE04
struct Unk_Owner;
struct Unk_Parent { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(Unk_Owner* child); };
struct Unk_Owner { u8 pad_0[0x28]; Unk_Parent* m_parent; u32 m_flags; };
extern "C" bool sub_002AEE04(Unk_Owner* self) {
    if (self->m_flags & 1) {
        self->m_parent->vf6(self);
    }
    return true;
}
