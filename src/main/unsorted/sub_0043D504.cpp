// file: src/main/unsorted/sub_0043D504__0x0043D504.cpp
#include "types.h"

// Names in this file are guesses.

//! 0x0043D504 sub_0043D504 set=fpreg
class t_0014EA9C {  // known by its destructor
public:
    ~t_0014EA9C();
    u32 unk_0;
};
class Unk_Part {
public:
    virtual ~Unk_Part();
};
class Unk_Task {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Close();
};
struct Unk_NetEnd {
    u8 unk_0[0x70];
    Unk_Part* unk_70;
    u8 unk_74[0xD];
    bool owns;
};
struct Unk_Net {
    u32 unk_0;
    Unk_Part* unk_4;
    Unk_Part* unk_8;
    Unk_Task* unk_C;
    void* unk_10;
    t_0014EA9C* unk_14;
    u8 unk_18[0xDFE8];
    Unk_NetEnd end;
};
extern "C" void sub_00139DA4(void*);
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" void sub_0043D504(Unk_Net* me) {
    if (me->unk_10 != 0) {
        sub_00139DA4(me->unk_10);
        me->unk_10 = 0;
    }
    Unk_NetEnd& end = me->end;
    if (end.owns && me->unk_4 != 0) {
        delete me->unk_4;
        me->unk_4 = 0;
    }
    if (me->unk_C != 0) {
        me->unk_C->Close();
        me->unk_C = 0;
    }
    Drop(me->unk_8);
    Drop(me->unk_14);
    Drop(end.unk_70);
}
