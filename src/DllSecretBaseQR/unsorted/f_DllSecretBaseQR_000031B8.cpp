// file: src/main/unsorted/f_DllSecretBaseQR_000031B8__DllSecretBaseQR_0x000031B8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllSecretBaseQR:0x000031B8 f_DllSecretBaseQR_000031B8
struct Unk_Window {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
};
struct Unk_QRProc {
    u8 pad_0[0x28];
    u32 m_heap[6];
    Unk_Window* unk_40;
    u8 pad_44[0x18C];
    void* unk_1D0;
};
extern "C" void f_DllSecretBaseQR_00000198(void*);
extern "C" void f_DllSecretBaseQR_00000528(void*);
extern "C" u32 f_DllSecretBaseQR_000031B8(Unk_QRProc* me) {
    if (me->unk_40 != 0) {
        me->unk_40->Close();
        me->unk_40 = 0;
    }
    if (me->unk_1D0 != 0) {
        f_DllSecretBaseQR_00000198(me->unk_1D0);
        me->unk_1D0 = 0;
    }
    f_DllSecretBaseQR_00000528(me->m_heap);
    return 1;
}
