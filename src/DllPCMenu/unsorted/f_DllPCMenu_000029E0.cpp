// file: src/main/unsorted/f_DllPCMenu_000029E0__DllPCMenu_0x000029E0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllPCMenu:0x000029E0 f_DllPCMenu_000029E0
struct Unk_PCMenuSave {
    u8 unk_0[0x13140];
    u8 m_flags[0x508];
    u8 m_boxes[0x4454];
    u8 m_records[4];
};
struct Unk_PCMenuGame {
    Unk_PCMenuSave* m_save;
};
struct Unk_PCMenuManager {
    u8 unk_0[0x1C];
    Unk_PCMenuGame* m_game;
};
struct Unk_PCMenuParam {
    u8 unk_0[0x14];
    Unk_PCMenuManager* m_manager;
};
struct Unk_PCMenuState {
    u32 unk_0;
    Unk_PCMenuManager* m_manager;
    u32 m_user;
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    u8 unk_10;
    u8 unk_11;
};
struct Unk_PCMenuWork {
    u32 unk_0;
    Unk_PCMenuState m_state;
};
struct Unk_PCMenuProc {
    u8 unk_0[0x24];
    Unk_PCMenuWork* m_work;
};
extern "C" u32 f_DllPCMenu_000004F8(Unk_PCMenuManager* manager);
extern "C" u8 f_DllPCMenu_00000500(void* flags, u32 flag);
extern "C" u8 f_DllPCMenu_00000508(void* boxes, u32 index);
extern "C" u8 f_DllPCMenu_00000510(void* records, u32 index);
extern "C" u32 f_DllPCMenu_000029E0(Unk_PCMenuProc* self, Unk_PCMenuParam* param) {
    Unk_PCMenuState* state = &self->m_work->m_state;
    state->m_manager = param->m_manager;
    state->m_user = f_DllPCMenu_000004F8(state->m_manager);
    Unk_PCMenuGame* game = state->m_manager->m_game;
    state->unk_C = f_DllPCMenu_00000500(game->m_save->m_flags, 0xAA2);
    state->unk_11 = f_DllPCMenu_00000500(game->m_save->m_flags, 0xBC1);
    void* boxes = game->m_save->m_boxes;
    state->unk_D = f_DllPCMenu_00000508(boxes, 0);
    state->unk_E = f_DllPCMenu_00000508(boxes, 1);
    state->unk_F = f_DllPCMenu_00000510(game->m_save->m_records, 0);
    state->unk_10 = f_DllPCMenu_00000510(game->m_save->m_records, 1);
    return 1;
}
