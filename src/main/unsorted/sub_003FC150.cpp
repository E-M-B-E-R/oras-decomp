// file: src/main/unsorted/sub_003FC150.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
struct Unk_3FC150_Arg {
    u32 a;
    u32 b;
};

typedef u32 (*Unk_3FC150_Func)(void *work, Unk_3FC150_Arg arg);

struct Unk_3FC150_Obj {
    u8 pad_00[0x8E];
    u16 m_8E;
    u8 pad_90[0xC];
    void *m_9C;
    Unk_3FC150_Func m_A0;
    Unk_3FC150_Arg m_A4;
};

s32 sub_003AB21C(Unk_3FC150_Obj *obj);

//! 0x003FC150 sub_003FC150
s32 sub_003FC150(Unk_3FC150_Obj *self)
{
    if (self->m_A0 != 0) {
        if (self->m_A0(self->m_9C, self->m_A4) != 0) {
            self->m_8E = 0;
            self->m_A0 = 0;
        } else {
            return -1;
        }
    }
    return sub_003AB21C(self);
}
