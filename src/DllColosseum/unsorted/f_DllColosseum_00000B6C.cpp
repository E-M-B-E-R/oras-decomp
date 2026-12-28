// file: src/main/unsorted/f_DllColosseum_00000B6C__DllColosseum_0x00000B6C.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllColosseum:0x00000B6C f_DllColosseum_00000B6C
struct Unk_ColosseumView {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x48];
    void* unk_A8;
};
struct Unk_ColosseumSystem {
    u8 pad_0[8];
    Unk_ColosseumView* view;
    u8 pad_C[0x20];
    u8 step;
    u8 pad_2D[0x6B];
    bool done;
};
extern "C" bool f_DllColosseum_000001C8(void* a0, u32 a1, void* a2);
extern "C" bool f_DllColosseum_000001D0(u32 a0);
extern "C" bool f_DllColosseum_00000B6C(Unk_ColosseumSystem* me, u32 a1) {
    Unk_ColosseumView* view = me->view;
    if (view != 0 && f_DllColosseum_000001C8(view->unk_5C, 3, view->unk_A8) && f_DllColosseum_000001C8(view->unk_5C, 2, view->unk_A8) && f_DllColosseum_000001D0(a1)) {
        if (me->step == 0x17) {
            me->done = true;
        }
        return false;
    }
    return true;
}
