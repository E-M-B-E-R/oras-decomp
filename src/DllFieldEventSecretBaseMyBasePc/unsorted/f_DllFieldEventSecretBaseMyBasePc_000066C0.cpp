// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_000066C0__DllFieldEventSecretBaseMyBasePc_0x000066C0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllFieldEventSecretBaseMyBasePc:0x000066C0 f_DllFieldEventSecretBaseMyBasePc_000066C0
struct Unk_GoodsLayoutEvent;
struct Unk_GoodsLayoutState {
    typedef Unk_GoodsLayoutState* (*Maker)(Unk_GoodsLayoutEvent* event);
    virtual ~Unk_GoodsLayoutState();
    virtual void Begin();
    virtual void End();
    virtual Maker Next();
};
struct Unk_GoodsLayoutEvent {
    u8 unk_0[0x18];
    Unk_GoodsLayoutState* m_state;
    u32 m_done;
};
extern "C" u32 f_DllFieldEventSecretBaseMyBasePc_000066C0(Unk_GoodsLayoutEvent* self) {
    if (self->m_done != 0) {
        return 1;
    }
    Unk_GoodsLayoutState::Maker make = self->m_state->Next();
    if (make != 0) {
        self->m_state->End();
        if (self->m_state != 0) {
            delete self->m_state;
            self->m_state = 0;
        }
        self->m_state = make(self);
        self->m_state->Begin();
    }
    if (self->m_done != 0) {
        return 1;
    }
    return 0;
}
