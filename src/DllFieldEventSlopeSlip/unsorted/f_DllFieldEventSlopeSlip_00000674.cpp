// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000674__DllFieldEventSlopeSlip_0x00000674.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllFieldEventSlopeSlip:0x00000674 f_DllFieldEventSlopeSlip_00000674
struct Unk_MachPlayer {
    u8 unk_0[0x24];
    u8 m_form;
};
struct Unk_MachSlip {
    u8 unk_0[0x1C];
    void* m_mover;
    u8 unk_20[4];
    u8 m_direction;
    u8 unk_25[3];
    Unk_MachPlayer* m_player;
    u8 unk_2C[4];
    u8 m_backward;
    u16 m_motion;
    u32 m_frame;
};
extern "C" u32 f_DllFieldEventSlopeSlip_00000230(void* mover);
extern "C" s32 f_DllFieldEventSlopeSlip_00000240(u32 from, u32 to);
extern "C" void f_DllFieldEventSlopeSlip_00000674(Unk_MachSlip* self) {
    s32 turn = f_DllFieldEventSlopeSlip_00000240(self->m_direction, f_DllFieldEventSlopeSlip_00000230(self->m_mover));
    if (turn < 0) {
        turn = -turn;
    }
    if (turn < 2) {
        self->m_backward = 0;
        self->m_motion = self->m_player->m_form == 1 || self->m_player->m_form == 2 ? 0xF1 : 0x9D;
    } else {
        self->m_backward = 1;
        self->m_motion = self->m_player->m_form == 1 || self->m_player->m_form == 2 ? 0xF2 : 0x9F;
    }
    self->m_frame = 0;
}
