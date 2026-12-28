// file: src/main/unsorted/f_DllKawaigariArrange_00001D4C__DllKawaigariArrange_0x00001D4C.cpp
// The same shape as DllKawaigariArrange:0x00001708 with other constants or offsets; type and field names are guesses.
#include "types.h"

//! DllKawaigariArrange:0x00001D4C f_DllKawaigariArrange_00001D4C
struct Unk_ArrangeView { u32 unk_0; void* layout; };
struct Unk_ArrangeWork { u8 pad_0[0xC]; Unk_ArrangeView* view; u8 pad_10[0x18]; s16 x; u16 y; u8 pad_2C[0xA]; u16 top; };
struct Unk_ArrangeStep { u8 pad_0[0x28]; u32 next; u8 pad_2C[8]; Unk_ArrangeWork* work; };
extern "C" {
void f_DllKawaigariArrange_00004E84(Unk_ArrangeView* view, s16 x, s16 y);
bool f_DllKawaigariArrange_000002B8(void* layout, u32 at, u32 id);
void f_DllKawaigariArrange_00000188(void* layout, u32 at, u32 id, u32 on);
void f_DllKawaigariArrange_00000198(u32 sound, u32 a, s32 b, u32 c);
}
extern "C" u32 f_DllKawaigariArrange_00001D4C(Unk_ArrangeStep* me) {
    Unk_ArrangeWork* work = me->work;
    f_DllKawaigariArrange_00004E84(work->view, work->x, work->y - work->top);
    if (f_DllKawaigariArrange_000002B8(work->view->layout, 0, 3) &&
        f_DllKawaigariArrange_000002B8(work->view->layout, 0, 0x16)) {
        f_DllKawaigariArrange_00000188(work->view->layout, 0, 3, 0);
        f_DllKawaigariArrange_00000188(work->view->layout, 0, 0x16, 0);
        f_DllKawaigariArrange_00000198(0x6000A, 0, -1, 0);
        me->next = 2;
        return 0xE;
    }
    return 0xF;
}
