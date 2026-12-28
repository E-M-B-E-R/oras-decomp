// file: src/main/unsorted/sub_003DCF98__0x003DCF98.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x003DCF98 sub_003DCF98
struct Unk_Scene { u8 pad_0[0x174]; void* m_target; };
struct Unk_Game { u8 pad_0[0x48]; Unk_Scene* m_scene; };
struct Unk_Task { u32 unk_0; u8* m_state; u32 unk_8; u16 m_kind; };
extern "C" void sub_003D7FD8(void* target, Unk_Game* game, u32 a);
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_003DCF98(Unk_Task* self, Unk_Game* game) {
    if (*self->m_state == 0 && self->m_kind == 1) {
        sub_003D7FD8(game->m_scene->m_target, game, 0);
    }
    if (self->m_state != 0) {
        sub_00139DA4(self->m_state);
        self->m_state = 0;
    }
}
