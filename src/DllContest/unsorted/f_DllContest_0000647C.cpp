// file: src/main/unsorted/f_DllContest_0000647C__DllContest_0x0000647C.cpp
// The same shape as DllContestResult:0x00001B90 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllContest:0x0000647C f_DllContest_0000647C
struct Unk_Proc;
typedef u32 (Unk_Proc::*Unk_Step)();
struct Unk_Proc { u8 pad_0[0xE8]; u32 m_step; };
extern "C" const Unk_Step data_DllContest_00014888[];
extern "C" u32 f_DllContest_0000647C(Unk_Proc* self) {
    u32 done = 1;
    if (self->m_step != 3) {
        done = (self->*data_DllContest_00014888[self->m_step])();
        if (done) {
            self->m_step = 3;
        }
    }
    return done;
}
