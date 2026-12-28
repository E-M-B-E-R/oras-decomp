// file: src/main/unsorted/sub_00432908__0x00432908.cpp
// The same shape as 0x004F091C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00432908 sub_00432908
struct Unk_Code { Unk_Code(u32 value) : m_value(value) {} u32 m_value; };
struct Unk_Listener { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(const Unk_Code& code, u32 flag); };
struct Unk_Owner { u8 pad_0[24]; Unk_Listener* m_listener; };
extern "C" void sub_00432908(Unk_Owner* self) {
    if (self->m_listener != 0) {
        self->m_listener->vf3(Unk_Code(0xE7E3FFFF), 0);
    }
}
