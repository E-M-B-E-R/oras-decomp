// file: src/main/unsorted/f_DllStartMenu_00001960__DllStartMenu_0x00001960.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllStartMenu:0x00001960 f_DllStartMenu_00001960
struct Unk_TitleMenuView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
};
struct Unk_TitleMenuWork {
    u8 unk_0[0x18];
    Unk_TitleMenuView* m_view;
    u8 unk_1C[0x19];
    bool m_drawn;
    u8 unk_36[0x2A];
    void* m_model;
};
struct Unk_TitleMenuProc {
    u8 unk_0[0x24];
    Unk_TitleMenuWork* m_work;
};
extern "C" void f_DllStartMenu_00000430(void* model);
extern "C" void f_DllStartMenu_00001960(Unk_TitleMenuProc* self) {
    Unk_TitleMenuWork* work = self->m_work;
    if (work != 0) {
        if (work->m_view != 0) {
            work->m_drawn = true;
            work->m_view->v9();
        }
        if (work->m_model != 0) {
            f_DllStartMenu_00000430(work->m_model);
        }
    }
}
