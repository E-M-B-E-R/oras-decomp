// file: src/main/unsorted/sub_003FF4A0__0x003FF4A0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003FF4A0 sub_003FF4A0
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Owner { u8 pad_0[0x48]; u32 m_id; };
extern "C" void sub_003FF4A0(Unk_Owner* self, u32 id) {
    if (self->m_id != 2000) {
        sub_0014EA9C(0, 0, 0);
    }
    self->m_id = id;
}
