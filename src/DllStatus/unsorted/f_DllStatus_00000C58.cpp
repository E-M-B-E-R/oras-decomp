// file: src/main/unsorted/f_DllStatus_00000C58__DllStatus_0x00000C58.cpp
#include "types.h"

// The status screens: a few steps of their panels, lists and pages. Names are guesses.

//! DllStatus:0x00000C58 f_DllStatus_00000C58
struct Unk_StatusSetup {
    u32 unk_0[17];
};
extern "C" {
extern const Unk_StatusSetup data_DllStatus_000108BC;
void f_DllStatus_00000180(void* to, const void* from, u32 size);
void f_DllStatus_00000188(void* setup, u32 a, u32 b, u32 c, u32 d, u32 e);
}
static void Finish(u32 none, u32 on, void* setup) {
    f_DllStatus_00000188(setup, none, none, none, on, none);
}
extern "C" void f_DllStatus_00000C58(Unk_StatusSetup* setup) {
    f_DllStatus_00000180(setup, &data_DllStatus_000108BC, sizeof(Unk_StatusSetup));
    Finish(0, 1, setup);
}
