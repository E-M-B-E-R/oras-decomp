// file: src/main/unsorted/f_DllPssFavorite_00001424__DllPssFavorite_0x00001424.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllPssFavorite:0x00001424 f_DllPssFavorite_00001424 set=fpreg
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
    u8 pad_4[0x7c];
    Unk_ScreenWork* m_owner;
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    s16 unk_10;
};
struct Unk_ScreenWork {
    u32 unk_0;
    Unk_Screen* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
    bool unk_25;
};
extern "C" {
Unk_Heap* f_DllPssFavorite_00000328(u32 id);
void f_DllPssFavorite_00000330(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssFavorite_00000290(u32 size, Unk_Heap* heap);
Unk_Screen* f_DllPssFavorite_00001184(void* memory, void* param, u32 a2, u32 a3, u32 a4, u32 a5, s16 a6);
void f_DllPssFavorite_00000338(u32 a0);
}
extern "C" void f_DllPssFavorite_00001424(Unk_ScreenWork* work) {
    work->unk_25 = false;
    Unk_Heap* second = f_DllPssFavorite_00000328(9);
    Unk_Heap* first = f_DllPssFavorite_00000328(0xED);
    f_DllPssFavorite_00000330(&work->m_param, first, second, 0x9C, 0x20000, 0x9D, 0x90000);
    void* memory = f_DllPssFavorite_00000290(0x8C, work->m_heap);
    work->m_screen = memory != 0 ? f_DllPssFavorite_00001184(memory, &work->m_param, work->m_info->unk_4, work->m_info->unk_8, work->m_info->unk_C, work->m_info->unk_0, work->m_info->unk_10) : 0;
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    f_DllPssFavorite_00000338(1);
    work->m_ready = true;
}
