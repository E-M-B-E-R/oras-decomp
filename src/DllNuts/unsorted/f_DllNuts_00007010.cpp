// file: src/main/unsorted/f_DllNuts_00007010__DllNuts_0x00007010.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_NutsGoal {
    u32 m_id;
    u32 m_frames;
    u32 m_lives;
};

struct Unk_NutsMark {
    u8 pad_0[0x1C];
    u8 m_step;
    u8 pad_1D[3];
    u32 m_count;
};

struct Unk_NutsWaves {
    u32 unk_0;
    u32 m_kind;
    u8 pad_8[0x90];
    u32 unk_98;
    u32 unk_9C;
    u32 unk_A0;
    s32 unk_A4;
    s32 unk_A8;
    u32 m_delay;
    u32 m_length;
    f32 m_rate;
};

struct Unk_NutsWaveRow {
    u8 pad_0[0xC];
    u32 m_delay;
    u8 pad_10[0xC];
    u32 m_length;
    u8 pad_20[0xF78 - 0x20];
};

struct Unk_NutsSave {
    u8 pad_0[0x1228];
    u8 m_scores[4];
};

struct Unk_NutsGame {
    Unk_NutsSave* m_save;
};

struct Unk_NutsWork {
    u8 pad_0[0x2C];
    Unk_NutsGame* m_game;
    u32 unk_30;
    Unk_NutsGoal m_goal;
    u16 m_best;
    u8 m_bestRank;
    u8 pad_43;
    u32 m_score;
    u8 pad_48[8];
    u8 unk_50;
    u8 unk_51;
    u8 pad_52[6];
    u32 m_kind;
    u8 pad_5C[0xC];
    void* m_panel;
    u8 pad_6C[0xC];
    Unk_NutsMark* m_mark;
    void* m_nuts;
    Unk_NutsWaves* m_waves;
    u32 unk_84;
    void* m_pokemon;
    Unk_NutsMark* m_reward;
};

extern "C" {
extern const Unk_NutsWaveRow data_DllNuts_00009048[];
u16 f_DllNuts_00000688(void*, u32);
u8 f_DllNuts_00000690(void*, u32);
void f_DllNuts_00004F8C(void*);
void f_DllNuts_00004DA0(void*);
void f_DllNuts_000040BC(void*);
void f_DllNuts_00004010(Unk_NutsWaves*);
void f_DllNuts_00004E78(void*);
}

//! DllNuts:0x00007010 f_DllNuts_00007010 set=fpreg
static inline Unk_NutsGoal MakeGoal(u32 id, u32 frames, u32 lives) {
    Unk_NutsGoal goal = {id, frames, lives};
    return goal;
}

static inline void Clear(Unk_NutsMark* mark) {
    mark->m_step = 0;
    mark->m_count = 0;
}

static inline void Restart(Unk_NutsWaves* waves) {
    waves->unk_98 = 0;
    waves->unk_9C = 0;
    waves->unk_A0 = 0;
    waves->unk_A4 = -1;
    waves->unk_A8 = -1;
    waves->m_delay = data_DllNuts_00009048[waves->m_kind].m_delay;
    waves->m_length = data_DllNuts_00009048[waves->m_kind].m_length;
    waves->m_rate = 1.0f;
    f_DllNuts_00004010(waves);
}

extern "C" void f_DllNuts_00007010(Unk_NutsWork* me) {
    u32 kind = me->m_kind;
    me->m_goal = MakeGoal(kind, 1800, 3);
    me->m_best = f_DllNuts_00000688(me->m_game->m_save->m_scores, me->m_kind);
    me->m_bestRank = f_DllNuts_00000690(me->m_game->m_save->m_scores, me->m_kind);
    me->unk_50 = 0;
    me->unk_51 = 0;
    me->m_score = 0;
    f_DllNuts_00004F8C(me->m_panel);
    Clear(me->m_mark);
    f_DllNuts_00004DA0(me->m_nuts);
    f_DllNuts_000040BC(me->m_pokemon);
    Restart(me->m_waves);
    Unk_NutsMark* reward = me->m_reward;
    f_DllNuts_00004E78(reward);
    Clear(reward);
    f_DllNuts_00004F8C(me->m_panel);
}
