// file: src/main/unsorted/sub_004F091C__0x004F091C.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004F091C sub_004F091C
struct Unk_Code { Unk_Code(u32 value) : m_value(value) {} u32 m_value; };
struct Unk_Listener { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(const Unk_Code& code, u32 flag); };
struct Unk_Owner { u8 pad_0[8]; Unk_Listener* m_listener; };
extern "C" void sub_004F091C(Unk_Owner* self) {
    if (self->m_listener != 0) {
        self->m_listener->vf3(Unk_Code(0xE7E3FFFF), 0);
    }
}
