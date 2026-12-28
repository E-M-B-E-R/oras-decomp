// file: src/main/unsorted/f_DllStatus_0000795C__DllStatus_0x0000795C.cpp
#include "types.h"

// The status screens: the steps of a page. Names are guesses.

//! DllStatus:0x0000795C f_DllStatus_0000795C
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
extern const Unk_StepBox data_DllStatus_00010058;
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
    Unk_Step m_step;
};
static void SetStep(Unk_Page* me, const Unk_StepBox& box) {
    me->m_step = box.step;
}
static void RunStep(Unk_Page* me) {
    if (me->m_step != 0 && (me->*me->m_step)()) {
        SetStep(me, data_DllStatus_00010058);
    }
}
extern "C" void f_DllStatus_0000795C(Unk_Page* me) {
    RunStep(me);
    if (me->m_load == 0 || f_DllStatus_000007E8(me->m_load)) {
        Unk_PageView* view = me->m_view;
        f_DllStatus_000007D8(view->unk_18);
        f_DllStatus_000007F0(view->unk_1C);
        f_DllStatus_000002B8(f_DllStatus_00000200(view, 0));
        f_DllStatus_000002C0(view->unk_98);
    }
}
