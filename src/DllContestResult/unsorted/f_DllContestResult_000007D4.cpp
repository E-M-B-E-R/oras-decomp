// file: src/main/unsorted/f_DllContestResult_000007D4__DllContestResult_0x000007D4.cpp
// The same code as DllContest:0x00011C7C, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllContestResult:0x000007D4 f_DllContestResult_000007D4
struct Work { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual u32 IsBusy(); };
struct Main { u8 pad_0[0x30]; Work* work; };
extern "C" bool f_DllContestResult_000007D4(Main* me) {
    if (me->work->IsBusy() != 0) {
        return false;
    }
    return true;
}
