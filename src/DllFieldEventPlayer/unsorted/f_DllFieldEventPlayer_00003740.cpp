// file: src/main/unsorted/f_DllFieldEventPlayer_00003740__DllFieldEventPlayer_0x00003740.cpp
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
u8 f_DllFieldEventPlayer_00000190(Unk_Model*);
void f_DllFieldEventPlayer_00000198(Unk_Player*, u32, u32);
void f_DllFieldEventPlayer_000001A8(Unk_Model*, u32, u32);
u32 f_DllFieldEventPlayer_000001F8(Unk_Model*);
void f_DllFieldEventPlayer_000001A0(Unk_Player*);
}
//! DllFieldEventPlayer:0x00003740 f_DllFieldEventPlayer_00003740 set=fpreg
static inline void SetQuiet(Unk_Player* player, bool on) { player->m_quiet = on; }
extern "C" u32 f_DllFieldEventPlayer_00003740(Unk_QuietEvent* self) {
    Unk_Player* player = self->m_player;
    Unk_Model* model = player->m_model;
    switch (self->m_step) {
    case 0:
        player->m_quiet = true;
        self->m_player->SetMotion(f_DllFieldEventPlayer_00000190(model), 0);
        f_DllFieldEventPlayer_00000198(self->m_player, 0, 1);
        f_DllFieldEventPlayer_000001A8(model, 0xEF, self->m_direction);
        self->m_step = 1;
        break;
    case 1:
        if (f_DllFieldEventPlayer_000001F8(model) && self->m_player->m_state == 0) {
            self->m_step = 2;
        }
        break;
    case 2:
        f_DllFieldEventPlayer_000001A0(player);
        SetQuiet(self->m_player, false);
        return 1;
    }
    return 0;
}
