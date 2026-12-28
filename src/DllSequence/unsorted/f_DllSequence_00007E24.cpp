// file: src/main/unsorted/f_DllSequence_00007E24__DllSequence_0x00007E24.cpp
#include "DllSequence/Command.h"

class Unk_CommandCreateModelMMParts : public Unk_Command {
public:
    u8 pad_2B[0xD];
    Unk_Deletable* unk_38;
    Unk_Deletable* unk_3C;
    u8 pad_40[0x18];
    void* unk_58;
};

void f_DllSequence_00000280(void* p);

// deletes the model and what it was made from
//! DllSequence:0x00007E24 f_DllSequence_00007E24
static inline void DeleteParts(Unk_CommandCreateModelMMParts* self) {
    if (self->unk_38 != 0) {
        delete self->unk_38;
        self->unk_38 = 0;
    }
    if (self->unk_58 != 0) {
        f_DllSequence_00000280(self->unk_58);
        self->unk_58 = 0;
    }
}

void f_DllSequence_00007E24(Unk_CommandCreateModelMMParts* self) {
    if (self->unk_3C != 0) {
        delete self->unk_3C;
        self->unk_3C = 0;
        DeleteParts(self);
    }
}
