// file: src/main/unsorted/f_DllStrInput_000053BC__DllStrInput_0x000053BC.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllStrInput:0x000053BC f_DllStrInput_000053BC
struct Unk_InputView {
    u32 unk_0;
    void* m_layout;
};
extern "C" void f_DllStrInput_000004A8(void* layout, u32 pane, u32 on);
extern "C" void f_DllStrInput_000001B0(void* layout, u32 kind, u32 pane, u32 on);
extern "C" void f_DllStrInput_000053BC(Unk_InputView* view, bool on) {
    if (on) {
        f_DllStrInput_000004A8(view->m_layout, 1, 0);
        f_DllStrInput_000004A8(view->m_layout, 2, 1);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x71, 1);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x6f, 1);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x72, 0);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x6d, 0);
    } else {
        f_DllStrInput_000004A8(view->m_layout, 1, 1);
        f_DllStrInput_000004A8(view->m_layout, 2, 0);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x71, 0);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x6f, 0);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x72, 1);
        f_DllStrInput_000001B0(view->m_layout, 4, 0x6d, 1);
    }
}
