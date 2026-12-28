// file: src/main/unsorted/f_DllKawaigari_0001DC18__DllKawaigari_0x0001DC18.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

//! DllKawaigari:0x0001DC18 f_DllKawaigari_0001DC18 set=fpreg
extern "C" void f_DllKawaigari_00000220(void* layout, u32 id, u32 value);
extern "C" void f_DllKawaigari_00000238(void* layout, u32 id, u32 value);
extern "C" void f_DllKawaigari_00000240(u32, u32, u32);
extern "C" void f_DllKawaigari_00000278(void* player, void* target, u32 id, u32 first, u32 second);
extern "C" const u32 data_DllKawaigari_000E126C[3];
extern "C" const u32* const data_DllKawaigari_000E0CA0[0x26];

struct Unk_Playing {
    u32 m_active;
    u32 m_value;
    u32 m_id;
};
struct Unk_PlayTarget {
    u8 unk_0[0xC];
    void* m_model;  // +0xC
};
struct Unk_Player {
    u8 unk_0[0x20];
    void* m_player;           // +0x20
    u8 unk_24[0x14];
    Unk_PlayTarget* m_target; // +0x38
    u8 unk_3C[0xC];
    void* m_layout;           // +0x48
    Unk_Playing m_playing;    // +0x4C
    u8 unk_58[8];
    u32 m_mode;               // +0x60
    u32 m_offsets[3];         // +0x64
};

static void Show(void* layout, u32 pane, bool on) {
    if (on) {
        f_DllKawaigari_00000220(layout, pane, 0);
    } else {
        f_DllKawaigari_00000238(layout, pane, 0);
    }
}

extern "C" void f_DllKawaigari_0001DC18(Unk_Player* me, u32 id, u32 value) {
    if (id == 0) {
        u32 mode = me->m_mode;
        if (mode == 1) {
            id = 1;
        } else if (mode == 2) {
            id = 2;
        }
        for (u32 i = 0; i < 3; i++) {
            Show(me->m_layout, data_DllKawaigari_000E126C[i], i == mode);
        }
    } else if (id == 0xD || id == 0x11 || id == 0x15) {
        id = me->m_offsets[me->m_mode] + id;
    }
    if (id >= 0x26) {
        f_DllKawaigari_00000240(0, 0, 0);
        return;
    }
    const u32* steps = data_DllKawaigari_000E0CA0[id];
    for (u32 i = 0; steps[i] != 0xCA; i++) {
        f_DllKawaigari_00000278(me->m_player, me->m_target->m_model, steps[i], 1, 1);
    }
    me->m_playing.m_active = 1;
    me->m_playing.m_value = value;
    me->m_playing.m_id = id;
}
