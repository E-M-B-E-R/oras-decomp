// file: src/main/unsorted/sub_003DCFE4__0x003DCFE4.cpp
// The same code as 0x003DCF98, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x003DCFE4 sub_003DCFE4
struct Unk_Scene { u8 pad_0[0x174]; void* m_target; };
struct Unk_Game { u8 pad_0[0x48]; Unk_Scene* m_scene; };
struct Unk_Task { u32 unk_0; u8* m_state; u32 unk_8; u16 m_kind; };
extern "C" void sub_003D7FD8(void* target, Unk_Game* game, u32 a);
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_003DCFE4(Unk_Task* self, Unk_Game* game) {
    if (*self->m_state == 0 && self->m_kind == 1) {
        sub_003D7FD8(game->m_scene->m_target, game, 0);
    }
    if (self->m_state != 0) {
        sub_00139DA4(self->m_state);
        self->m_state = 0;
    }
}
