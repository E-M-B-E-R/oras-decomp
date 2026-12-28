// file: src/main/unsorted/sub_0041FAF4__0x0041FAF4.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! 0x0041FAF4 sub_0041FAF4
struct Unk_Parts41FAF4 {
    u32 unk_0;
    void* unk_4;
    u32 unk_8;
    Unk_Owned* unk_C;
    u32 unk_10;
    Unk_Owned* unk_14;
};
extern "C" void sub_002FF2F8(void* memory);
extern "C" Unk_Parts41FAF4* sub_0041FAF4(Unk_Parts41FAF4* me) {
    if (me->unk_14 != 0) {
        delete me->unk_14;
        me->unk_14 = 0;
    }
    if (me->unk_4 != 0) {
        sub_002FF2F8(me->unk_4);
    }
    delete me->unk_C;
    return me;
}
