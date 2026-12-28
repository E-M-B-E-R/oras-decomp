// file: src/main/unsorted/f_DllStatus_0000A360.cpp
#include "types.h"

// Names are guesses: a root object whose first word is a context pointer.
struct Unk_StatusCtxRoot {
    void* unk_0;
};

extern "C" {
extern Unk_StatusCtxRoot data_DllStatus_00015530;
void* f_DllStatus_00000200(void*, u32);
u32 f_DllStatus_00000290(void*, u32);
void f_DllStatus_00000298(void*, void*, u32, u32, u32);
}

struct Unk_StatusPane {
    u8 pad_0[0x8];
    u8 unk_8[4];
};

//! DllStatus:0x0000A360 f_DllStatus_0000A360 set=fpreg
extern "C" void f_DllStatus_0000A360(Unk_StatusPane* self) {
    void* ctx = data_DllStatus_00015530.unk_0;
    u32 a = f_DllStatus_00000290(ctx, 0);
    u32 b = f_DllStatus_00000290(ctx, 2);
    void* text = f_DllStatus_00000200(self->unk_8, 0);
    f_DllStatus_00000298(text, ctx, 0, a, b);
}
