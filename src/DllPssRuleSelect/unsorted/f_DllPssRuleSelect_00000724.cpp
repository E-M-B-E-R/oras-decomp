// file: src/main/unsorted/f_DllPssRuleSelect_00000724__DllPssRuleSelect_0x00000724.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllPssRuleSelect:0x00000724 f_DllPssRuleSelect_00000724
struct Unk_Mode {
    u8 unk_0[0x1C];
    u8 unk_1C;
};
class Unk_StepView {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
    virtual void Vf7();
    virtual void Draw();

    u8 unk_4[0x58];
    void* unk_5C;
    u8 unk_60[0x228];
    u32 unk_288;
};
struct Unk_Receive {
    u32 unk_0;
    Unk_StepView* m_view;
    u32 m_heap[6];
    Unk_Mode* m_mode;
    u8 m_step;
    bool m_done;
};
extern "C" {
void f_DllPssRuleSelect_0000191C(Unk_Receive*);
bool f_DllPssRuleSelect_000001F0(void*, u32, u32);
void f_DllPssRuleSelect_000001F8(void*, u32);
void f_DllPssRuleSelect_00000200(u32, u32, u32, u32);
bool f_DllPssRuleSelect_00000208();
void f_DllPssRuleSelect_00000210(void*);
}
static bool IsOpen(Unk_StepView* view, u32 kind) {
    return f_DllPssRuleSelect_000001F0(view->unk_5C, kind, view->unk_288);
}
static inline void SetStep(Unk_Receive* me, u8 step) {
    me->m_step = step;
}
static void Show(Unk_Receive* me, bool on) {
    f_DllPssRuleSelect_000001F8(me->m_view, on);
}
static inline void WaitFade(Unk_Receive* me, u8 next) {
    if (f_DllPssRuleSelect_00000208()) {
        me->m_step = next;
    }
}
static inline void End(Unk_Receive* me) {
    if (me->m_view != 0) {
        me->m_view->Close();
        me->m_view = 0;
    }
    f_DllPssRuleSelect_00000210(me->m_heap);
}
static bool Step(Unk_Receive* me) {
    switch (me->m_step) {
    case 0:
        f_DllPssRuleSelect_0000191C(me);
        break;
    case 1: {
        bool open = IsOpen(me->m_view, 1);
        Show(me, open);
        if (me->m_done) {
            Show(me, false);
            SetStep(me, 2);
            if (me->m_mode->unk_1C != 1) {
                f_DllPssRuleSelect_00000200(1, 4, 1, 0);
            }
        }
        break;
    }
    case 2:
        WaitFade(me, 3);
        break;
    case 3:
        End(me);
        SetStep(me, 4);
    case 4:
        return false;
    }
    return true;
}
extern "C" bool f_DllPssRuleSelect_00000724(Unk_Receive* me) {
    bool running = Step(me);
    if (me->m_view != 0) {
        me->m_view->Draw();
    }
    return running;
}
