// file: src/main/unsorted/f_DllPssIconSelect_00002B84__DllPssIconSelect_0x00002B84.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllPssIconSelect:0x00002B84 f_DllPssIconSelect_00002B84
class View { public: virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void Update(); };
struct Work { u8 pad_0[8]; void* list; u8 pad_C[0x454]; View* view; };
struct Proc { u8 pad_0[0x24]; Work* work; };
extern "C" u32 f_DllPssIconSelect_000007F8(Work* work);
extern "C" void f_DllPssIconSelect_00000508(void* list);
extern "C" bool f_DllPssIconSelect_00002B84(Proc* proc) {
    Work* work = proc->work;
    u32 busy = f_DllPssIconSelect_000007F8(work);
    if (work->view != 0) {
        work->view->Update();
    }
    if (work->list != 0) {
        f_DllPssIconSelect_00000508(work->list);
    }
    if (busy != 0) {
        return false;
    }
    return true;
}
