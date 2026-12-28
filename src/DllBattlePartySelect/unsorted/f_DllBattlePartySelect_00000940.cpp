// file: src/main/unsorted/f_DllBattlePartySelect_00000940.cpp
#include "types.h"

// guess: the object held at Proc+0x24 has a vtable; slot 4 is called
class UnkPartySelectObj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// app::battle_party_select::Proc vf5
//! DllBattlePartySelect:0x00000940 f_DllBattlePartySelect_00000940
u32 f_DllBattlePartySelect_00000940(u8 *self)
{
    UnkPartySelectObj *obj = *(UnkPartySelectObj **)(self + 0x24);
    if (obj != 0) {
        obj->vf4();
    }
    return 1;
}
