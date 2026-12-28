// file: src/main/unsorted/sub_003EB2B0.cpp
#include "types.h"

// Names and layouts are guesses; offsets are from the binary.
struct Unk_3EB2B0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, u32, u32);
};

Unk_3EB2B0_Obj *sub_0052B1FC(u32);
void sub_00369584(u32, u32);

struct Unk_3EB2B0_Work {
    u8 pad_00[0x14];
    u32 m_14;
    u32 m_18;
};

struct Unk_3EB2B0_Seq {
    u8 pad_00[0x18];
    s32 m_seq;
};

//! 0x003EB2B0 sub_003EB2B0
u32 sub_003EB2B0(Unk_3EB2B0_Seq *self, Unk_3EB2B0_Work *work)
{
    switch (self->m_seq) {
    case 0:
        sub_0052B1FC(work->m_18)->vf6(0, 0, 0);
        self->m_seq++;
        break;
    case 1:
        sub_00369584(work->m_14, 0);
        self->m_seq++;
        break;
    }
    return 0;
}
