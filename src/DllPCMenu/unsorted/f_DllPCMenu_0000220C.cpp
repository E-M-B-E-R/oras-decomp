// file: src/main/unsorted/f_DllPCMenu_0000220C__DllPCMenu_0x0000220C.cpp
// The same shape as DllPCMenu:0x00001E08 with other constants or offsets; type and field names are guesses.
#include "types.h"

//! DllPCMenu:0x0000220C f_DllPCMenu_0000220C
struct Unk_MenuEvent { u16 unk_0; u16 kind; };
struct Unk_MenuFrame { u8 pad_0[0xC]; void* window; };
struct Unk_MenuGame { u8 pad_0[0x1C]; void* box; };
struct Unk_MenuWork { Unk_MenuFrame* frame; Unk_MenuGame* game; u8 pad_8[0x20]; u32 result; };
struct Unk_Menu { u8 pad_0[0x24]; Unk_MenuEvent* event; Unk_MenuWork* work; };
extern "C" {
void f_DllPCMenu_00000290(void*);
void f_DllPCMenu_0000165C(Unk_Menu*);
void f_DllPCMenu_000015E4(Unk_Menu*);
void f_DllPCMenu_00001864(Unk_Menu*);
u32 f_DllPCMenu_000013A0(Unk_Menu*, u32);
void f_DllPCMenu_00000200(void*, u8);
void f_DllPCMenu_00001AE0(Unk_MenuFrame*, u32);
void f_DllPCMenu_00000190(void*, u32);
void f_DllPCMenu_00001904(Unk_Menu*);
u32 f_DllPCMenu_0000158C(Unk_Menu*, u32);
}
static void FreeEvent(Unk_Menu* me) {
    if (me->event != 0) {
        f_DllPCMenu_00000290(me->event);
        me->event = 0;
    }
}
static void Select(void* box, u32 result) {
    f_DllPCMenu_00000200(box, result);
}
extern "C" u32 f_DllPCMenu_0000220C(Unk_Menu* me) {
    if (me->event->kind == 1) {
        FreeEvent(me);
        return 0xF;
    }
    FreeEvent(me);
    f_DllPCMenu_0000165C(me);
    f_DllPCMenu_000015E4(me);
    Unk_MenuWork* work = me->work;
    f_DllPCMenu_00001864(me);
    u32 result = f_DllPCMenu_000013A0(me, 0xD);
    work->result = result;
    Select(work->game->box, result);
    f_DllPCMenu_00001AE0(work->frame, 1);
    f_DllPCMenu_00000190(work->frame->window, 0);
    f_DllPCMenu_00001904(me);
    return f_DllPCMenu_0000158C(me, 8);
}
