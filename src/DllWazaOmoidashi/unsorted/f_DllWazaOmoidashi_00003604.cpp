// file: src/main/unsorted/f_DllWazaOmoidashi_00003604__DllWazaOmoidashi_0x00003604.cpp
#include "types.h"
// Names of classes, members and helpers are guesses.

//! DllWazaOmoidashi:0x00003604 f_DllWazaOmoidashi_00003604
struct Unk_AskView {
    u8 pad_0[0x9C];
    void* list;
};
struct Unk_AskContestView {
    u8 pad_0[0xA0];
    void* list;
};
struct Unk_AskProc {
    u8 pad_0[0x7C];
    Unk_AskView* view;
    u8 pad_80[4];
    Unk_AskContestView* contest;
    u8 pad_88[8];
    u8 isContest;
};
extern "C" u32 f_DllWazaOmoidashi_00000180(void* view);
extern "C" u32 f_DllWazaOmoidashi_000005B0(void* list);
extern "C" void f_DllWazaOmoidashi_00000238(u32, u32, u32);
extern "C" void f_DllWazaOmoidashi_00000488(void* list, u8 on);
template <class T> static inline u32 Answer(T* view) {
    if (!f_DllWazaOmoidashi_00000180(view)) {
        return 0;
    }
    switch (f_DllWazaOmoidashi_000005B0(view->list)) {
    case 0:
        f_DllWazaOmoidashi_00000488(view->list, 0);
        return 0;
    case 1:
        f_DllWazaOmoidashi_00000488(view->list, 0);
        return 1;
    case 2:
        return 2;
    }
    f_DllWazaOmoidashi_00000238(0, 0, 0);
    return 0;
}
extern "C" u32 f_DllWazaOmoidashi_00003604(Unk_AskProc* me) {
    if (!me->isContest) {
        return Answer(me->view);
    } else {
        return Answer(me->contest);
    }
}
