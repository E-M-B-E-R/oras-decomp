// file: src/main/unsorted/f_DllHeading_000050DC__DllHeading_0x000050DC.cpp
#include "types.h"
// A state machine: one method on the way in, one while in the state, one on the way out. Names are guesses.
struct Unk_States {
    u8 pad_0[0xB6];
    u8 m_state;
    u8 m_next;
};
typedef void (Unk_States::*Unk_Change)();
typedef u8 (Unk_States::*Unk_Run)();
extern const Unk_Change data_DllHeading_00017F84[];  // on the way in
extern const Unk_Run data_DllHeading_00017FA4[];
extern const Unk_Change data_DllHeading_00017FC4[];  // on the way out
//! DllHeading:0x000050DC f_DllHeading_000050DC
extern "C" void f_DllHeading_000050DC(Unk_States* self) {
    if (self->m_state != self->m_next) {
        self->m_state = self->m_next;
        (self->*data_DllHeading_00017F84[self->m_state])();
    }
    self->m_next = (self->*data_DllHeading_00017FA4[self->m_state])();
    if (self->m_state != self->m_next) {
        (self->*data_DllHeading_00017FC4[self->m_state])();
    }
}
