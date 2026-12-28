// file: src/main/unsorted/f_DllUSSecretBase_00002FF4.cpp
#include "DllUSSecretBase/GoodsModel.h"

// Same as f_DllUSSecretBase_00002FA4 (another goods class's slot): looks the goods' id up in the
// table of 36 (id, step) pairs and stores the step it finds, or 0, in the event's state.

struct Unk_DollPair {
    u16 m_id;
    u16 m_step;
};

extern const Unk_DollPair data_DllUSSecretBase_0001113C[36];

//! DllUSSecretBase:0x00002FF4 f_DllUSSecretBase_00002FF4
void f_DllUSSecretBase_00002FF4(Unk_GoodsModel* self, Unk_GoodsEvent* event) {
    u16 step = 0;
    for (s32 i = 0; i < 36; i++) {
        if (data_DllUSSecretBase_0001113C[i].m_id == self->m_id) {
            step = data_DllUSSecretBase_0001113C[i].m_step;
            break;
        }
    }
    event->m_state->m_step = step;
}
