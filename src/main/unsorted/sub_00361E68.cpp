// file: src/main/unsorted/sub_00361E68__0x00361E68.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.
//! 0x00361E68 sub_00361E68
class Unk_Child00361E68 {
public:
    virtual ~Unk_Child00361E68();
};
struct Unk_Owner00361E68 {
    u8 pad_0[0x38];
    Unk_Child00361E68* child;
};
extern "C" bool sub_003560F0(Unk_Child00361E68* child);
extern "C" bool sub_00361E68(Unk_Owner00361E68* self) {
    if (self->child != 0) {
        if (sub_003560F0(self->child)) {
            return false;
        }
        if (self->child != 0) {
            delete self->child;
        }
        self->child = 0;
    }
    return true;
}
