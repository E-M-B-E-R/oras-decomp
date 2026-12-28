// file: src/main/unsorted/sub_0036ECC4__0x0036ECC4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x0036ECC4 sub_0036ECC4
class Unk_Child0036ECC4 {
public:
    virtual ~Unk_Child0036ECC4();
};
struct Unk_Owner0036ECC4 {
    u8 pad_0[0xc];
    Unk_Child0036ECC4* child;
};
extern "C" bool sub_0013F8DC(Unk_Child0036ECC4* child);
extern "C" bool sub_0036ECC4(Unk_Owner0036ECC4* self) {
    if (self->child != 0) {
        if (sub_0013F8DC(self->child)) {
            return true;
        }
        if (self->child != 0) {
            delete self->child;
            self->child = 0;
        }
    }
    return false;
}
