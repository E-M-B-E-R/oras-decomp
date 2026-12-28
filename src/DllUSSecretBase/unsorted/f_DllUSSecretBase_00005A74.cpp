// file: src/main/unsorted/f_DllUSSecretBase_00005A74.cpp
#include "DllUSSecretBase/GoodsModel.h"

// A slot of the OnboroLight goods model: reads the step from the event's data, stores it in the
// event's state and turns the light on or off by it.

u32 f_DllUSSecretBase_00000340(void* a);
void f_DllUSSecretBase_000075EC(Unk_GoodsModel* self, u32 on, void* b);

//! DllUSSecretBase:0x00005A74 f_DllUSSecretBase_00005A74
void f_DllUSSecretBase_00005A74(Unk_GoodsModel* self, Unk_GoodsEvent* event) {
    u32 step = f_DllUSSecretBase_00000340(event->unk_8);
    event->m_state->m_step = step;
    f_DllUSSecretBase_000075EC(self, step, 0);
}
