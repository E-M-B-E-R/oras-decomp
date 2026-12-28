// file: src/main/unsorted/f_DllFieldEventSlopeSlip_00000324__DllFieldEventSlopeSlip_0x00000324.cpp
#include "types.h"

// The slip down a slope on a bicycle. The names are guesses.

//! DllFieldEventSlopeSlip:0x00000324 f_DllFieldEventSlopeSlip_00000324 set=fpreg
// field::EventSlopeSlip
struct Unk_SlipMove {
    u16 m_kind;
    u8 m_direction;
    u8 m_on;
};

struct Unk_Rider {
    u8 pad_0[0x24];
    u8 m_bicycle;
};

struct Unk_SlopeSlip {
    u8 pad_0[0x1C];
    void* m_player;
    Unk_SlipMove m_move;
    u8 m_direction;
    u8 pad_25[3];
    Unk_Rider* m_rider;
    s32 m_count;
    bool m_shown;
};

extern "C" {
bool f_DllFieldEventSlopeSlip_000001C8(void* player);
bool f_DllFieldEventSlopeSlip_000001D0(void* player);
void* f_DllFieldEventSlopeSlip_00000188(void* player);
bool f_DllFieldEventSlopeSlip_000001D8(void* place);
u32 f_DllFieldEventSlopeSlip_000001E0(void* place);
void f_DllFieldEventSlopeSlip_000001E8(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllFieldEventSlopeSlip_000001F0(void* player, Unk_SlipMove* move, u32 count);
void f_DllFieldEventSlopeSlip_000001F8(void* player, u32 a1, u32 a2);
void f_DllFieldEventSlopeSlip_00000200(u32, u32, u32);
void f_DllFieldEventSlopeSlip_00000198(u32 sound, u32 a1, s32 a2);
}

static inline void SetOn(Unk_SlipMove* move, u8 on) {
    move->m_on = on;
}

extern "C" u32 f_DllFieldEventSlopeSlip_00000324(Unk_SlopeSlip* me) {
    if (f_DllFieldEventSlopeSlip_000001C8(me->m_player) && f_DllFieldEventSlopeSlip_000001D0(me->m_player)) {
    void* place = f_DllFieldEventSlopeSlip_00000188(me->m_player);
    if (!f_DllFieldEventSlopeSlip_000001D8(place) && f_DllFieldEventSlopeSlip_000001E0(place) == 9) {
        f_DllFieldEventSlopeSlip_00000198(0xA0061, 0, -1);
        return 1;
    }
    if (me->m_count <= 0) {
        f_DllFieldEventSlopeSlip_000001E8(0xA0061, 0, -1, 0);
    }
    me->m_move.m_kind = me->m_rider->m_bicycle == 1 || me->m_rider->m_bicycle == 2 ? 0xF1 : 0x9D;
    me->m_move.m_direction = me->m_direction;
    SetOn(&me->m_move, 1);
    f_DllFieldEventSlopeSlip_000001F0(me->m_player, &me->m_move, 1);
    me->m_count++;
    if (me->m_shown) {
        f_DllFieldEventSlopeSlip_000001F8(me->m_player, 0xE, 4);
    }
    if (me->m_count > 0x28) {
        f_DllFieldEventSlopeSlip_00000200(0, 0, 0);
        return 1;
    }
    }
    return 0;
}
