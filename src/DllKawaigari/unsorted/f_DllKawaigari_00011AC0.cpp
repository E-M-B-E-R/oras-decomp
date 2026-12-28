// file: src/main/unsorted/f_DllKawaigari_00011AC0__DllKawaigari_0x00011AC0.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

//! DllKawaigari:0x00011AC0 f_DllKawaigari_00011AC0
struct Unk_Eye {
    u8 unk_0[0x4F3];
    s8 m_side;      // +0x4F3
    s8 m_state;     // +0x4F4
    u8 unk_4F5[0x514 - 0x4F5];
    s32 m_low;      // +0x514
    s32 m_high;     // +0x518
    u8 unk_51C[4];
    s32 m_place;    // +0x520
    s32 m_top;      // +0x524
    u8 unk_528[0x554 - 0x528];
    s32 m_from;     // +0x554
    s32 m_to;       // +0x558
    u8 unk_55C[0x5AC - 0x55C];
    s32 m_error;    // +0x5AC
    s32 m_found;    // +0x5B0
    u8 unk_5B4[0x5CC - 0x5B4];
    s32 m_foundFrom; // +0x5CC
    u8 unk_5D0[0x5E4 - 0x5D0];
    s32 m_foundTo;  // +0x5E4
};

static inline void SetRange(Unk_Eye* eye, s32 from, s32 to) {
    eye->m_from = from;
    eye->m_to = to;
}

static void Settle(s32 state, Unk_Eye* eye) {
    if (state >= 0) {
        eye->m_place = eye->m_found;
        SetRange(eye, eye->m_foundFrom, eye->m_foundTo);
    } else {
        if (eye->m_side < 0) {
            eye->m_place = eye->m_low;
        } else {
            eye->m_place = (eye->m_low + eye->m_high) / 2;
        }
        eye->m_from = eye->m_top;
        eye->m_to = eye->m_place + 4;
    }
}

static void SettleBoth(Unk_Eye* first, Unk_Eye* second) {
    s32 a = first->m_state;
    s32 b = second->m_state;
    s32 errorA = first->m_error;
    s32 errorB = second->m_error;
    if (a >= 0 && b >= 0) {
        s32 apart = errorA - errorB;
        if (apart < 0) {
            apart = -apart;
        }
        if (apart >= 3) {
            b = -1;
            a = -1;
        }
    }
    if (errorA > 12) {
        a = -1;
    }
    if (errorB > 12) {
        b = -1;
    }
    Settle(a, first);
    Settle(b, second);
}


extern "C" s32 f_DllKawaigari_00011AC0(Unk_Eye* first, Unk_Eye* second) {
    SettleBoth(first, second);
    return 0;
}
