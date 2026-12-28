// file: src/main/unsorted/f_DllFieldDemo_00001E7C.cpp
#include "types.h"

// The demo process's step: asks the sequence (0x774) for its state; any state
// other than 0 or 1 is reported (code.bin 0x14EA9C) and treated as 1.
// Names are guesses; only the offset is the game's.

struct Unk_FieldDemoProc {
    u8 pad_0[0x24];
    void* unk_24;
};

u32 f_DllFieldDemo_00000774(void* a0);
void f_DllFieldDemo_00000230(u32 a0, u32 a1, u32 a2);

//! DllFieldDemo:0x00001E7C f_DllFieldDemo_00001E7C
u32 f_DllFieldDemo_00001E7C(Unk_FieldDemoProc* self) {
    u32 result = f_DllFieldDemo_00000774(self->unk_24);
    if (result != 0 && result != 1) {
        f_DllFieldDemo_00000230(0, 0, 0);
        result = 1;
    }
    return result;
}
