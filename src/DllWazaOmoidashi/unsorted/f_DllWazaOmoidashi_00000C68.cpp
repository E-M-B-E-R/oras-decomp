// file: src/main/unsorted/f_DllWazaOmoidashi_00000C68__DllWazaOmoidashi_0x00000C68.cpp
#include "types.h"

// Runs the step on top of a stack of steps. The class name is the game's; all other names are guesses.

struct Unk_Work;
typedef bool (Unk_Work::*Unk_Step)(u32* time);

struct Unk_Running {
    Unk_Step step;
    u32 time;

    void To(Unk_Step next) {
        step = next;
        time = 0;
    }
};

struct Unk_Stack {
    Unk_Running steps[4];
    s32 count;
    Unk_Step next;
};

struct Unk_Work {
    u8 unk_0[0x40];
    void* unk_40;
    Unk_Stack* stack;
};

struct Unk_Steps {
    u8 unk_0[0x68];
    Unk_Step s68;
};

extern "C" {
void f_DllWazaOmoidashi_00000230(void*);
extern const Unk_Steps data_DllWazaOmoidashi_00006000;
}

//! DllWazaOmoidashi:0x00000C68 f_DllWazaOmoidashi_00000C68
extern "C" u32 f_DllWazaOmoidashi_00000C68(Unk_Work* work) {
    f_DllWazaOmoidashi_00000230(work->unk_40);
    Unk_Stack* stack = work->stack;
    if (stack->count <= 0) {
        return 1;
    }
    Unk_Running* top = &stack->steps[stack->count - 1];
    if ((work->*top->step)(&top->time)) {
        if (stack->next != 0) {
            stack->steps[stack->count - 1].To(stack->next);
            stack->next = data_DllWazaOmoidashi_00006000.s68;
        } else {
            stack->count--;
        }
    }
    return 0;
}
