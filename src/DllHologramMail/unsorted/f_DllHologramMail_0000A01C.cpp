// file: src/main/unsorted/f_DllHologramMail_0000A01C__DllHologramMail_0x0000A01C.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! DllHologramMail:0x0000A01C f_DllHologramMail_0000A01C
struct Unk_MailWork { u8 pad_0[0x88]; void* m_mail; };
struct Unk_Loader { u8 pad_0[0x14]; Unk_MailWork* m_work; u8 pad_18[4]; u8 m_step; };
extern "C" void f_DllHologramMail_0000658C(void* mail, u32 kind);
extern "C" void f_DllHologramMail_0000A01C(Unk_Loader* self) {
    f_DllHologramMail_0000658C(self->m_work->m_mail, 13);
    self->m_step = 5;
}
