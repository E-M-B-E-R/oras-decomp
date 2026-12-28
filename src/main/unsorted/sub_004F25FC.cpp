// file: src/main/unsorted/sub_004F25FC__0x004F25FC.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! 0x004F25FC sub_004F25FC set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Runner { u8 pad_0[0x14]; u8 stopped; u8 pad_15[0x17]; u8 mutex[4]; };
static void Stop(Runner* me) {
    void* mutex = me->mutex;
    sub_00160294(mutex);
    me->stopped = 1;
    sub_0016035C(mutex);
}

extern "C" void sub_004F25FC(u8* second) {
    Stop((Runner*)(second - 8));
}
