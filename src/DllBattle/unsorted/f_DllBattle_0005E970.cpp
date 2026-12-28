// file: src/main/unsorted/f_DllBattle_0005E970.cpp
#include "types.h"

// guessed classes; only the vtable slots used here matter
class Unk_Source {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual u32 v40(u32 i);
};

class Unk_Target {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(u32 value);
};

struct Unk_Owner {
    Unk_Source* source;
    u8 unk_4[0x8E0];
    Unk_Target* targets[1];
};

// hands the source's value for i to target i when there is one
//! DllBattle:0x0005E970 f_DllBattle_0005E970
void f_DllBattle_0005E970(Unk_Owner* me, u32 i)
{
    Unk_Target* target = me->targets[i];
    if (target != 0) {
        target->v0C(me->source->v40(i));
    }
}
