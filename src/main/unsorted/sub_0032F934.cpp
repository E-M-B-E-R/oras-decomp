// file: src/main/unsorted/sub_0032F934__0x0032F934.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0032F934 sub_0032F934
struct Unk_Player { u32 unk_0[2]; u8 m_list[0xc]; u8 m_pool[4]; u8 m_lock[4]; };
struct Unk_Sound {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Finalize();
    u8 pad_4[0xf0];
    u8 m_node[0x1CB8];
    u8 m_track[0xC38];
    Unk_Player* m_player;
    u8 pad_29E8[0x244];
    u8 unk_2C2C[2];
    bool m_active;
};
extern "C" void sub_0033231C(void* track);
extern "C" void sub_0032F020(Unk_Sound* sound);
extern "C" void sub_0017A828(void* list, void* node);
extern "C" void sub_0017A868(void* pool, void* lock, void* node);
static void Free(u8* pool, u8* lock, Unk_Sound* sound) {
    sub_0017A868(pool, lock, sound->m_node);
}
extern "C" void sub_0032F934(Unk_Sound* self) {
    if (self->m_active) {
        self->m_active = false;
        sub_0033231C(self->m_track);
        sub_0032F020(self);
        Unk_Player* player = self->m_player;
        sub_0017A828(player->m_list, self->m_node);
        self->Finalize();
        Free(player->m_pool, player->m_lock, self);
    }
}
