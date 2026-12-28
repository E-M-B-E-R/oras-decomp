// file: src/main/unsorted/f_DllVSDemo_00002BD8.cpp
#include "types.h"

// guess: a child object with virtual handlers, held at +0x08
class Unk_VSDemoChild {
public:
    virtual u32 V0(u32 a, u32 b);
    virtual u32 V1(u32 a, u32 b);
    virtual u32 V2(u32 a, u32 b);
    virtual u32 V3(u32 a, u32 b);
    virtual u32 V4(u32 a, u32 b);
    virtual u32 V5(u32 a, u32 b);
    virtual u32 V6(u32 a, u32 b);
};

struct Unk_VSDemoOwner {
    u32 m0;
    u32 m4;
    Unk_VSDemoChild *m8;
};

//! DllVSDemo:0x00002BD8 f_DllVSDemo_00002BD8
u32 f_DllVSDemo_00002BD8(Unk_VSDemoOwner *self, u32 a, u32 b)
{
    Unk_VSDemoChild *c = self->m8;
    if (c == 0) {
        return 1;
    }
    return c->V6(a, b);
}
