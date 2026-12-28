// file: src/main/unsorted/f_DllUSSecretBase_00005CDC.cpp
#include "DllUSSecretBase/GoodsModel.h"

// A slot of the RosokuStand goods model: keeps the event's step, plays the model's animation
// (same call as its siblings in GoodsEvents.cpp) and clears the step.

struct Unk_GoodsRosokuStand : Unk_GoodsModel {
    u16 unk_54;  // a guess: the step the goods was left at
};

void f_DllUSSecretBase_00008290(Unk_GoodsModel* self, u32 a, u32 b, u32 c, u32 d);

//! DllUSSecretBase:0x00005CDC f_DllUSSecretBase_00005CDC
void f_DllUSSecretBase_00005CDC(Unk_GoodsRosokuStand* self, Unk_GoodsEvent* event) {
    self->unk_54 = event->m_state->m_step;
    f_DllUSSecretBase_00008290(self, 1, 0, 0, 1);
    event->m_state->m_step = 0;
}
