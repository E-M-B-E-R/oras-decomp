// file: src/main/unsorted/f_DllContest_0000274C__DllContest_0x0000274C.cpp
#include "types.h"
// The struct, field and helper names in this file are guesses.
typedef unsigned long long u64;
typedef long long s64;


//! DllContest:0x0000274C f_DllContest_0000274C
struct Unk_Step { u8 pad_0[8]; u32 step; u8 result; };
static void SetResult(u8& to, u32 result) { to = result; }
extern "C" void f_DllContest_0000274C(Unk_Step* self) {
    if (self->step == 0) {
        self->step = 1;
    } else if (self->step == 1) {
        self->step = 0; SetResult(self->result, 2);
    }
}
