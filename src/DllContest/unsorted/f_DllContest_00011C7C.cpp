// file: src/main/unsorted/f_DllContest_00011C7C__DllContest_0x00011C7C.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! DllContest:0x00011C7C f_DllContest_00011C7C
struct Work { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual u32 IsBusy(); };
struct Main { u8 pad_0[0x30]; Work* work; };
extern "C" bool f_DllContest_00011C7C(Main* me) {
    if (me->work->IsBusy() != 0) {
        return false;
    }
    return true;
}
