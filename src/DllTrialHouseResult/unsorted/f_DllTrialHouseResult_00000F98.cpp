// file: src/main/unsorted/f_DllTrialHouseResult_00000F98__DllTrialHouseResult_0x00000F98.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllTrialHouseResult:0x00000F98 f_DllTrialHouseResult_00000F98 set=fpreg
struct Unk_View { u32 unk_0; void* text; u32 unk_8; void* pane; };
struct Unk_Input { u8 pad_0[0xC]; void* buttons; void* touch; };
struct Unk_Work { Unk_View* view; Unk_Input* input; };
struct Unk_Step { u8 pad_0[0x2C]; Unk_Work* work; };
extern "C" u32 f_DllTrialHouseResult_000001E0(void* buttons, u32 mask, u32 index);
extern "C" u32 f_DllTrialHouseResult_00000288(void* touch);
extern "C" void f_DllTrialHouseResult_000002A0(void* pane, u32 on);
extern "C" void f_DllTrialHouseResult_000002A8(void* text, u32 row, u32 kind, bool c, bool d);
static void Show(Unk_View* view, u32 row, u32 kind, u32 c, u32 d) { f_DllTrialHouseResult_000002A8(view->text, row, kind, c, d); }
static void Play(Unk_Work* work, u32 row, u32 c) { Show(work->view, row, 5, c, c); }
extern "C" u32 f_DllTrialHouseResult_00000F98(Unk_Step* me) {
    Unk_Work* work = me->work;
    Unk_Input* input = work->input;
    if (!f_DllTrialHouseResult_000001E0(input->buttons, 0x10, 0) && !f_DllTrialHouseResult_000001E0(input->buttons, 0x20, 0) &&
        !f_DllTrialHouseResult_00000288(input->touch)) {
        return 6;
    }
    f_DllTrialHouseResult_000002A0(work->view->pane, 1);
    Play(work, 0, 0);
    return 3;
}
