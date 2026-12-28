// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000298__DllFieldEventSlopeSlip_0x00000298.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllFieldEventSlopeSlip:0x00000298 f_DllFieldEventSlopeSlip_00000298
struct Unk_SlipVec {
    f32 x, y, z;
    Unk_SlipVec() {}
    Unk_SlipVec(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};
struct Unk_SlopeSlip {
    u8 unk_0[0x1C];
    void* m_player;
    u8 unk_20[4];
    u8 m_direction;
};
extern "C" void f_DllFieldEventSlopeSlip_00000198(u32 sound, u32 a, s32 b);
extern "C" void f_DllFieldEventSlopeSlip_000001A0(void* player);
extern "C" void f_DllFieldEventSlopeSlip_000001A8(u32 direction, Unk_SlipVec* out);
extern "C" void f_DllFieldEventSlopeSlip_000001B0(void* player, const Unk_SlipVec& value);
extern "C" void f_DllFieldEventSlopeSlip_000001B8(void* player, const Unk_SlipVec& value);
extern "C" void f_DllFieldEventSlopeSlip_000001C0(void* player, const Unk_SlipVec& value);
extern "C" void f_DllFieldEventSlopeSlip_00000298(Unk_SlopeSlip* self) {
    f_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
    f_DllFieldEventSlopeSlip_000001A0(self->m_player);
    Unk_SlipVec toward;
    f_DllFieldEventSlopeSlip_000001A8(self->m_direction, &toward);
    f_DllFieldEventSlopeSlip_000001B0(self->m_player, toward);
    f_DllFieldEventSlopeSlip_000001B8(self->m_player, Unk_SlipVec(0.0f, 0.0f, 0.0f));
    f_DllFieldEventSlopeSlip_000001C0(self->m_player, Unk_SlipVec(0.0f, 0.0f, 0.0f));
}
