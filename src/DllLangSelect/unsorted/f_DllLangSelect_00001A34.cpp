// file: src/main/unsorted/f_DllLangSelect_00001A34__DllLangSelect_0x00001A34.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
struct Unk_Vec { f32 x, y, z; };
struct Unk_Program { u8 pad_0[0x14]; u32 unk_14; };
struct Unk_ProgramWork { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_ProgramProc { u8 pad_0[0x24]; Unk_ProgramWork* unk_24; };
struct Unk_EggProc { u8 pad_0[0x24]; void* unk_24; };
struct Unk_Trans { u32 unk_0; f32 start; f32 end; f32 value; s32 step; s32 steps; u8 finished; };
struct Unk_Trans3 { u32 unk_0; Unk_Vec start; Unk_Vec end; Unk_Vec value; s32 step; s32 steps; u8 finished; };

//! DllLangSelect:0x00001A34 f_DllLangSelect_00001A34
extern "C" u32 f_DllLangSelect_000003F8();
extern "C" u32 f_DllLangSelect_00001A34(Unk_ProgramProc* self, Unk_Program* program) {
    Unk_ProgramWork* work = self->unk_24;
    u32 heap = program->unk_14;
    work->unk_4 = heap;
    work->unk_8 = f_DllLangSelect_000003F8();
    return 1;
}
