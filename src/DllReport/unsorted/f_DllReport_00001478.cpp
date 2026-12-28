// file: src/main/unsorted/f_DllReport_00001478__DllReport_0x00001478.cpp
#include "types.h"

// Struct names and fields are guesses: only the offsets are the game's.

//! DllReport:0x00001478 f_DllReport_00001478
struct Unk_Task {
    u8 pad_0[0xc];
    void* unk_C;
};
struct Unk_Report {
    u8 pad_0[0x48];
    Unk_Task* unk_48;
};
extern "C" void f_DllReport_00000320(u32, u32, u32);
extern "C" u32 f_DllReport_00000328(void*);
extern "C" u32 f_DllReport_00001D2C(Unk_Report*);
extern "C" u32 f_DllReport_00001478(Unk_Report* self) {
    if (self->unk_48->unk_C == 0) {
        f_DllReport_00000320(0, 0, 0);
    }
    if (f_DllReport_00000328(self->unk_48->unk_C) == 0) {
        return 4;
    }
    return f_DllReport_00001D2C(self);
}
