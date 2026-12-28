// file: src/main/unsorted/f_DllBoxSearch_00004F2C__DllBoxSearch_0x00004F2C.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllBoxSearch:0x00004F2C f_DllBoxSearch_00004F2C set=fpreg
struct Unk_BoxSearchGraphic {
    void* m_heap;
    void* m_layout;
    u8 m_closed;
    void* m_message;
};
struct Unk_BoxSearchState {
    u8 unk_0[0x14];
    s32 m_step;
};
struct Unk_BoxSearchWork {
    u32 unk_0;
    Unk_BoxSearchState m_state;
    u8 unk_1C[0xC];
    Unk_BoxSearchGraphic** m_graphic;
};
struct Unk_BoxSearchProc {
    u8 unk_0[0x24];
    Unk_BoxSearchWork* m_work;
};
typedef s32 (Unk_BoxSearchWork::*Unk_BoxSearchStep)();
extern "C" const Unk_BoxSearchStep data_DllBoxSearch_00006008[];
extern "C" void f_DllBoxSearch_00000558(void* layout);
extern "C" void f_DllBoxSearch_00000560(void* message);
extern "C" u32 f_DllBoxSearch_00004F2C(Unk_BoxSearchProc* self) {
    Unk_BoxSearchWork* work = self->m_work;
    Unk_BoxSearchGraphic** graphic = work->m_graphic;
    Unk_BoxSearchState* state = &work->m_state;
    state->m_step = (work->*data_DllBoxSearch_00006008[state->m_step])();
    s32 next = state->m_step;
    if (next == 11) {
        return 1;
    }
    if (graphic != 0) {
        Unk_BoxSearchGraphic* shown = *graphic;
        if (shown->m_closed != 1) {
            f_DllBoxSearch_00000558(shown->m_layout);
            f_DllBoxSearch_00000560(shown->m_message);
        }
    }
    return 0;
}
