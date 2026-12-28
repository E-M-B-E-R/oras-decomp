// file: src/main/unsorted/f_DllBag_00008374__DllBag_0x00008374.cpp
// The same shape as DllBag:0x000032A4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBag:0x00008374 f_DllBag_00008374
struct Unk_BagView { u8 pad_0[8]; void* m_layout; u8 pad_C[0x60]; void* m_motion; };
struct Unk_BagWork { Unk_BagView* m_view; };
struct Unk_BagTask { u8 pad_0[0x58]; Unk_BagWork* m_work; };
struct Unk_BagPane { u32 m_pane; u32 unk_4[9]; };
extern "C" const Unk_BagPane data_DllBag_000153A4[];
extern "C" void f_DllBag_0000BCB0(Unk_BagTask*);
extern "C" bool f_DllBag_00000230(void*);
extern "C" bool f_DllBag_00000238(void*);
extern "C" void f_DllBag_0000B6E0(Unk_BagTask*, u32);
extern "C" void f_DllBag_000001E8(void*, u32, u32, u32);
extern "C" void f_DllBag_0000B688(Unk_BagView*, u32, u32, u32, u32);
extern "C" u32 f_DllBag_0000B630(Unk_BagTask*, u32);
static void Call(Unk_BagView* view, u32 mode, u32 a, bool b, bool on) {
    f_DllBag_0000B688(view, mode, a, b, on);
}
static void ShowCursor(Unk_BagWork* work, bool on) {
    Call(work->m_view, on, 0, on, on);
}
extern "C" u32 f_DllBag_00008374(Unk_BagTask* task) {
    if (task->m_work == 0) {
        f_DllBag_0000BCB0(task);
    }
    Unk_BagView* view = task->m_work->m_view;
    if (f_DllBag_00000230(view->m_layout) && f_DllBag_00000238(view->m_motion)) {
        f_DllBag_0000B6E0(task, 1);
        Unk_BagWork* work = task->m_work;
        for (u32 i = 0; i < 6; i++) {
            f_DllBag_000001E8(work->m_view->m_layout, 1, data_DllBag_000153A4[i].m_pane, 0);
        }
        ShowCursor(task->m_work, true);
        return f_DllBag_0000B630(task, 0x39);
    }
    return 0x38;
}
