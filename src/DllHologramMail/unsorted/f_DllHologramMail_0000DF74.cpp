// file: src/main/unsorted/f_DllHologramMail_0000DF74__DllHologramMail_0x0000DF74.cpp
// The same code as DllPorocCase:0x0000E88C, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_Liner {
    u32 unk_0;
    f32 value;
    f32 end;
    f32 start;
    s32 step;
    s32 steps;
    u8 finished;
};
//! DllHologramMail:0x0000DF74 f_DllHologramMail_0000DF74 set=fpreg
extern "C" void f_DllHologramMail_0000DF74(Unk_Liner* me, const f32& start, const f32& end, s32 steps) {
    me->value = start;
    me->start = start;
    me->end = end;
    me->step = 0;
    me->steps = steps;
    me->finished = 0;
}
