// file: src/main/unsorted/f_DllStartMenu_000018A8__DllStartMenu_0x000018A8.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllStartMenu:0x000018A8 f_DllStartMenu_000018A8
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
};
struct Unk_TitleMenuState {
    u32 unk_0;
    s32 m_step;
};
struct Unk_TitleMenuWork {
    u32 unk_0;
    Unk_TitleMenuState m_state;
    u8 unk_C[0xC];
    Unk_TitleMenuView* m_view;
};
struct Unk_TitleMenuProc {
    u8 unk_0[0x24];
    Unk_TitleMenuWork* m_work;
};
typedef s32 (Unk_TitleMenuWork::*Unk_TitleMenuStep)();
extern "C" const Unk_TitleMenuStep data_DllStartMenu_00002010[];
static inline u32 Advance(Unk_TitleMenuWork* work) {
    Unk_TitleMenuState* state = &work->m_state;
    state->m_step = (work->*data_DllStartMenu_00002010[state->m_step])();
    s32 next = state->m_step;
    if (next == 7) {
        return 1;
    }
    if (work->m_view != 0) {
        work->m_view->v8();
    }
    return 0;
}
extern "C" u32 f_DllStartMenu_000018A8(Unk_TitleMenuProc* self) {
    return Advance(self->m_work);
}
