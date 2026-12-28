// file: src/main/unsorted/sub_00336ED4__0x00336ED4.cpp
// The same code as 0x003305B4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00336ED4 sub_00336ED4
struct Unk_Player {
    u8 pad_0[8];
    u8 m_list[0xc];
    u8 m_pool[4];
    u8 m_lock[4];
};
struct Unk_Sound {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Finalize();
    u8 pad_4[0xf0];
    u8 m_node[0x24];
    Unk_Player* m_player;
    u8 m_active;
    u8 m_prepared;
};
extern "C" void sub_0032F020(Unk_Sound*);
extern "C" void sub_0017A828(void*, void*);
extern "C" void sub_0017A868(void*, void*, void*);
static void Free(u8* pool, u8* lock, Unk_Sound* sound) {
    sub_0017A868(pool, lock, sound->m_node);
}
extern "C" void sub_00336ED4(Unk_Sound* self) {
    if (self->m_active) {
        self->m_active = 0;
        self->m_prepared = 0;
        sub_0032F020(self);
        Unk_Player* player = self->m_player;
        sub_0017A828(player->m_list, self->m_node);
        self->Finalize();
        Free(player->m_pool, player->m_lock, self);
    }
}
