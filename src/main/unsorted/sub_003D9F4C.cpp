// file: src/main/unsorted/sub_003D9F4C__0x003D9F4C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x003D9F4C sub_003D9F4C
struct Unk_Scene { u8 pad_0[0x174]; void* m_target; };
struct Unk_Game { u8 pad_0[0x48]; Unk_Scene* m_scene; };
struct Unk_State { u8 pad_0[0x14]; u8 m_done; };
struct Unk_Task { u32 unk_0; Unk_State* m_state; u32 unk_8; u16 m_kind; };
extern "C" void sub_003D7FD8(void* target, Unk_Game* game, u32 a);
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_003D9F4C(Unk_Task* self, Unk_Game* game) {
    if (self->m_state->m_done == 0 && self->m_kind == 1) {
        sub_003D7FD8(game->m_scene->m_target, game, 0);
    }
    if (self->m_state != 0) {
        sub_00139DA4(self->m_state);
        self->m_state = 0;
    }
}
