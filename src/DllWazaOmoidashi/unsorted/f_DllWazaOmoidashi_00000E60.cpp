// file: src/main/unsorted/f_DllWazaOmoidashi_00000E60__DllWazaOmoidashi_0x00000E60.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names in this file are guesses; the offsets are the game's.

//! DllWazaOmoidashi:0x00000E60 f_DllWazaOmoidashi_00000E60 set=fpreg
struct Unk_WazaStep {
    u32 function;
    s32 adjust;
};
struct Unk_WazaSteps {
    u8 pad_0[0x50];
    Unk_WazaStep decided;
    Unk_WazaStep cancelled;
};
struct Unk_WazaUpper {
    u8 pad_0[0x90];
    void* input;
    u8 pad_94[0xD];
    u8 active;
};
struct Unk_WazaLower {
    u8 pad_0[0x94];
    void* input;
    u8 pad_98[0xD];
    u8 active;
};
struct Unk_WazaViews {
    u8 pad_0[0x7C];
    Unk_WazaUpper* upper;
    u8 pad_80[4];
    Unk_WazaLower* lower;
};
struct Unk_WazaFlow {
    u8 pad_0[0x34];
    Unk_WazaStep next;
};
struct Unk_WazaSelect {
    u8 pad_0[0x40];
    Unk_WazaViews* views;
    Unk_WazaFlow* flow;
    u8 decided;
    u8 cancelled;
};
extern "C" {
extern const Unk_WazaSteps data_DllWazaOmoidashi_00006000;
void f_DllWazaOmoidashi_00000238(u32, u32, u32);
void f_DllWazaOmoidashi_00000260(void*, u8);
}
static inline void SetActive(Unk_WazaViews* views, bool on) {
    Unk_WazaUpper* upper = views->upper;
    upper->active = on;
    f_DllWazaOmoidashi_00000260(upper->input, on);
    Unk_WazaLower* lower = views->lower;
    lower->active = on;
    f_DllWazaOmoidashi_00000260(lower->input, on);
}
static inline void SetNext(Unk_WazaFlow* flow, Unk_WazaStep next) {
    flow->next = next;
}
static inline void CopyNext(Unk_WazaSelect* me, const Unk_WazaStep& next) {
    me->flow->next = next;
}
extern "C" u32 f_DllWazaOmoidashi_00000E60(Unk_WazaSelect* me, s32* step) {
    switch (*step) {
    case 0:
        SetActive(me->views, true);
    case 1:
        if (me->decided) {
            me->decided = 0;
            SetActive(me->views, false);
            SetNext(me->flow, data_DllWazaOmoidashi_00006000.decided);
        } else if (me->cancelled) {
            me->cancelled = 0;
            SetActive(me->views, false);
            CopyNext(me, data_DllWazaOmoidashi_00006000.cancelled);
        } else {
            break;
        }
        return 1;
    default:
        f_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
