// file: src/main/unsorted/f_DllFieldDemo_00001F5C.cpp
#include "types.h"

// Names and layouts are guesses; only the offsets are the game's.
struct Unk_DemoWork {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
};
struct Unk_DemoProc {
    u8 pad_0[0x24];
    Unk_DemoWork* unk_24;
};
struct Unk_DemoArgs {
    u8 pad_0[0x14];
    void* unk_14;
};

extern "C" {
u32 f_DllFieldDemo_000003F0(void* a0);
void f_DllFieldDemo_00000598(void* a0, f32 a1);
}

// keeps the given object and what code.bin 0x10E080 gives for it, then sets its value to 0
//! DllFieldDemo:0x00001F5C f_DllFieldDemo_00001F5C
extern "C" bool f_DllFieldDemo_00001F5C(Unk_DemoProc* a0, Unk_DemoArgs* a1) {
    Unk_DemoWork* work = a0->unk_24;
    void* target = a1->unk_14;
    work->unk_4 = target;
    work->unk_8 = f_DllFieldDemo_000003F0(target);
    f_DllFieldDemo_00000598(work->unk_4, 0.0f);
    return true;
}
