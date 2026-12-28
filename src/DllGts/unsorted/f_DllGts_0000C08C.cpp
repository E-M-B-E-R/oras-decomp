// file: src/main/unsorted/f_DllGts_0000C08C__DllGts_0x0000C08C.cpp
#include "types.h"

// Teardown steps. Names in this file are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllGts:0x0000C08C f_DllGts_0000C08C
struct Unk_GtsParts {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    bool made;
    u8 unk_15[0xB];
    Unk_Part* unk_20;
    Unk_Part* unk_24;
    Unk_Part* unk_28;
    Unk_Part* unk_2C;
    Unk_Part* unk_30;
};
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void f_DllGts_0000C08C(Unk_GtsParts* me) {
    if (me->made) {
        me->unk_4 = 0;
        me->unk_8 = 0;
        me->unk_C = 0;
        me->unk_10 = 0;
        Drop(me->unk_20);
        Drop(me->unk_24);
        Drop(me->unk_28);
        Drop(me->unk_2C);
        Drop(me->unk_30);
        me->made = false;
    }
}
