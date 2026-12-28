// file: src/main/unsorted/_ZN5field27EventPlayerStealthyStepsOffC1EP8Unk_Heap__DllFieldEventPlayer_0x00003814.cpp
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
}
//! DllFieldEventPlayer:0x00003814 _ZN5field27EventPlayerStealthyStepsOffC1EP8Unk_Heap
class Unk_Heap;
class t_DllFieldEventPlayer_00000430 {
public:
    t_DllFieldEventPlayer_00000430(Unk_Heap* heap);
    virtual ~t_DllFieldEventPlayer_00000430();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual u32 Unk_v4() = 0;
    virtual void Unk_v5() = 0;
    u8 pad_4[0x14];
};
namespace field {
class EventPlayerStealthyStepsOff : public t_DllFieldEventPlayer_00000430 {
public:
    EventPlayerStealthyStepsOff(Unk_Heap* heap);
    virtual ~EventPlayerStealthyStepsOff();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual u32 Unk_v4();
    virtual void Unk_v5();
    u32 m_step;
    u8 m_direction;
    Unk_Player* m_player;
};
EventPlayerStealthyStepsOff::EventPlayerStealthyStepsOff(Unk_Heap* heap)
    : t_DllFieldEventPlayer_00000430(heap), m_step(0), m_direction(9), m_player(0) {}
}
