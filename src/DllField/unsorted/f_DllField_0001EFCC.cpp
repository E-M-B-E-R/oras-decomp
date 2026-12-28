// file: src/main/unsorted/f_DllField_0001EFCC__DllField_0x0001EFCC.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllField:0x0001EFCC f_DllField_0001EFCC
struct Unk_Closer {
    virtual ~Unk_Closer();
    virtual void v2();
    virtual void Close();
};
struct Unk_Holder {
    u32 unk_0;
    Unk_Closer* unk_4;
};
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
extern "C" Unk_Holder* f_DllField_0001EFCC(Unk_Holder* me) {
    if (me->unk_4 != 0) {
        me->unk_4->Close();
        SafeDelete(me->unk_4);
    }
    return me;
}
