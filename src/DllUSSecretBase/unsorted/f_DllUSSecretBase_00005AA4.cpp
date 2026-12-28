// file: src/main/unsorted/f_DllUSSecretBase_00005AA4.cpp
#include "DllUSSecretBase/GoodsModel.h"

// A slot of the OnboroLight goods model: gives the light's kept state to the event and turns the
// light on or off by it.

struct Unk_GoodsLight : Unk_GoodsModel {
    u8 unk_54;  // a guess: whether the light is on
};

void f_DllUSSecretBase_000075EC(Unk_GoodsModel* self, u32 on, void* b);

//! DllUSSecretBase:0x00005AA4 f_DllUSSecretBase_00005AA4
void f_DllUSSecretBase_00005AA4(Unk_GoodsLight* self, Unk_GoodsEvent* event) {
    u32 step = self->unk_54;
    event->m_state->m_step = step;
    f_DllUSSecretBase_000075EC(self, step, event->unk_8);
}
