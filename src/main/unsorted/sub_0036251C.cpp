// file: src/main/unsorted/sub_0036251C__0x0036251C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! 0x0036251C sub_0036251C
struct t_001EF26C {
    ~t_001EF26C();
    u32 unk_0;
};
struct t_00120D7C {
    ~t_00120D7C();
    u32 unk_0;
};
struct Unk_PartOwner {
    u8 pad_0[0x28];
    Unk_Part* unk_28;
    t_001EF26C* unk_2C;
    t_00120D7C* unk_30;
};
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void sub_0036251C(Unk_PartOwner* owner) {
    Drop(owner->unk_2C);
    Drop(owner->unk_30);
    Drop(owner->unk_28);
}
