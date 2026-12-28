// file: src/main/unsorted/f_DllHologramMail_0000DF30__DllHologramMail_0x0000DF30.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
struct Unk_Vec { f32 x, y, z; };
struct Unk_Program { u8 pad_0[0x14]; u32 unk_14; };
struct Unk_ProgramWork { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_ProgramProc { u8 pad_0[0x24]; Unk_ProgramWork* unk_24; };
struct Unk_EggProc { u8 pad_0[0x24]; void* unk_24; };
struct Unk_Trans { u32 unk_0; f32 start; f32 end; f32 value; s32 step; s32 steps; u8 finished; };
struct Unk_Trans3 { u32 unk_0; Unk_Vec start; Unk_Vec end; Unk_Vec value; s32 step; s32 steps; u8 finished; };

//! DllHologramMail:0x0000DF30 f_DllHologramMail_0000DF30 set=fpreg
extern "C" void f_DllHologramMail_0000DF30(Unk_Trans3* me, const Unk_Vec* start, const Unk_Vec* end, s32 steps) {
    me->start = *start;
    me->value = *start;
    me->end = *end;
    me->steps = steps;
    me->step = 0;
    me->finished = 0;
}
