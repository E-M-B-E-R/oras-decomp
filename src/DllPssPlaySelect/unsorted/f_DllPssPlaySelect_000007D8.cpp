// file: src/main/unsorted/f_DllPssPlaySelect_000007D8__DllPssPlaySelect_0x000007D8.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllPssPlaySelect:0x000007D8 f_DllPssPlaySelect_000007D8 set=fpreg
class Unk_Heap;
struct Unk_ScreenWork;
class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x74];
    Unk_ScreenWork* m_owner;
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    s8 unk_C;
    u8 unk_D;
};
struct Unk_ScreenWork {
    u32 unk_0;
    Unk_Screen* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
};
extern "C" {
Unk_Heap* f_DllPssPlaySelect_00000210(u32 id);
void f_DllPssPlaySelect_00000218(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssPlaySelect_00000220(u32 size, Unk_Heap* heap);
Unk_Screen* f_DllPssPlaySelect_00000A20(void* memory, void* param, u32 a2, u32 a3, u32 a4, u8 a5, s8 a6);
void f_DllPssPlaySelect_00000228(u32 a0);
}
extern "C" void f_DllPssPlaySelect_000007D8(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllPssPlaySelect_00000210(0xEE);
    Unk_Heap* first = f_DllPssPlaySelect_00000210(0xED);
    f_DllPssPlaySelect_00000218(&work->m_param, first, second, 0x9F, 0x10000, 0xA0, 0x60000);
    void* memory = f_DllPssPlaySelect_00000220(0x80, work->m_heap);
    work->m_screen = memory != 0 ? f_DllPssPlaySelect_00000A20(memory, &work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8, work->m_info->unk_D, work->m_info->unk_C) : 0;
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    f_DllPssPlaySelect_00000228(1);
    work->m_ready = true;
}
