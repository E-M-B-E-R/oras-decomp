// file: src/main/unsorted/sub_003CE760__0x003CE760.cpp
#include "types.h"
#include "Vec3.h"
// The names are guesses; the offsets are the game's.

//! 0x003CE760 sub_003CE760 set=fpreg
struct Unk_DivePlace {
    u16 m_from;
    u16 m_to;
    s32 x;
    s32 z;
    s32 y;
};
struct Unk_DiveZone {
    u8 pad_0[0xC];
    u16 m_id;
};
struct Unk_DiveGame {
    u8* unk_0;
    u8 pad_4[0x24];
    Unk_DiveZone* m_zone;
};
struct Unk_DiveSystem {
    u8 pad_0[0x1C];
    Unk_DiveGame* m_game;
};
struct Unk_EventDiving {
    u8 pad_0[0x28];
    u16 m_zone;
    bool m_up;
    u8 pad_2B;
    f32 x;
    f32 y;
    f32 z;
    u8 pad_38[0x8C];
    void* m_member;
};
extern "C" const Unk_DivePlace data_00587350[];
extern "C" void sub_0016A720(void* a0, u32 a1);
extern "C" void sub_0046973C(u32 a0, u32 a1, void* member, Unk_DiveGame* a3, u32 a4, u32 a5);
extern "C" void sub_003CE760(Unk_EventDiving* self, Unk_DiveSystem* system) {
    u16 zone = system->m_game->m_zone->m_id;
    for (u32 i = 0; i < 12; i++) {
        if (data_00587350[i].m_from == zone) {
            self->m_zone = data_00587350[i].m_to;
            self->x = data_00587350[i].x;
            self->y = data_00587350[i].y;
            self->z = data_00587350[i].z;
            self->m_up = false;
            break;
        } else if (data_00587350[i].m_to == zone) {
            self->m_zone = data_00587350[i].m_from;
            self->x = -data_00587350[i].x;
            self->y = -data_00587350[i].y;
            self->z = -data_00587350[i].z;
            self->m_up = true;
            break;
        }
    }
    sub_0016A720(system->m_game->unk_0 + 0x1C8D4, 0xAC);
    sub_0046973C(0x45, 0, self->m_member, system->m_game, 0, 0);
}
