// file: src/main/unsorted/sub_004F2624__0x004F2624.cpp
// The same code as 0x004F25FC, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! 0x004F2624 sub_004F2624 set=fpreg
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
struct Runner { u8 pad_0[0x14]; u8 stopped; u8 pad_15[0x17]; u8 mutex[4]; };
static void Stop(Runner* me) {
    void* mutex = me->mutex;
    sub_00160294(mutex);
    me->stopped = 1;
    sub_0016035C(mutex);
}

extern "C" void sub_004F2624(u8* second) {
    Stop((Runner*)(second - 8));
}
