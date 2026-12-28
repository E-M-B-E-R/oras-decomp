// file: src/main/unsorted/sub_0016995C__0x0016995C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! 0x0016995C sub_0016995C
class Unk_Main {
public:
    virtual ~Unk_Main();
    u32 unk_4;
    void* unk_8;
};
struct Unk_Parts {
    u32 unk_0;
    bool made;
    u8 unk_5;
    Unk_Main* unk_8;
    u32 unk_C;
    Unk_Part* unk_10;
    Unk_Part* unk_14;
    Unk_Part* unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};
extern "C" void sub_00171F08(Unk_Main* a0);
extern "C" void sub_001713D0(Unk_Main* a0);
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void sub_0016995C(Unk_Parts* me) {
    if (me->made) {
        me->made = false;
        me->unk_5 = 0;
        me->unk_1C = 0;
        me->unk_20 = 0;
        me->unk_24 = 0;
        me->unk_28 = 0;
        if (me->unk_8 != 0) {
            sub_00171F08(me->unk_8);
            if (me->unk_8->unk_8 != 0) {
                sub_001713D0(me->unk_8);
            }
        }
        Drop(me->unk_18);
        Drop(me->unk_14);
        Drop(me->unk_10);
        Drop(me->unk_8);
    }
}
