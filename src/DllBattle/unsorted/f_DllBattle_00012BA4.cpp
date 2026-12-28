// file: src/main/unsorted/f_DllBattle_00012BA4__DllBattle_0x00012BA4.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

extern "C" u32 f_DllBattle_000004F8(void* a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern "C" void f_DllBattle_00000500(void* a, u32 b, u32 c);

struct Unk_Loader {
    u8 unk_0[8];
    void* unk_8;
};

//! DllBattle:0x00012BA4 f_DllBattle_00012BA4
extern "C" void f_DllBattle_00012BA4(Unk_Loader* me, u32 first, u32 a, u32 count, u32 b) {
    u32 got = f_DllBattle_000004F8(me->unk_8, first, a, 0, b, 0xFFFF);
    if (got != count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    for (u32 i = first; i < first + got; i++) {
        f_DllBattle_00000500(me->unk_8, i, 0);
    }
}
