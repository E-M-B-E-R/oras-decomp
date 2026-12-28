// file: src/main/unsorted/f_DllUSSecretBase_0000EFEC__DllUSSecretBase_0x0000EFEC.cpp
#include "DllUSSecretBase/GoodsModel.h"

// The goods of a secret base: what a model says of its kind and place. Names are guesses.

struct Unk_GoodsRecord {
    u16 m_id;
    u16 m_x;
    u16 m_z;
    u8 m_turn;
    u16 m_step;
    u16 unk_A;
};

struct Unk_GoodsAsk {
    u32 unk_0[3];
    u32 m_flags;
};

extern "C" {
void f_DllUSSecretBase_000008D0(u32 bits, u32* out);
u32 f_DllUSSecretBase_000008D8(u32 value);
u32 f_DllUSSecretBase_000008E0(u32 value);
void f_DllUSSecretBase_000008C8(u32 flags, u32* out);
}

//! DllUSSecretBase:0x0000EFEC f_DllUSSecretBase_0000EFEC
extern "C" bool f_DllUSSecretBase_0000EFEC(Unk_GoodsModel* self, u32 a1, u32 x, u32 y, Unk_GoodsAsk* ask) {
    if (x >= self->m_rect[0] && x < self->m_rect[0] + self->m_rect[2] && y >= self->m_rect[1] &&
        y < self->m_rect[3] + self->m_rect[1]) {
        u32 flags = ask->m_flags;
        f_DllUSSecretBase_000008D0(0xFB, &flags);
        u32 low = f_DllUSSecretBase_000008D8(flags);
        f_DllUSSecretBase_000008C8(f_DllUSSecretBase_000008E0(0xFB) | low, &flags);
        ask->m_flags = flags;
        return true;
    }
    return false;
}
