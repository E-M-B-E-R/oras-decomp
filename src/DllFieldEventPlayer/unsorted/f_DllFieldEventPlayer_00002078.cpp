// file: src/main/unsorted/f_DllFieldEventPlayer_00002078__DllFieldEventPlayer_0x00002078.cpp
#include "types.h"
// The classes are the game's; their fields and every other name are guesses.
struct Unk_Model;
class Unk_Player {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void SetMotion(u32 motion, u32 a2);
    u32 unk_4;
    u32 unk_8;
    Unk_Model* m_model;
    u8 pad_10[0x14];
    u8 m_state;
    u8 pad_25[0x70F];
    bool m_quiet;
};
struct Unk_GridPosition { u8 unk_0[0x3C]; };
struct Unk_Map { u8 pad_0[0x7C]; void* unk_7C; };
struct Unk_FieldParts { u8 pad_0[0x10C]; Unk_Map* m_map; };
struct Unk_Sound { u8 pad_0[0x24]; void* unk_24; };
struct Unk_Level { u8 pad_0[0x1C]; Unk_Sound* unk_1C; u8 pad_20[0x28]; Unk_FieldParts* m_field; };
struct Unk_RideEvent {
    u8 pad_0[0x18];
    u32 m_step;
    Unk_Player* m_player;
    u8 m_direction;
};
struct Unk_QuietEvent {
    u8 pad_0[0x18];
    u32 m_step;
    u8 m_direction;
    Unk_Player* m_player;
};
struct Unk_PokeOnEvent {
    u8 pad_0[0x18];
    u32 m_step;
    u8 m_direction;
    Unk_Player* m_player;
    Unk_Model* m_ride;
};
struct Unk_PokeOffEvent {
    u8 pad_0[0x18];
    u32 m_step;
    Unk_Player* m_player;
    Unk_Model* m_ride;
    u32 m_direction;
};
extern "C" {
void f_DllFieldEventPlayer_00000198(Unk_Player*, u32, u32);
void f_DllFieldEventPlayer_000001A8(Unk_Model*, u32, u32);
u32 f_DllFieldEventPlayer_00000218(Unk_Model*);
void f_DllFieldEventPlayer_00000220(Unk_GridPosition*, void*, Unk_Map*);
void f_DllFieldEventPlayer_00000398(Unk_Player*, u32);
void f_DllFieldEventPlayer_00000278(Unk_Model*, Unk_GridPosition*);
void f_DllFieldEventPlayer_00000230(Unk_Model*, Unk_GridPosition*);
void f_DllFieldEventPlayer_000003A0(Unk_Model*);
void f_DllFieldEventPlayer_000002D0(Unk_Model*, u32);
}
//! DllFieldEventPlayer:0x00002078 f_DllFieldEventPlayer_00002078
extern "C" u32 f_DllFieldEventPlayer_00002078(Unk_PokeOnEvent* self, Unk_Level* level) {
    switch (self->m_step) {
    case 0: {
        Unk_Map* map = level->m_field->m_map;
        Unk_GridPosition position;
        f_DllFieldEventPlayer_00000220(&position, map->unk_7C, map);
        Unk_Model* model = self->m_player->m_model;
        f_DllFieldEventPlayer_00000398(self->m_player, 0);
        f_DllFieldEventPlayer_00000278(self->m_ride, &position);
        f_DllFieldEventPlayer_00000230(model, &position);
        f_DllFieldEventPlayer_000003A0(model);
        f_DllFieldEventPlayer_000002D0(model, 0x40000000);
        f_DllFieldEventPlayer_00000198(self->m_player, 8, 1);
        self->m_step++;
        break;
    }
    case 1:
        if (self->m_player->m_state == 8) {
            f_DllFieldEventPlayer_000001A8(self->m_player->m_model, 1, self->m_direction);
            self->m_step++;
        }
        break;
    case 2:
        if (f_DllFieldEventPlayer_00000218(self->m_player->m_model)) {
            return 1;
        }
        break;
    }
    return 0;
}
