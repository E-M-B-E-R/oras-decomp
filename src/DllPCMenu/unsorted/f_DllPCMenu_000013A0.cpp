// file: src/main/unsorted/f_DllPCMenu_000013A0__DllPCMenu_0x000013A0.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPCMenu:0x000013A0 f_DllPCMenu_000013A0
struct Unk_Menu { u8 pad_0[0x2C]; u32 m_buttons[5]; };
struct Unk_MenuProc { u8 pad_0[0x28]; Unk_Menu* m_menu; };
extern "C" void f_DllPCMenu_000001F8(u32, u32, u32);
extern "C" u32 f_DllPCMenu_000013A0(Unk_MenuProc* me, u32 button) {
    Unk_Menu* menu = me->m_menu;
    if (menu->m_buttons[0] == button) {
        return 0;
    }
    if (menu->m_buttons[1] == button) {
        return 1;
    }
    if (menu->m_buttons[2] == button) {
        return 2;
    }
    if (menu->m_buttons[3] == button) {
        return 3;
    }
    if (menu->m_buttons[4] == button) {
        return 4;
    }
    f_DllPCMenu_000001F8(0, 0, 0);
    return 0;
}
