// file: src/main/unsorted/sub_00349C24__0x00349C24.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x00349C24 sub_00349C24
struct Unk_Fade { u8 pad_0[0xA9]; u8 m_A9; u8 pad_AA[0x1E]; f32 m_time; u8 m_CC; };
extern "C" void sub_00349C24(Unk_Fade* self) {
    self->m_A9 = 0;
    self->m_time = 0.0f;
    self->m_CC = 0;
}
