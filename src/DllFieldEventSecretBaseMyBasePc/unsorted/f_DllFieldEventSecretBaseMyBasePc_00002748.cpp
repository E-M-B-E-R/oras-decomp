// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00002748.cpp
#include "types.h"

// Deletes the objects. All names are guesses: only the offsets are the game's.

class Unk_GoodsMenu_Object {
public:
    virtual ~Unk_GoodsMenu_Object();
};

struct Unk_GoodsMenu_State {
    u8 pad_0[0xC];
    Unk_GoodsMenu_Object* m_C;
    u8 pad_10[0x4];
    Unk_GoodsMenu_Object* m_14[12];
    Unk_GoodsMenu_Object* m_44[12];
};

//! DllFieldEventSecretBaseMyBasePc:0x00002748 f_DllFieldEventSecretBaseMyBasePc_00002748
void f_DllFieldEventSecretBaseMyBasePc_00002748(Unk_GoodsMenu_State* state) {
    for (u32 i = 0; i < 12; i++) {
        if (state->m_44[i] != 0) {
            delete state->m_44[i];
            state->m_44[i] = 0;
        }
        if (state->m_14[i] != 0) {
            delete state->m_14[i];
            state->m_14[i] = 0;
        }
    }
    if (state->m_C != 0) {
        delete state->m_C;
        state->m_C = 0;
    }
}
