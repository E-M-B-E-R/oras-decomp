// file: src/main/unsorted/f_DllKawaigariArrange_000076DC__DllKawaigariArrange_0x000076DC.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllKawaigariArrange:0x000076DC f_DllKawaigariArrange_000076DC
struct Unk_Screen { u32 unk_0; void* layout; };
struct Unk_Graphic { u8 pad_0[0xC]; Unk_Screen* screen; };
struct Unk_Work { u8 pad_0[0x24]; s32 step; u8 pad_28[0xC]; Unk_Graphic* graphic; s32 Run(); };
struct Unk_Proc { u8 pad_0[0x24]; Unk_Work* work; };
typedef s32 (Unk_Work::*Unk_Step)();
extern "C" const Unk_Step data_DllKawaigariArrange_0000837C[];
extern "C" void f_DllKawaigariArrange_00000600(void* layout);
inline s32 Unk_Work::Run() {
    step = (this->*data_DllKawaigariArrange_0000837C[step])();
    return step;
}
extern "C" u32 f_DllKawaigariArrange_000076DC(Unk_Proc* self) {
    Unk_Work* work = self->work;
    Unk_Graphic* graphic = work->graphic;
    if (work->Run() == 0x15) {
        return 1;
    }
    if (graphic != 0) {
        void* layout = graphic->screen->layout;
        if (layout != 0) {
            f_DllKawaigariArrange_00000600(layout);
        }
    }
    return 0;
}
