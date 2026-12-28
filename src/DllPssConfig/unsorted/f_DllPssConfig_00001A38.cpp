// file: src/main/unsorted/f_DllPssConfig_00001A38__DllPssConfig_0x00001A38.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPssConfig:0x00001A38 f_DllPssConfig_00001A38
struct Unk_View {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4(void*);
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
};
struct Unk_Work {
    u8 pad_0[8];
    Unk_View* unk_8;
    u8 pad_C[0x1C];
    u8 m_step;
    u8 pad_29[7];
    Unk_View* unk_30;
    u8 pad_34[0x3C];
    void* unk_70;
};
struct Unk_Proc {
    u8 pad_0[0x24];
    Unk_Work* m_work;
};
extern "C" void f_DllPssConfig_00001A38(Unk_Proc* self) {
    Unk_Work* work = self->m_work;
    if (work->m_step == 4 || work->m_step == 5) {
        return;
    }
    if (work->unk_8 != 0) {
        work->unk_8->Vf9();
    }
    if (work->unk_30 != 0) {
        work->unk_30->Vf4(work->unk_70);
    }
}
