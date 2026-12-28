// file: src/main/unsorted/f_DllSequence_0001337C__DllSequence_0x0001337C.cpp
#include "DllSequence/Command.h"

class Unk_CommandPokeModelFrameCreateChangeCameraSize : public Unk_Command {
public:
    void* unk_2C;
    Unk_Deletable* unk_30;
};

void f_DllSequence_00000198(void* p);

// frees what the frame was made with
//! DllSequence:0x0001337C f_DllSequence_0001337C
void f_DllSequence_0001337C(Unk_CommandPokeModelFrameCreateChangeCameraSize* self) {
    if (self->unk_2C != 0) {
        f_DllSequence_00000198(self->unk_2C);
        self->unk_2C = 0;
    }
    if (self->unk_30 != 0) {
        delete self->unk_30;
        self->unk_30 = 0;
    }
}
