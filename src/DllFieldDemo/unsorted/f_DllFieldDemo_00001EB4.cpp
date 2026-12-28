// file: src/main/unsorted/f_DllFieldDemo_00001EB4__DllFieldDemo_0x00001EB4.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllFieldDemo:0x00001EB4 f_DllFieldDemo_00001EB4
struct Unk_FlagPart {
    u8 pad_0[0x6d];
    u8 unk_6D;
    u8 unk_6E;
};
struct Unk_Flags {
    u8 pad_0[0x200];
    Unk_FlagPart unk_200;
};
struct Unk_Command {
    u8 pad_0[0xc];
    Unk_Flags* unk_C;
};
struct Unk_Demo {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    u8 pad_C[8];
    Unk_Command* unk_14;
    u8 pad_18[0x80];
    u32 unk_98;
};
struct Unk_DemoOwner {
    u8 pad_0[0x14];
    Unk_Demo** unk_14;
};
struct Unk_Proc {
    u8 pad_0[0x24];
    Unk_DemoOwner* unk_24;
};
extern "C" u32 f_DllFieldDemo_000003E8(Unk_Command* command);
extern "C" void f_DllFieldDemo_000012EC(Unk_Demo* demo);
extern "C" void f_DllFieldDemo_00000590(void* a0, void* a1, u32 a2);
extern "C" void f_DllFieldDemo_00001EB4(Unk_Proc* self) {
    Unk_Demo** slot = self->unk_24->unk_14;
    if (slot == 0) {
        return;
    }
    Unk_Demo* demo = *slot;
    if (f_DllFieldDemo_000003E8(demo->unk_14) == 0 || demo->unk_98 != 0) {
        return;
    }
    Unk_FlagPart* flags = &demo->unk_14->unk_C->unk_200;
    if (flags->unk_6D) {
        f_DllFieldDemo_000012EC(demo);
        if (demo->unk_14->unk_C->unk_200.unk_6E) {
            f_DllFieldDemo_00000590(demo->unk_8, demo->unk_4, 0);
        }
    } else {
        if (flags->unk_6E) {
            f_DllFieldDemo_00000590(demo->unk_8, demo->unk_4, 0);
        }
        f_DllFieldDemo_000012EC(demo);
    }
}
