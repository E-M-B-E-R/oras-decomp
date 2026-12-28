// file: src/main/unsorted/f_DllCommendation_00000494__DllCommendation_0x00000494.cpp
// All class, field and helper names are guesses; only the offsets are the game's.
#include "types.h"

//! DllCommendation:0x00000494 f_DllCommendation_00000494
class Unk_Child {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
struct Unk_Proc {
    u32 unk_0;
    s32 m_step;
    u8 unk_8[0x30];
    Unk_Child* m_child;
};
extern "C" u32 f_DllCommendation_00000494(Unk_Proc* self) {
    switch (self->m_step) {
    case 0:
        self->m_step = 1;
        break;
    case 1:
        if (self->m_child != 0) {
            self->m_child->v6();
            self->m_child = 0;
        }
        self->m_step++;
    case 2:
        self->m_step = 0;
        return 1;
    }
    return 0;
}
