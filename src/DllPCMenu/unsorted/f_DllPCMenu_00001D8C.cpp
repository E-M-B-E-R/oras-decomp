// file: src/main/unsorted/f_DllPCMenu_00001D8C__DllPCMenu_0x00001D8C.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x00001D8C f_DllPCMenu_00001D8C
struct Unk_Screen { u8 pad_0[8]; void* m_layout; };
struct Unk_Work { Unk_Screen* m_screen; u8 pad_4[0xC]; u32 m_pane; u32 m_next; };
struct Unk_Step { u8 pad_0[0x28]; Unk_Work* m_work; };
extern "C" u32 f_DllPCMenu_00000388(void*, u32, u32);
extern "C" u32 f_DllPCMenu_00000BB0(Unk_Step*, u32);
extern "C" u32 f_DllPCMenu_00001D8C(Unk_Step* me) {
    Unk_Work* work = me->m_work;
    if (!f_DllPCMenu_00000388(work->m_screen->m_layout, 1, work->m_pane)) {
        return 7;
    }
    return f_DllPCMenu_00000BB0(me, work->m_next);
}
