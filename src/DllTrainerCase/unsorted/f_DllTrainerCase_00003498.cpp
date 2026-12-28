// file: src/main/unsorted/f_DllTrainerCase_00003498__DllTrainerCase_0x00003498.cpp
#include "types.h"
// Names of classes, members and helpers are guesses unless the game gives them.

//! DllTrainerCase:0x00003498 f_DllTrainerCase_00003498
struct Unk_CaseView {
    u8 pad_0[0xA4];
    s32 at;
};
extern "C" u32 f_DllTrainerCase_00000658(void* keys, u32 key, u32);
extern "C" void f_DllTrainerCase_000022B0(Unk_CaseView* me, s32 at, u32);
extern "C" u32 f_DllTrainerCase_00003498(Unk_CaseView* me, void* keys) {
    if (f_DllTrainerCase_00000658(keys, 1, 0)) {
        me->at--;
        if (me->at < 0) {
            me->at = 7;
        }
        f_DllTrainerCase_000022B0(me, me->at, 1);
    } else if (f_DllTrainerCase_00000658(keys, 2, 0)) {
        me->at = (me->at + 1) % 8;
        f_DllTrainerCase_000022B0(me, me->at, 1);
    } else if (f_DllTrainerCase_00000658(keys, 4, 0) || f_DllTrainerCase_00000658(keys, 8, 0)) {
        me->at = (me->at + 4) % 8;
        f_DllTrainerCase_000022B0(me, me->at, 1);
    }
    return 0;
}
