// file: src/main/unsorted/_ZN3app8pokelist17PromotionOperator3vf4Ev__DllPokeList_0x0000CEA0.cpp
//! DllPokeList:0x0000CEA0 _ZN3app8pokelist17PromotionOperator3vf4Ev set=fpreg
#include "DllPokeList/Operator.h"
void f_DllPokeList_00000414(Unk_ListButtons* buttons, u32 number);
void f_DllPokeList_00008A40(void* self);
namespace app {
namespace pokelist {
class PromotionOperator {
public:
    virtual ~PromotionOperator();
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();
    bool t_DllPokeList_0000CF5C();
    void SetSlot(u32 slot, u32 place) {
        m_state->SetSlot(slot, place);
        if (place != 9) {
            f_DllPokeList_00000414(m_buttons, place);
        }
    }
    void SetStep(bool (PromotionOperator::*step)()) {
        m_step = step;
        m_wait = 0;
    }
    u32 unk_4;
    void* m_heap;
    Unk_ListButtons* m_buttons;
    u32 unk_10;
    Unk_ListAnime* m_anime;
    u8 unk_18;
    u8 pad_19[3];
    Unk_ListState* m_state;
    u32 unk_20;
    Unk_ListDrawer* m_drawer;
    u8 pad_28[0xC];
    u8 unk_34;
    bool unk_35;
    u8 unk_36;
    bool (PromotionOperator::*m_step)();
    s32 m_wait;
};
static void PutSlot(PromotionOperator* self, u32 slot, u8 place) {
    self->m_state->m_slots[slot] = place;
    if (place != 9) {
        f_DllPokeList_00000414(self->m_buttons, place);
    }
}
void PromotionOperator::vf4() {
    m_drawer->SetFlag(true);
    if (m_state->m_slots[2] == 9) {
        u16 place = 0;
        PutSlot(this, 2, place);
    }
    unk_36 = 0;
    bool (PromotionOperator::*step)() = &PromotionOperator::t_DllPokeList_0000CF5C;
    f_DllPokeList_00008A40(this);
    SetStep(step);
}
}
}
