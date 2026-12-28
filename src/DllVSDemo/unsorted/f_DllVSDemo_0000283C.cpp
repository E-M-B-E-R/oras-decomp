// file: src/main/unsorted/f_DllVSDemo_0000283C.cpp
#include "types.h"

// A step of app::vs_demo::Proc: done once the demo's own step says it is not busy.
// The struct names are guesses; only the offsets are the game's.

struct Unk_VSDemo;

struct Unk_VSDemoProc {
    u8 pad_0[0x24];
    Unk_VSDemo* demo;
};

extern "C" bool f_DllVSDemo_000007F4(Unk_VSDemo* demo);

//! DllVSDemo:0x0000283C f_DllVSDemo_0000283C
extern "C" bool f_DllVSDemo_0000283C(Unk_VSDemoProc* me) {
    if (f_DllVSDemo_000007F4(me->demo)) {
        return false;
    }
    return true;
}
