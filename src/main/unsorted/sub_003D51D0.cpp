// file: src/main/unsorted/sub_003D51D0__0x003D51D0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! 0x003D51D0 sub_003D51D0 set=fpreg
struct Unk_PlayerPlace {
    f32 unk_0;
    u8 unk_4[3];
    bool unk_7;
    f32 unk_8[12];
};
struct Unk_GameStartGame {
    u8 unk_0[0x20];
    void* m_player;
    u8 unk_24[0xC4];
    Unk_PlayerPlace m_place;
    void SetPlace(const Unk_PlayerPlace& place) {
        m_place = place;
        m_place.unk_7 = false;
    }
};
struct Unk_GameStartContext {
    u8 unk_0[0x1C];
    Unk_GameStartGame* m_game;
    u8 unk_20[0x34];
    void* m_field;
};
struct Unk_EventFirst {
    u8 unk_0[0x18];
    u32 m_step;
    Unk_PlayerPlace m_place;
};
extern "C" u32 sub_0012BCA4(u32 kind);
extern "C" void sub_004040E4(Unk_PlayerPlace* place, u32 zone, u32 kind);
extern "C" void sub_003F5D98(void* player, u32 on);
extern "C" void sub_003FE95C(void* field, u32 kind, u32 flag);
extern "C" void sub_003D51D0(Unk_EventFirst* self, Unk_GameStartContext* context) {
    self->m_step = 0;
    sub_004040E4(&self->m_place, 0x18F, sub_0012BCA4(8));
    context->m_game->SetPlace(self->m_place);
    sub_003F5D98(context->m_game->m_player, 1);
    sub_003FE95C(context->m_field, sub_0012BCA4(8), 0);
}
