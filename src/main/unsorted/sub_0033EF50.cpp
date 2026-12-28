// file: src/main/unsorted/sub_0033EF50__0x0033EF50.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x0033EF50 sub_0033EF50
class Unk_Page {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};
struct Unk_IrWork {
    u32 unk_0;
    Unk_Page* unk_4;
    void* unk_8;
};
struct Unk_IrProc {
    u8 pad_0[0x24];
    Unk_IrWork* unk_24;
};
extern "C" {
u32 sub_0033E640(Unk_IrWork* work);
bool sub_00356324(void* loader);
void sub_003564D4(void* loader);
}
extern "C" bool sub_0033EF50(Unk_IrProc* proc) {
    Unk_IrWork* work = proc->unk_24;
    u32 busy = sub_0033E640(work);
    if (work->unk_4 != 0) {
        work->unk_4->vf20();
    }
    if (work->unk_8 != 0 && !sub_00356324(work->unk_8)) {
        sub_003564D4(work->unk_8);
    }
    if (busy != 0) {
        return false;
    }
    return true;
}
