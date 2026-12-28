// file: src/main/unsorted/f_DllFieldEventPlayer_000009B8__DllFieldEventPlayer_0x000009B8.cpp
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
u32 f_DllFieldEventPlayer_000001D8(Unk_Player*);
}
//! DllFieldEventPlayer:0x000009B8 f_DllFieldEventPlayer_000009B8 set=fpreg
static inline void Turn(Unk_RideEvent* self, u32 found, u8 direction, u32 mask) {
    if ((found & ~mask) == 0) {
        self->m_direction = direction;
    } else {
        self->m_direction = 8;
    }
}
extern "C" void f_DllFieldEventPlayer_000009B8(Unk_RideEvent* self, Unk_Player* player, u8 direction, u32 mask) {
    self->m_player = player;
    Turn(self, f_DllFieldEventPlayer_000001D8(player), direction, mask);
}
