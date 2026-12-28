// file: src/main/unsorted/f_DllContestResult_00001B90__DllContestResult_0x00001B90.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! DllContestResult:0x00001B90 f_DllContestResult_00001B90
struct Unk_Proc;
typedef u32 (Unk_Proc::*Unk_Step)();
struct Unk_Proc { u8 pad_0[0x30]; u32 m_step; };
extern "C" const Unk_Step data_DllContestResult_00004238[];
extern "C" u32 f_DllContestResult_00001B90(Unk_Proc* self) {
    u32 done = 1;
    if (self->m_step != 2) {
        done = (self->*data_DllContestResult_00004238[self->m_step])();
        if (done) {
            self->m_step = 2;
        }
    }
    return done;
}
