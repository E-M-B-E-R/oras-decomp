// file: src/main/unsorted/f_DllNumberInput_00001844__DllNumberInput_0x00001844.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllNumberInput:0x00001844 f_DllNumberInput_00001844
struct Unk_Graphic { void* heap; void* layout; u8 closed; };
struct Unk_Work { u8 pad_0[0xC]; s32 step; u8 pad_10[0x4C]; Unk_Graphic** graphic; s32 Run(); };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* work; };
typedef s32 (Unk_Work::*Unk_Step)();
extern "C" const Unk_Step data_DllNumberInput_00002380[];
extern "C" void f_DllNumberInput_00000388(void* layout);
inline s32 Unk_Work::Run() {
    step = (this->*data_DllNumberInput_00002380[step])();
    return step;
}
extern "C" u32 f_DllNumberInput_00001844(Unk_Proc* self) {
    Unk_Work* work = self->work;
    Unk_Graphic** graphic = work->graphic;
    if (work->Run() == 5) {
        return 1;
    }
    if (graphic != 0) {
        Unk_Graphic* shown = *graphic;
        if (shown->closed != 1) {
            f_DllNumberInput_00000388(shown->layout);
        }
    }
    return 0;
}
