// file: src/main/unsorted/f_DllUSSecretBase_0000EA48__DllUSSecretBase_0x0000EA48.cpp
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
}

//! DllUSSecretBase:0x0000EA48 f_DllUSSecretBase_0000EA48
struct Unk_TurnedModel {
    void* unk_0;
    u16 m_id;
    u8 pad_6[0x12];
    u8 m_turn;
    u8 pad_19[0x1B];
    u16 m_x;
    u16 m_z;
};
static void Clear(Unk_GoodsRecord& record) {
    u16 none = 0;
    record.m_step = none;
    record.unk_A = none;
}
extern "C" Unk_GoodsRecord& f_DllUSSecretBase_0000EA48(const Unk_TurnedModel* self, Unk_GoodsRecord& record) {
    record.m_id = self->m_id;
    record.m_x = self->m_x;
    record.m_z = self->m_z;
    record.m_turn = self->m_turn;
    Clear(record);
    return record;
}
