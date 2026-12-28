// file: src/main/unsorted/f_DllStatus_000078A0__DllStatus_0x000078A0.cpp
#include "types.h"

// The status screens: the steps of a page. Names are guesses.

//! DllStatus:0x000078A0 f_DllStatus_000078A0
class Unk_Page;
typedef bool (Unk_Page::*Unk_Step)();
struct Unk_PageView {
    u8 pad_0[0x18];
    void* unk_18;
    void* unk_1C;
    u8 pad_20[0x78];
    void* unk_98;
};
struct Unk_StepBox {
    Unk_Step step;
};
extern "C" {
extern const Unk_StepBox data_DllStatus_000100A8;
bool f_DllStatus_000007E8(void*);
void f_DllStatus_000007D8(void*);
void f_DllStatus_000007F0(void*);
void* f_DllStatus_00000200(void*, u32);
void f_DllStatus_000002B8(void*);
void f_DllStatus_000002C0(void*);
}
class Unk_Page {
public:
    u8 pad_0[0x1C];
    Unk_PageView* m_view;
    u8 pad_20[8];
    void* m_load;
    Unk_StepBox m_step;
};
static void RunStep(Unk_Page* me) {
    if (me->m_step.step != 0 && (me->*me->m_step.step)()) {
        me->m_step = data_DllStatus_000100A8;
    }
}
extern "C" void f_DllStatus_000078A0(Unk_Page* me) {
    RunStep(me);
    if (me->m_load == 0 || f_DllStatus_000007E8(me->m_load)) {
        Unk_PageView* view = me->m_view;
        f_DllStatus_000007D8(view->unk_18);
        f_DllStatus_000007F0(view->unk_1C);
        f_DllStatus_000002B8(f_DllStatus_00000200(view, 0));
        f_DllStatus_000002C0(view->unk_98);
    }
}
