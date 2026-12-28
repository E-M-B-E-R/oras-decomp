// file: src/main/unsorted/f_DllTrialHouseResult_000023C0__DllTrialHouseResult_0x000023C0.cpp
#include "types.h"

// The class names in the comments are the game's; every name here is a guess.

//! DllTrialHouseResult:0x000023C0 f_DllTrialHouseResult_000023C0
struct Unk_ResultGraphic {
    void* heap;
    void* layout;
    u8 closed;
    void* message;
};
struct Unk_ResultWork {
    u8 unk_0[0x14];
    s32 step;
    s32 Run();
    u8 unk_18[0x14];
    Unk_ResultGraphic** graphic;
};
struct Unk_ResultProc {
    u8 unk_0[0x24];
    Unk_ResultWork* work;
};
typedef s32 (Unk_ResultWork::*Unk_ResultStep)();
extern "C" const Unk_ResultStep data_DllTrialHouseResult_000031A4[];
extern "C" void f_DllTrialHouseResult_00001ABC(Unk_ResultGraphic* graphic);
extern "C" void f_DllTrialHouseResult_00000460(void* layout);
extern "C" void f_DllTrialHouseResult_00000468(void* message);
inline s32 Unk_ResultWork::Run() {
    step = (this->*data_DllTrialHouseResult_000031A4[step])();
    return step;
}
extern "C" u32 f_DllTrialHouseResult_000023C0(Unk_ResultProc* self) {
    Unk_ResultWork* work = self->work;
    Unk_ResultGraphic** graphic = work->graphic;
    s32 next = work->Run();
    if (next == 9) {
        return 1;
    }
    if (graphic != 0) {
        Unk_ResultGraphic* shown = *graphic;
        if (shown->closed != 1) {
            f_DllTrialHouseResult_00001ABC(shown);
            f_DllTrialHouseResult_00000460(shown->layout);
            f_DllTrialHouseResult_00000468(shown->message);
        }
    }
    return 0;
}
