// file: src/main/unsorted/f_DllPuzzle_00005E14__DllPuzzle_0x00005E14.cpp
#include "types.h"
// A state machine: one method on the way in, one while in the state, one on the way out. Names are guesses.
struct Unk_States {
    u8 pad_0[0xCE];
    u8 m_state;
    u8 m_next;
};
typedef void (Unk_States::*Unk_Change)();
typedef u8 (Unk_States::*Unk_Run)();
extern const Unk_Change data_DllPuzzle_00013050[];  // on the way in
extern const Unk_Run data_DllPuzzle_00013068[];
extern const Unk_Change data_DllPuzzle_00013080[];  // on the way out
//! DllPuzzle:0x00005E14 f_DllPuzzle_00005E14
extern "C" void f_DllPuzzle_00005E14(Unk_States* self) {
    if (self->m_state != self->m_next) {
        self->m_state = self->m_next;
        (self->*data_DllPuzzle_00013050[self->m_state])();
    }
    self->m_next = (self->*data_DllPuzzle_00013068[self->m_state])();
    if (self->m_state != self->m_next) {
        (self->*data_DllPuzzle_00013080[self->m_state])();
    }
}
