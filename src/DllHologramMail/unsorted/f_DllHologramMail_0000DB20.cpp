// file: src/main/unsorted/f_DllHologramMail_0000DB20__DllHologramMail_0x0000DB20.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
struct Unk_Vec { f32 x, y, z; };
struct Unk_Program { u8 pad_0[0x14]; u32 unk_14; };
struct Unk_ProgramWork { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_ProgramProc { u8 pad_0[0x24]; Unk_ProgramWork* unk_24; };
struct Unk_EggProc { u8 pad_0[0x24]; void* unk_24; };
struct Unk_Trans { u32 unk_0; f32 start; f32 end; f32 value; s32 step; s32 steps; u8 finished; };
struct Unk_Trans3 { u32 unk_0; Unk_Vec start; Unk_Vec end; Unk_Vec value; s32 step; s32 steps; u8 finished; };

//! DllHologramMail:0x0000DB20 f_DllHologramMail_0000DB20 set=fpreg
extern "C" const f32* f_DllHologramMail_0000DB20(Unk_Trans* me) {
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
