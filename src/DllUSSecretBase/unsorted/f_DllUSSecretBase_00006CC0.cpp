// file: src/main/unsorted/f_DllUSSecretBase_00006CC0.cpp
#include "DllUSSecretBase/GoodsModel.h"

// A slot of the SuperKakureonDoll goods model: keeps the event's step, clears it, then plays the
// model's animation (same shape as f_DllUSSecretBase_00003E38).

struct Unk_GoodsKakureonDoll : Unk_GoodsModel {
    u16 unk_54;  // a guess: the step the goods was left at
};

void f_DllUSSecretBase_00008290(Unk_GoodsModel* self, u32 a, u32 b, u32 c, u32 d);

//! DllUSSecretBase:0x00006CC0 f_DllUSSecretBase_00006CC0
void f_DllUSSecretBase_00006CC0(Unk_GoodsKakureonDoll* self, Unk_GoodsEvent* event) {
    self->unk_54 = event->m_state->m_step;
    event->m_state->m_step = 0;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
}
