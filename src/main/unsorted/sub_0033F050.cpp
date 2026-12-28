// file: src/main/unsorted/sub_0033F050__0x0033F050.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x0033F050 sub_0033F050
struct Unk_ReadyWork {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x1D];
    bool unk_29;
};
struct Unk_ReadyOwner {
    u8 pad_0[0x24];
    Unk_ReadyWork* unk_24;
};
extern "C" bool sub_00356324(void* loader);
extern "C" bool sub_0033F050(Unk_ReadyOwner* owner, u32 check) {
    Unk_ReadyWork* work = owner->unk_24;
    if (work == 0) {
        return true;
    }
    if (check != 0 && !work->unk_29) {
        return false;
    }
    void* loader = work->unk_8;
    if (loader != 0 && sub_00356324(loader)) {
        return false;
    }
    return true;
}
