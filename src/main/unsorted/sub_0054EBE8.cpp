// file: src/main/unsorted/sub_0054EBE8__0x0054EBE8.cpp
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
//! 0x0054EBE8 sub_0054EBE8 set=fpreg
extern "C" void sub_0054EBE8(Unk_Liner* me, const f32& start, const f32& end, s32 steps) {
    me->value = start;
    me->start = start;
    me->end = end;
    me->step = 0;
    me->steps = steps;
    me->finished = 0;
}
