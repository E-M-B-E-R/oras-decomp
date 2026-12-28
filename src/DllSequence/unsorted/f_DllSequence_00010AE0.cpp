// file: src/main/unsorted/f_DllSequence_00010AE0__DllSequence_0x00010AE0.cpp
#include "DllSequence/Command.h"

class Unk_CommandPokeModelFrameCreate : public Unk_Command {
public:
    void* unk_2C;
    Unk_Deletable* unk_30;
};

void f_DllSequence_00000198(void* p);

// frees what the frame was made with
//! DllSequence:0x00010AE0 f_DllSequence_00010AE0
void f_DllSequence_00010AE0(Unk_CommandPokeModelFrameCreate* self) {
    if (self->unk_2C != 0) {
        f_DllSequence_00000198(self->unk_2C);
        self->unk_2C = 0;
    }
    if (self->unk_30 != 0) {
        delete self->unk_30;
        self->unk_30 = 0;
    }
}
