// file: src/main/unsorted/f_DllBag_00013A30__DllBag_0x00013A30.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllBag:0x00013A30 f_DllBag_00013A30
class t_DllBag_00000BD8 {
public:
    ~t_DllBag_00000BD8();
};
struct Unk_BagView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_BagView();
};
struct Unk_BagGraphics {
    u8 pad_0[8];
    Unk_Owned* system;
    u8 pad_C[0x14];
    Unk_Owned* unk_20;
    u8 pad_24[0x18];
    Unk_Owned* unk_3C;
    u8 pad_40[0x18];
    Unk_Owned* unk_58;
    Unk_BagView* unk_5C;
    u8 pad_60[0xC];
    t_DllBag_00000BD8* unk_6C;
};
extern "C" {
bool f_DllBag_00000238(void*);
void f_DllBag_00000BC8(void*);
void f_DllBag_00000BD0(void*);
bool f_DllBag_00000BE0(void*);
void f_DllBag_00000BE8(void*);
void f_DllBag_00000BF0(void*);
void f_DllBag_00000BF8(void*);
void f_DllBag_00000C00(void*);
void f_DllBag_00000C08(void*);
void f_DllBag_00000C10();
void f_DllBag_00000C18();
void f_DllBag_00000C20();
void f_DllBag_00000C28(void*);
}
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
extern "C" bool f_DllBag_00013A30(Unk_BagGraphics* me) {
    if (me->unk_6C != 0) {
        if (!f_DllBag_00000238(me->unk_6C)) {
            return false;
        }
        f_DllBag_00000BC8(me->unk_6C);
        f_DllBag_00000BD0(me->unk_6C);
        SafeDelete(me->unk_6C);
    }
    if (me->unk_3C != 0) {
        if (!f_DllBag_00000BE0(me->unk_3C)) {
            return false;
        }
        SafeDelete(me->unk_3C);
    }
    delete me->unk_20;
    delete me->unk_5C;
    f_DllBag_00000BE8(me->unk_58);
    delete me->unk_58;
    f_DllBag_00000BF0(me->system);
    f_DllBag_00000BF8(me->system);
    f_DllBag_00000C00(me->system);
    f_DllBag_00000C08(me->system);
    f_DllBag_00000C10();
    f_DllBag_00000C18();
    f_DllBag_00000C20();
    f_DllBag_00000C28(me->system);
    delete me->system;
    return true;
}
