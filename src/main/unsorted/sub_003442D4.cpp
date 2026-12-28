// file: src/main/unsorted/sub_003442D4__0x003442D4.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x003442D4 sub_003442D4
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_Page {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};
struct Unk_ProfileProc {
    u8 pad_0[0x20];
    void* unk_20;
    Unk_Page* unk_24;
    u8 pad_28[0x104];
    Unk_Owned* unk_12C;
};
extern "C" void sub_003AA244(void* a0);
extern "C" bool sub_003442D4(Unk_ProfileProc* me) {
    if (me->unk_24 != 0) {
        me->unk_24->vf20();
        me->unk_24 = 0;
    }
    if (me->unk_12C != 0) {
        delete me->unk_12C;
        me->unk_12C = 0;
    }
    sub_003AA244(me->unk_20);
    return true;
}
