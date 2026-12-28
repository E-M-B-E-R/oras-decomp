// file: src/main/unsorted/f_DllVSDemo_00002890.cpp
#include "types.h"

// A step of app::vs_demo::Proc: calls virtual slot 9 (vtable +0x24) of the object at +0x4 of the demo.
// The struct names are guesses; only the offsets are the game's.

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
    u8 pad_0[0x4];
    Unk_VSDemoPart* part;
};

struct Unk_VSDemoProc {
    u8 pad_0[0x24];
    Unk_VSDemo* demo;
};

//! DllVSDemo:0x00002890 f_DllVSDemo_00002890
extern "C" void f_DllVSDemo_00002890(Unk_VSDemoProc* me) {
    if (me->demo != 0 && me->demo->part != 0) {
        me->demo->part->vf24();
    }
}
