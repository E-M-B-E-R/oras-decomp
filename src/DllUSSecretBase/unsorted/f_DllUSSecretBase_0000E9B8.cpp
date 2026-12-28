// file: src/main/unsorted/f_DllUSSecretBase_0000E9B8__DllUSSecretBase_0x0000E9B8.cpp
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
u32 f_DllUSSecretBase_000008B0(u16 id);
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
u32 f_DllUSSecretBase_00000398(u32 turn);
s32 f_DllUSSecretBase_00000180(u32 a, u32 b);
}

//! DllUSSecretBase:0x0000E9B8 f_DllUSSecretBase_0000E9B8
struct Unk_TurnedModel {
    void* unk_0;
    u16 m_id;
    u8 pad_6[0x12];
    u8 m_turn;
};
extern "C" bool f_DllUSSecretBase_0000E9B8(Unk_TurnedModel* self, u32 turn) {
    switch (f_DllUSSecretBase_000008B0(self->m_id)) {
    case 0:
        return true;
    case 1:
        if (f_DllUSSecretBase_00000398(turn) == self->m_turn) {
            return true;
        }
        break;
    case 2: {
        s32 between = f_DllUSSecretBase_00000180(f_DllUSSecretBase_00000398(turn), self->m_turn);
        if ((between < 0 ? -between : between) <= 1) {
            return true;
        }
        break;
    }
    default:
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
    return false;
}
