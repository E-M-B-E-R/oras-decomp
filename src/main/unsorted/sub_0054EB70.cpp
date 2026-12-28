// file: src/main/unsorted/sub_0054EB70__0x0054EB70.cpp
// The same code as DllHologramMail:0x0000DB20, for other callees and data; type and field names are guesses.
#include "types.h"
struct Unk_Trans { u32 unk_0; f32 start; f32 end; f32 value; s32 step; s32 steps; u8 finished; };
//! 0x0054EB70 sub_0054EB70 set=fpreg
extern "C" const f32* sub_0054EB70(Unk_Trans* me) {
    if (me->finished != 1) {
        me->step++;
        if (me->steps > me->step) {
            me->value = (me->end - me->start) * static_cast<f32>(me->step) / static_cast<f32>(me->steps) + me->start;
        } else {
            me->value = me->end;
            me->finished = 1;
        }
    }
    return &me->value;
}
