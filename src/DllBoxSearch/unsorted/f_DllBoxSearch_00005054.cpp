// file: src/main/unsorted/f_DllBoxSearch_00005054__DllBoxSearch_0x00005054.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllBoxSearch:0x00005054 f_DllBoxSearch_00005054
struct Unk_BoxSearchSave {
    u8 unk_0[0x13648];
    u8 m_boxes[4];
};
struct Unk_BoxSearchGame {
    Unk_BoxSearchSave* m_save;
};
struct Unk_BoxSearchManager {
    u8 unk_0[0x1C];
    Unk_BoxSearchGame* m_game;
};
struct Unk_BoxSearchParam {
    u8 unk_0[0x14];
    Unk_BoxSearchManager* m_manager;
};
struct Unk_BoxSearchState {
    u32 unk_0;
    Unk_BoxSearchManager* m_manager;
    u32 m_first;
    u32 m_second;
    void* m_boxes;
};
struct Unk_BoxSearchWork {
    u32 unk_0;
    Unk_BoxSearchState m_state;
};
struct Unk_BoxSearchProc {
    u8 unk_0[0x24];
    Unk_BoxSearchWork* m_work;
};
extern "C" u32 f_DllBoxSearch_00000580(Unk_BoxSearchManager* manager);
extern "C" u32 f_DllBoxSearch_00000588(Unk_BoxSearchManager* manager);
extern "C" u32 f_DllBoxSearch_00005054(Unk_BoxSearchProc* self, Unk_BoxSearchParam* param) {
    Unk_BoxSearchState* state = &self->m_work->m_state;
    state->m_manager = param->m_manager;
    state->m_first = f_DllBoxSearch_00000580(state->m_manager);
    state->m_second = f_DllBoxSearch_00000588(state->m_manager);
    state->m_boxes = state->m_manager->m_game->m_save->m_boxes;
    return 1;
}
