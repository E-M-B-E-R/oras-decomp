// file: src/main/unsorted/f_DllPCMenu_00001DCC__DllPCMenu_0x00001DCC.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x00001DCC f_DllPCMenu_00001DCC
struct Unk_Screen { u8 pad_0[8]; void* m_layout; void* m_voice; u32* m_texts; };
struct Unk_Work { Unk_Screen* m_screen; u8 pad_4[0x24]; u32 m_at; };
struct Unk_Step { u8 pad_0[0x28]; Unk_Work* m_work; };
extern "C" u32 f_DllPCMenu_00000180(void*, u32);
extern "C" void f_DllPCMenu_000001E8(void*, u32, u32);
static void Say(Unk_Screen* screen, u32 at) {
    u32 pane = f_DllPCMenu_00000180(screen->m_layout, 1);
    f_DllPCMenu_000001E8(screen->m_voice, pane, screen->m_texts[at]);
}
extern "C" u32 f_DllPCMenu_00001DCC(Unk_Step* me) {
    Say(me->m_work->m_screen, me->m_work->m_at);
    return 5;
}
