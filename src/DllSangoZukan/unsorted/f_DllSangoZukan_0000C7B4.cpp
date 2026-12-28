// file: src/main/unsorted/f_DllSangoZukan_0000C7B4__DllSangoZukan_0x0000C7B4.cpp
#include "types.h"

// How the groups of a Pokedex info page are switched on, with the few species that need their
// own handling. All names are guesses.

struct Unk_TrifleSwitch {
    u32 m_visible : 1;
    u32 m_step : 3;
    u32 m_kind : 4;
    u32 m_c : 4;
    u32 m_d : 4;
    u32 m_e : 4;
    u32 m_f : 4;
    u32 m_g : 4;
    u32 m_h : 4;
};

struct Unk_TrifleRow {
    Unk_TrifleSwitch m_bits;
    u32 unk_4;
};

struct Unk_TrifleFunc {
    void* unk_0;
    void* m_model;
    u32 m_species;
    u32 unk_C;
    u32 unk_10;
    s32 m_count;
    Unk_TrifleRow m_rows[1];
};

extern "C" {
void f_DllSangoZukan_000007B0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007B8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007C0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007C8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007D0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007D8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007E0(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007E8(void* model, u32 at, u32 value);
void f_DllSangoZukan_000007F0(void* model, u32 at, u32 value);
}

//! DllSangoZukan:0x0000C7B4 f_DllSangoZukan_0000C7B4
static inline void SetOwn(Unk_TrifleFunc* me, s32 i) {
    f_DllSangoZukan_000007E8(me->m_model, i, me->m_rows[i].m_bits.m_visible);
    f_DllSangoZukan_000007B0(me->m_model, i, me->m_rows[i].m_bits.m_step);
    f_DllSangoZukan_000007F0(me->m_model, i, me->m_rows[i].m_bits.m_kind);
    f_DllSangoZukan_000007B8(me->m_model, i, me->m_rows[i].m_bits.m_c);
    f_DllSangoZukan_000007C0(me->m_model, i, me->m_rows[i].m_bits.m_d);
    f_DllSangoZukan_000007C8(me->m_model, i, me->m_rows[i].m_bits.m_e);
    f_DllSangoZukan_000007D0(me->m_model, i, me->m_rows[i].m_bits.m_f);
    f_DllSangoZukan_000007D8(me->m_model, i, me->m_rows[i].m_bits.m_g);
    f_DllSangoZukan_000007E0(me->m_model, i, me->m_rows[i].m_bits.m_h);
}

static inline void SetG(void* model, s32 i, const Unk_TrifleSwitch& bits) {
    f_DllSangoZukan_000007D8(model, i, bits.m_g);
}

static inline void SetRow(Unk_TrifleFunc* me, s32 i) {
    f_DllSangoZukan_000007E8(me->m_model, i, me->m_rows[i].m_bits.m_visible);
    f_DllSangoZukan_000007B0(me->m_model, i, me->m_rows[i].m_bits.m_step);
    f_DllSangoZukan_000007F0(me->m_model, i, me->m_rows[i].m_bits.m_kind);
    f_DllSangoZukan_000007B8(me->m_model, i, me->m_rows[i].m_bits.m_c);
    f_DllSangoZukan_000007C0(me->m_model, i, me->m_rows[i].m_bits.m_d);
    f_DllSangoZukan_000007C8(me->m_model, i, me->m_rows[i].m_bits.m_e);
    f_DllSangoZukan_000007D0(me->m_model, i, me->m_rows[i].m_bits.m_f);
    SetG(me->m_model, i, me->m_rows[i].m_bits);
    f_DllSangoZukan_000007E0(me->m_model, i, me->m_rows[i].m_bits.m_h);
}

extern "C" void f_DllSangoZukan_0000C7B4(Unk_TrifleFunc* me) {
    if (me->m_model == 0) {
        return;
    }
    if (me->m_species == 0xAA || me->m_species == 0xAB) {
        for (s32 i = 0; i < me->m_count; i++) {
            const Unk_TrifleSwitch& bits = me->m_rows[i].m_bits;
            if (!bits.m_visible && bits.m_e == 1 && bits.m_f == 1) {
                f_DllSangoZukan_000007E8(me->m_model, i, 0);
                f_DllSangoZukan_000007B0(me->m_model, i, 1);
                f_DllSangoZukan_000007B8(me->m_model, i, 0);
                f_DllSangoZukan_000007C0(me->m_model, i, 0);
                f_DllSangoZukan_000007C8(me->m_model, i, 1);
                f_DllSangoZukan_000007D0(me->m_model, i, 1);
                f_DllSangoZukan_000007D8(me->m_model, i, 0);
                f_DllSangoZukan_000007E0(me->m_model, i, 0);
            } else {
                SetRow(me, i);
            }
        }
    } else {
        for (s32 i = 0; i < me->m_count; i++) {
            SetOwn(me, i);
        }
    }
}
