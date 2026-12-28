// file: src/main/unsorted/f_DllPCMenu_00001C00__DllPCMenu_0x00001C00.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x00001C00 f_DllPCMenu_00001C00
struct Unk_Screen { u8 pad_0[8]; void* m_layout; u8 pad_C[8]; u8 m_mode; };
struct Unk_Work { Unk_Screen* m_screen; u32 unk_4; u8 m_dirty; };
struct Unk_Link { u8 pad_0[0x18]; u32 m_next; };
struct Unk_Step { u32 unk_0; Unk_Link m_link; u8 pad_20[8]; Unk_Work* m_work; };
extern "C" u32 f_DllPCMenu_00000230(void*);
extern "C" void f_DllPCMenu_00001410(Unk_Screen*, u32);
static bool Done(Unk_Screen* screen) {
    u32 state = f_DllPCMenu_00000230(screen->m_layout);
    if (screen->m_mode == 1) {
        return state == 4;
    }
    return state == 0;
}
extern "C" u32 f_DllPCMenu_00001C00(Unk_Step* me) {
    Unk_Link* link = &me->m_link;
    Unk_Work* work = me->m_work;
    if (!Done(work->m_screen)) {
        return 3;
    }
    if (work->m_dirty == 1) {
        f_DllPCMenu_00001410(me->m_work->m_screen, 0);
    }
    return link->m_next;
}
