// file: src/main/unsorted/f_DllPssMainMenu_00001094__DllPssMainMenu_0x00001094.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllPssMainMenu:0x00001094 f_DllPssMainMenu_00001094 set=fpreg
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
    s8 unk_C;
};
struct Unk_ScreenWork {
    u32 unk_0;
    Unk_Screen* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
    u8 pad_25[0x8B];
    void* unk_B0;
    u32 unk_B4;
};
extern "C" {
Unk_Heap* f_DllPssMainMenu_000002B8(u32 id);
void f_DllPssMainMenu_000002C0(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssMainMenu_000002C8(u32 size, Unk_Heap* heap);
Unk_Screen* f_DllPssMainMenu_00001BC4(void* memory, void* param, u32 a2, u32 a3, u32 a4, u32 a5, s8 a6);
void* f_DllPssMainMenu_00000188(void* memory, u32 count, Unk_Heap* heap);
void f_DllPssMainMenu_000002D0(u32 a0);
}
extern "C" void f_DllPssMainMenu_00001094(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllPssMainMenu_000002B8(0xEE);
    Unk_Heap* first = f_DllPssMainMenu_000002B8(0xED);
    f_DllPssMainMenu_000002C0(&work->m_param, first, second, 0xB7, 0x18000, 0xB8, 0x80000);
    void* words = f_DllPssMainMenu_000002C8(0x10, work->m_heap);
    work->unk_B0 = words != 0 ? f_DllPssMainMenu_00000188(words, 0x11, work->m_heap) : 0;
    void* memory = f_DllPssMainMenu_000002C8(0x84, work->m_heap);
    work->m_screen = memory != 0 ? f_DllPssMainMenu_00001BC4(memory, &work->m_param, work->unk_B4, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8, work->m_info->unk_C) : 0;
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    f_DllPssMainMenu_000002D0(1);
    work->m_ready = true;
}
