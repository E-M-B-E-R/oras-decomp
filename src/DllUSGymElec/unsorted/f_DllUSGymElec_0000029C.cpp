// file: src/main/unsorted/f_DllUSGymElec_0000029C.cpp
#include "types.h"

// Slot 4 of field::EventGymElecSetup: hands a part of the sequence at +0x18 on and is done.
// All names and argument types are guesses.

struct Unk_GymElecSeq {
    u8 pad_0[0x1A0];
    void* unk_1A0;
};

struct Unk_GymElecSetup {
    u8 pad_0[0x18];
    Unk_GymElecSeq* m_seq;
};

extern "C" void f_DllUSGymElec_00001A48(void*);

//! DllUSGymElec:0x0000029C f_DllUSGymElec_0000029C
extern "C" bool f_DllUSGymElec_0000029C(Unk_GymElecSetup* self) {
    bool done = true;
    f_DllUSGymElec_00001A48(self->m_seq->unk_1A0);
    return done;
}
