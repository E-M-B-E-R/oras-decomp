// file: src/main/unsorted/f_DllUSPassage_0000034C.cpp
#include "types.h"

// Slot 3 of field::EventBigFour: sets the flag at +0x1D of the sequence at +0x18 once.
// Names are guesses.

struct Unk_BigFourSeq {
    u8 pad_0[0x1D];
    u8 m_flag;
};

struct Unk_BigFourEvent {
    u8 pad_0[0x18];
    Unk_BigFourSeq* m_seq;
};

//! DllUSPassage:0x0000034C f_DllUSPassage_0000034C
extern "C" void f_DllUSPassage_0000034C(Unk_BigFourEvent* self) {
    Unk_BigFourSeq* seq = self->m_seq;
    if (seq->m_flag == 0) {
        seq->m_flag = 1;
    }
}
