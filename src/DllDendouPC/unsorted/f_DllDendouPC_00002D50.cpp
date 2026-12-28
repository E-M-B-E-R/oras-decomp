// file: src/main/unsorted/f_DllDendouPC_00002D50__DllDendouPC_0x00002D50.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllDendouPC:0x00002D50 f_DllDendouPC_00002D50
struct Unk_DendouParts { void* unk_0; };
struct Unk_DendouWork {
    u8 pad_0[0x1C];
    s32 m_step;
    u8 pad_20[8];
    Unk_DendouParts* unk_28;
};
struct Unk_DendouProc {
    u8 pad_0[0x24];
    Unk_DendouWork* m_work;
};
typedef s32 (Unk_DendouWork::*Unk_DendouStep)();
extern "C" const Unk_DendouStep data_DllDendouPC_00004000[];
extern "C" void f_DllDendouPC_000021AC(void*);
static u32 Advance(Unk_DendouWork* work) {
    Unk_DendouParts* parts = work->unk_28;
    work->m_step = (work->*data_DllDendouPC_00004000[work->m_step])();
    if (work->m_step == 7) {
        return 1;
    }
    if (parts != 0) {
        f_DllDendouPC_000021AC(parts->unk_0);
    }
    return 0;
}
extern "C" u32 f_DllDendouPC_00002D50(Unk_DendouProc* self) {
    return Advance(self->m_work);
}
