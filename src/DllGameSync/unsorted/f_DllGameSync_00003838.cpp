// file: src/main/unsorted/f_DllGameSync_00003838__DllGameSync_0x00003838.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllGameSync:0x00003838 f_DllGameSync_00003838
struct Unk_SyncView {
    u8 pad_0[0x58];
    u32 unk_58;
    void* unk_5C;
    u8 pad_60[0x18];
    bool unk_78;
    u8 pad_79[7];
    void* unk_80;
    void* unk_84;
};
extern "C" {
void f_DllGameSync_00000538(void* a0, u32 a1, u32 a2);
void f_DllGameSync_00000540(void* a0, u32 a1);
void f_DllGameSync_00000548(void* a0, u32 a1);
void f_DllGameSync_00000550(void* a0);
}
extern "C" void f_DllGameSync_00003838(Unk_SyncView* me) {
    f_DllGameSync_00000538(me->unk_5C, me->unk_58, 0);
    f_DllGameSync_00000538(me->unk_5C, me->unk_58, 1);
    f_DllGameSync_00000540(me->unk_5C, 1);
    if (me->unk_80 != 0) {
        f_DllGameSync_00000548(me->unk_80, 1);
    }
    if (me->unk_84 != 0) {
        f_DllGameSync_00000550(me->unk_84);
    }
    me->unk_78 = true;
}
