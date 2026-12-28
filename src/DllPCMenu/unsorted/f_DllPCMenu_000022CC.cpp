// file: src/main/unsorted/f_DllPCMenu_000022CC__DllPCMenu_0x000022CC.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x000022CC f_DllPCMenu_000022CC
struct Unk_Screen { u8 pad_0[8]; void* m_layout; void* m_voice; };
struct Unk_Work { Unk_Screen* m_screen; };
struct Unk_Step { u8 pad_0[0x28]; Unk_Work* m_work; };
extern "C" void f_DllPCMenu_00001AE0(Unk_Screen*, u32);
extern "C" void f_DllPCMenu_00000190(void*, u32);
extern "C" u32 f_DllPCMenu_000022CC(Unk_Step* me) {
    Unk_Work* work = me->m_work;
    f_DllPCMenu_00001AE0(work->m_screen, 1);
    f_DllPCMenu_00000190(work->m_screen->m_voice, 1);
    return 5;
}
