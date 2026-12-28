// file: src/main/unsorted/f_DllFieldEventPlayer_000006D8__DllFieldEventPlayer_0x000006D8.cpp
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
void f_DllFieldEventPlayer_000001E0(void*);
u8 f_DllFieldEventPlayer_00000190(Unk_Model*);
void* f_DllFieldEventPlayer_000001E8(Unk_Model*);
void f_DllFieldEventPlayer_000001F0(void*, u32);
void f_DllFieldEventPlayer_00000198(Unk_Player*, u32, u32);
void f_DllFieldEventPlayer_000001A8(Unk_Model*, u32, u32);
u32 f_DllFieldEventPlayer_000001F8(Unk_Model*);
void f_DllFieldEventPlayer_00000200(void*);
void f_DllFieldEventPlayer_000001A0(Unk_Player*);
}
//! DllFieldEventPlayer:0x000006D8 f_DllFieldEventPlayer_000006D8
extern "C" u32 f_DllFieldEventPlayer_000006D8(Unk_RideEvent* self, Unk_Level* level) {
    Unk_Player* player = self->m_player;
    Unk_Model* model = player->m_model;
    switch (self->m_step) {
    case 0: {
        f_DllFieldEventPlayer_000001E0(level->unk_1C->unk_24);
        self->m_player->SetMotion(f_DllFieldEventPlayer_00000190(model), 0);
        void* bike = f_DllFieldEventPlayer_000001E8(model);
        if (bike != 0) {
            f_DllFieldEventPlayer_000001F0(bike, 0);
        }
        f_DllFieldEventPlayer_00000198(self->m_player, 0, 1);
        f_DllFieldEventPlayer_000001A8(model, 0xF8, self->m_direction);
        self->m_step++;
        break;
    }
    case 1:
        if (f_DllFieldEventPlayer_000001F8(model)) {
            void* bike = f_DllFieldEventPlayer_000001E8(model);
            if (bike != 0) {
                f_DllFieldEventPlayer_000001F0(bike, 1);
                f_DllFieldEventPlayer_00000200(bike);
            }
            self->m_step++;
        }
        break;
    case 2:
        f_DllFieldEventPlayer_000001A0(player);
        return 1;
    }
    return 0;
}
