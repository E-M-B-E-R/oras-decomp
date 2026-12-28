// file: src/main/unsorted/f_DllConfig_000005B0__DllConfig_0x000005B0.cpp
#include "types.h"
#include "Unk_Vector3.h"

// All names in this file are guesses; the offsets are the game's.

//! DllConfig:0x000005B0 f_DllConfig_000005B0
struct Unk_ConfigView {
    u8 pad_0[0x14];
    u8 text[0x188];
    void* window;
    void* menu;
    u8 pad_1A4[4];
    u8 shown;
};
struct Unk_ConfigAsk {
    u8 pad_0[0x1C];
    Unk_ConfigView* view;
    u8 pad_20;
    u8 answer;
    u8 pad_22[0xA];
    u8 step;
};
extern "C" {
void f_DllConfig_00000180(u32, u32, u32);
void* f_DllConfig_00000188(void*, u32);
void f_DllConfig_00000190(void*, void*, u32);
void f_DllConfig_00000198(void*, u32, u32);
void f_DllConfig_000001A0(void*);
void f_DllConfig_000001A8(void*);
u32 f_DllConfig_000001B0(void*);
u32 f_DllConfig_000001B8(void*);
}
static inline void OpenQuestion(Unk_ConfigView* view) {
    f_DllConfig_00000190(view->text, f_DllConfig_00000188(view, 0), 0x47);
    f_DllConfig_00000198(view->menu, 0, 10);
    f_DllConfig_000001A0(view->window);
    f_DllConfig_00000198(view->menu, 0, 10);
    f_DllConfig_000001A0(view->window);
    f_DllConfig_000001A8(view->window);
    view->shown = 0;
}
static inline u8 Answer(Unk_ConfigView* view) {
    return f_DllConfig_000001B8(view->menu);
}
static inline bool IsYes(Unk_ConfigView* view) {
    return f_DllConfig_000001B0(view->menu) && Answer(view) == 0;
}
static inline bool IsNo(Unk_ConfigView* view) {
    return f_DllConfig_000001B0(view->menu) && Answer(view) == 1;
}
extern "C" u32 f_DllConfig_000005B0(Unk_ConfigAsk* me) {
    switch (me->step) {
    case 0:
        OpenQuestion(me->view);
        me->step++;
    case 1:
        if (IsYes(me->view)) {
            me->answer = 1;
            return 1;
        }
        if (IsNo(me->view)) {
            me->answer = 0;
            return 1;
        }
        return 0;
    default:
        f_DllConfig_00000180(0, 0, 0);
        return 1;
    }
}
