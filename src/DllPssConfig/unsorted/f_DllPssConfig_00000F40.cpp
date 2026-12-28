// file: src/main/unsorted/f_DllPssConfig_00000F40__DllPssConfig_0x00000F40.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllPssConfig:0x00000F40 f_DllPssConfig_00000F40 set=fpreg
class Unk_Heap;
struct Unk_ScreenWork;
class t_DllPssConfig_00001744 {
public:
    t_DllPssConfig_00001744(void* param, u32 a2, u32 a3, u32 a4);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x78];
    Unk_ScreenWork* m_owner;
    u8 pad_80[0x8];
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};
struct Unk_ScreenWork {
    u32 unk_0;
    u32 unk_4;
    t_DllPssConfig_00001744* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_14[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
    void* unk_2C;
};
extern "C" {
Unk_Heap* f_DllPssConfig_00000300(u32 id);
void f_DllPssConfig_00000308(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssConfig_000001A0(u32 size, Unk_Heap* heap);
void f_DllPssConfig_00000310(void* a0, u32* a1);
void f_DllPssConfig_00000318(u32 a0);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllPssConfig_000001A0(size, heap); }
static t_DllPssConfig_00001744* Make(Unk_ScreenWork* work) {
    return new (work->m_heap) t_DllPssConfig_00001744(&work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8);
}
extern "C" void f_DllPssConfig_00000F40(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllPssConfig_00000300(0xEE);
    Unk_Heap* first = f_DllPssConfig_00000300(0xED);
    f_DllPssConfig_00000308(&work->m_param, first, second, 0x99, 0x10000, 0x9A, 0x60000);
    work->m_screen = Make(work);
    work->m_screen->m_owner = work;
    f_DllPssConfig_00000310(work->unk_2C, &work->unk_4);
    work->m_screen->vf20();
    f_DllPssConfig_00000318(1);
    work->m_ready = true;
}
