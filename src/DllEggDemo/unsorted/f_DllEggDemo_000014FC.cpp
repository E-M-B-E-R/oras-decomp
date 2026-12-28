// file: src/main/unsorted/f_DllEggDemo_000014FC__DllEggDemo_0x000014FC.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
struct Unk_Vec { f32 x, y, z; };
struct Unk_Program { u8 pad_0[0x14]; u32 unk_14; };
struct Unk_ProgramWork { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_ProgramProc { u8 pad_0[0x24]; Unk_ProgramWork* unk_24; };
struct Unk_EggProc { u8 pad_0[0x24]; void* unk_24; };
struct Unk_Trans { u32 unk_0; f32 start; f32 end; f32 value; s32 step; s32 steps; u8 finished; };
struct Unk_Trans3 { u32 unk_0; Unk_Vec start; Unk_Vec end; Unk_Vec value; s32 step; s32 steps; u8 finished; };

//! DllEggDemo:0x000014FC f_DllEggDemo_000014FC
extern "C" u32 f_DllEggDemo_000008DC(void*);
extern "C" void f_DllEggDemo_00000510(u32, u32, u32);
extern "C" u32 f_DllEggDemo_000014FC(Unk_EggProc* self) {
    u32 result = f_DllEggDemo_000008DC(self->unk_24);
    if (result != 0 && result != 1) {
        f_DllEggDemo_00000510(0, 0, 0);
        result = 1;
    }
    return result;
}
