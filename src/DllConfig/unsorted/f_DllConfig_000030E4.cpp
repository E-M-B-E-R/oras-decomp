// file: src/main/unsorted/f_DllConfig_000030E4__DllConfig_0x000030E4.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllConfig:0x000030E4 f_DllConfig_000030E4
struct Unk_NextState {
    u32 unk_0;
    u32 unk_4;
};
struct Unk_StateTable {
    u8 unk_0[0x28];
    Unk_NextState unk_28;
};
struct Unk_StateWork {
    u8 unk_0[0x6C];
    Unk_NextState next;
    u32 step;
};
extern "C" {
extern const Unk_StateTable data_DllConfig_00004000;
void f_DllConfig_00000180(u32, u32, u32);
void f_DllConfig_000004C8(u32, u32);
bool f_DllConfig_000004D0();
}
static void SetState(Unk_StateWork* work, Unk_NextState next, u32 step) {
    work->next = next;
    work->step = step;
}
extern "C" u32 f_DllConfig_000030E4(Unk_StateWork* state) {
    switch (state->step) {
    case 0:
        f_DllConfig_000004C8(2, 2);
        ++state->step;
        return 0;
    case 1:
        if (f_DllConfig_000004D0()) {
            SetState(state, data_DllConfig_00004000.unk_28, 0);
        }
        return 0;
    }
    f_DllConfig_00000180(0, 0, 0);
    return 1;
}
