// file: src/main/unsorted/f_DllContestResult_00001DF0__DllContestResult_0x00001DF0.cpp
// The same code as DllContest:0x0000274C, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllContestResult:0x00001DF0 f_DllContestResult_00001DF0
struct Unk_Step { u8 pad_0[8]; u32 step; u8 result; };
static void SetStep(Unk_Step* self, u32 step) { self->step = step; }
extern "C" void f_DllContestResult_00001DF0(Unk_Step* self) {
    if (self->step == 0) {
        self->step = 1;
    } else if (self->step == 1) {
        SetStep(self, 0);
        self->result = 2;
    }
}
