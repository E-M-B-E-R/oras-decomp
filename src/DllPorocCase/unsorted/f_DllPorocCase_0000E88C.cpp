// file: src/main/unsorted/f_DllPorocCase_0000E88C__DllPorocCase_0x0000E88C.cpp
#include "types.h"

// The start of a value that moves evenly; the fields are guesses.

struct Unk_Liner {
    u32 unk_0;
    f32 value;
    f32 end;
    f32 start;
    s32 step;
    s32 steps;
    u8 finished;
};

//! DllPorocCase:0x0000E88C f_DllPorocCase_0000E88C set=fpreg
extern "C" void f_DllPorocCase_0000E88C(Unk_Liner* me, const f32& start, const f32& end, s32 steps) {
    me->value = start;
    me->start = start;
    me->end = end;
    me->step = 0;
    me->steps = steps;
    me->finished = 0;
}
