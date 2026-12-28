// file: src/main/unsorted/f_DllPssRuleSelect_0000191C__DllPssRuleSelect_0x0000191C.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllPssRuleSelect:0x0000191C f_DllPssRuleSelect_0000191C set=fpreg
class Unk_Heap;
struct Unk_ScreenWork;
class t_DllPssRuleSelect_00001FEC {
public:
    t_DllPssRuleSelect_00001FEC(void* param, u32 a2, u32 a3, u32 a4, u32 a5, s8 a6);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x278];
    Unk_ScreenWork* m_owner;
    u8 pad_280[0x14];
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x18];
    s8 unk_24;
};
struct Unk_ScreenWork {
    u32 unk_0;
    t_DllPssRuleSelect_00001FEC* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
    u32 unk_28;
};
extern "C" {
Unk_Heap* f_DllPssRuleSelect_00000270(u32 id);
void f_DllPssRuleSelect_00000278(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssRuleSelect_00000280(u32 size, Unk_Heap* heap);
void f_DllPssRuleSelect_00000288(u32 a0);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllPssRuleSelect_00000280(size, heap); }
static t_DllPssRuleSelect_00001FEC* Make(Unk_ScreenWork* work) {
    return new (work->m_heap) t_DllPssRuleSelect_00001FEC(&work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8, work->unk_28, work->m_info->unk_24);
}
extern "C" void f_DllPssRuleSelect_0000191C(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllPssRuleSelect_00000270(9);
    Unk_Heap* first = f_DllPssRuleSelect_00000270(0xED);
    f_DllPssRuleSelect_00000278(&work->m_param, first, second, 0xC3, 0x10000, 0xC4, 0xF8000);
    work->m_screen = Make(work);
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    f_DllPssRuleSelect_00000288(1);
    work->m_ready = true;
}
