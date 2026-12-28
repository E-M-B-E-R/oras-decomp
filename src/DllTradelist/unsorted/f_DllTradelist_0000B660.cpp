// file: src/main/unsorted/f_DllTradelist_0000B660__DllTradelist_0x0000B660.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! DllTradelist:0x0000B660 f_DllTradelist_0000B660
class Unk_Child0000B660 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void Release();
};
struct Unk_Owner0000B660 {
    u8 pad_0[0x24];
    Unk_Child0000B660* child;
};
extern "C" bool f_DllTradelist_00005574(Unk_Child0000B660* child);
extern "C" bool f_DllTradelist_0000B660(Unk_Owner0000B660* self) {
    if (self->child != 0) {
        if (f_DllTradelist_00005574(self->child)) {
            return false;
        }
        if (self->child != 0) {
            self->child->Release();
            self->child = 0;
        }
    }
    return true;
}
