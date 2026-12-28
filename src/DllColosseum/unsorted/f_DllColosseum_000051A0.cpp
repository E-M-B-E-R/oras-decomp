// file: src/main/unsorted/f_DllColosseum_000051A0__DllColosseum_0x000051A0.cpp
// The same shape as DllVSDemo:0x00002890 with other constants or offsets; type and field names are guesses.
#include "types.h"

class Unk_VSDemoPart {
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
    virtual void vf24();
};

struct Unk_VSDemo {
    u8 pad_0[0x8];
    Unk_VSDemoPart* part;
};

struct Unk_VSDemoProc {
    u8 pad_0[0x24];
    Unk_VSDemo* demo;
};
//! DllColosseum:0x000051A0 f_DllColosseum_000051A0
extern "C" void f_DllColosseum_000051A0(Unk_VSDemoProc* me) {
    if (me->demo != 0 && me->demo->part != 0) {
        me->demo->part->vf24();
    }
}
