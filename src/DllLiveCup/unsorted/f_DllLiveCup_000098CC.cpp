// file: src/main/unsorted/f_DllLiveCup_000098CC__DllLiveCup_0x000098CC.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllLiveCup:0x000098CC f_DllLiveCup_000098CC set=fpreg
struct Unk_CupWork {
    u8 pad_0[0x1D];
    bool closed;
    bool waiting;
};
struct Unk_ErrorProc {
    u8 pad_0[0x14];
    Unk_CupWork* work;
    u8 pad_18[0x1C];
    u32 state;
    bool done;
    u8 next;
    void Finish(u8 step) {
        done = true;
        next = step;
    }
    bool IsDone() { return done == true; }
};
extern "C" void* f_DllLiveCup_000004D0();
extern "C" void f_DllLiveCup_00000588(void* a0, u32 a1);
static void Ask(Unk_CupWork* work) {
    f_DllLiveCup_00000588(f_DllLiveCup_000004D0(), 0);
    work->waiting = true;
}
extern "C" bool f_DllLiveCup_000098CC(Unk_ErrorProc* self) {
    switch (self->state) {
    case 0:
        Ask(self->work);
        self->state = 1;
        break;
    case 1:
        if (self->work->closed) {
            self->Finish(0x13);
        }
        break;
    }
    return self->IsDone();
}
