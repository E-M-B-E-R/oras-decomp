// file: src/main/unsorted/f_DllSequence_000069E8__DllSequence_0x000069E8.cpp
// The same shape as DllSequence:0x00007E24 with other constants or offsets; type and field names are guesses.
#include "DllSequence/Command.h"

class Unk_CommandCreateModelMMParts : public Unk_Command {
public:
    u8 pad_2B[0x11];
    Unk_Deletable* unk_38;
    Unk_Deletable* unk_3C;
    u8 pad_40[0x18];
    void* unk_58;
};

void f_DllSequence_00000280(void* p);
//! DllSequence:0x000069E8 f_DllSequence_000069E8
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

void f_DllSequence_000069E8(Unk_CommandCreateModelMMParts* self) {
    if (self->unk_3C != 0) {
        delete self->unk_3C;
        self->unk_3C = 0;
        DeleteParts(self);
    }
}
