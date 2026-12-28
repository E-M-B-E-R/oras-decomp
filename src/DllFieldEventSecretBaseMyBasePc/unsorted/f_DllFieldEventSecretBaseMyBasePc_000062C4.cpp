// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_000062C4__DllFieldEventSecretBaseMyBasePc_0x000062C4.cpp
#include "types.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllFieldEventSecretBaseMyBasePc:0x000062C4 f_DllFieldEventSecretBaseMyBasePc_000062C4
struct Unk_LayoutPart {
    virtual ~Unk_LayoutPart();
    virtual void Unk_v2();
    virtual void Finish();
};
struct Unk_LayoutMessage;
extern "C" Unk_LayoutMessage* f_DllFieldEventSecretBaseMyBasePc_00000310(Unk_LayoutMessage* message);
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00000188(void* memory);

struct Unk_GoodsLayout {
    u8 pad_0[0x18];
    Unk_LayoutPart* m_state;
    u8 pad_1C[0x2C];
    Unk_LayoutPart* unk_48;
    Unk_LayoutPart* unk_4C;
    Unk_LayoutPart* unk_50;
    Unk_LayoutMessage* m_message;
    Unk_LayoutPart* unk_58;
    Unk_LayoutPart* unk_5C;
    u8 pad_60[4];
    Unk_LayoutPart* unk_64;
    u8 pad_68[0x10];
    u32 unk_78;
    u32 unk_7C;
    Unk_LayoutPart* unk_80;
    Unk_LayoutPart* unk_84;
};

static inline void Drop(Unk_LayoutPart*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

extern "C" void f_DllFieldEventSecretBaseMyBasePc_000062C4(Unk_GoodsLayout* me) {
    if (me->m_state != 0) {
        me->m_state->Finish();
        Drop(me->m_state);
    }
    Drop(me->unk_64);
    Drop(me->unk_5C);
    Drop(me->unk_58);
    if (me->m_message != 0) {
        f_DllFieldEventSecretBaseMyBasePc_00000188(f_DllFieldEventSecretBaseMyBasePc_00000310(me->m_message));
        me->m_message = 0;
    }
    Drop(me->unk_50);
    Drop(me->unk_4C);
    Drop(me->unk_48);
    Unk_LayoutPart* cursor = me->unk_80;
    me->unk_78 = 0;
    me->unk_7C = 0;
    if (cursor != 0) {
        delete cursor;
        me->unk_80 = 0;
    }
    Drop(me->unk_84);
}
