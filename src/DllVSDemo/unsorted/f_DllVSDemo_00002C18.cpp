// file: src/main/unsorted/f_DllVSDemo_00002C18.cpp
#include "types.h"

// guess: a child object with virtual handlers, held at +0x08
class Unk_VSDemoChild {
public:
    virtual u32 V0(u32 a);
    virtual u32 V1(u32 a);
    virtual u32 V2(u32 a);
    virtual u32 V3(u32 a);
    virtual u32 V4(u32 a);
    virtual u32 V5(u32 a);
    virtual u32 V6(u32 a);
};

struct Unk_VSDemoOwner {
    u32 m0;
    u32 m4;
    Unk_VSDemoChild *m8;
};

//! DllVSDemo:0x00002C18 f_DllVSDemo_00002C18
u32 f_DllVSDemo_00002C18(Unk_VSDemoOwner *self, u32 a)
{
    Unk_VSDemoChild *c = self->m8;
    if (c == 0) {
        return 1;
    }
    return c->V2(a);
}
