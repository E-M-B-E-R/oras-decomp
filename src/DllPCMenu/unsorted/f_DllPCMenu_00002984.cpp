// file: src/main/unsorted/f_DllPCMenu_00002984__DllPCMenu_0x00002984.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPCMenu:0x00002984 f_DllPCMenu_00002984
struct Unk_PCMenuGraphic {
    u32 unk_0;
    void* m_heap;
    void* m_layout;
    void* m_message;
};
struct Unk_PCMenuWork {
    u8 unk_0[0x28];
    Unk_PCMenuGraphic** m_graphic;
};
struct Unk_PCMenuProc {
    u8 unk_0[0x24];
    Unk_PCMenuWork* m_work;
};
extern "C" void f_DllPCMenu_000004E0(void* layout, void* heap, u32 screen);
extern "C" void f_DllPCMenu_000004E8(void* layout, u32 flag);
extern "C" void f_DllPCMenu_000004F0(void* message, void* heap, u32 screen);
extern "C" void f_DllPCMenu_00002984(Unk_PCMenuProc* self) {
    Unk_PCMenuGraphic** graphic = self->m_work->m_graphic;
    if (graphic != 0) {
        Unk_PCMenuGraphic* shown = *graphic;
        f_DllPCMenu_000004E0(shown->m_layout, shown->m_heap, 0);
        f_DllPCMenu_000004E0(shown->m_layout, shown->m_heap, 1);
        f_DllPCMenu_000004E8(shown->m_layout, 0);
        f_DllPCMenu_000004F0(shown->m_message, shown->m_heap, 1);
    }
}
