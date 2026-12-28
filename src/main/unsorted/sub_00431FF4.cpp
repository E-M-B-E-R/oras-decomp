// file: src/main/unsorted/sub_00431FF4__0x00431FF4.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! 0x00431FF4 sub_00431FF4 set=fpreg
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_Handler {
public:
    virtual void vf00(u32 a1);
};
extern "C" void sub_002FFAAC(void* memory);
extern "C" void sub_00139DA4(void* memory);
class t_00430678 {
public:
    ~t_00430678();
    void operator delete(void* memory) { sub_002FFAAC(memory); }
};
struct Unk_Delivery {
    u32 unk_0;
    bool unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 pad_10[8];
    t_00430678* unk_18;
    Unk_Owned* unk_1C;
    void* unk_20;
    Unk_Owned* unk_24;
    u8 pad_28[0xC];
    void* unk_34[4];
    u8 pad_44[0x1C];
    Unk_Handler* unk_60;
};
struct Unk_Shared {
    u32 unk_0[2];
    void* unk_8;
};
extern "C" Unk_Shared data_00617970;
extern "C" void sub_00429C3C(void* a0, Unk_Owned* a1);
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
extern "C" void sub_00431FF4(Unk_Delivery* me) {
    if (me->unk_1C != 0) {
        if (data_00617970.unk_8 != 0) {
            sub_00429C3C(data_00617970.unk_8, me->unk_1C);
        }
        SafeDelete(me->unk_1C);
    }
    if (me->unk_60 != 0) {
        me->unk_60->vf00(0);
    }
    SafeDelete(me->unk_18);
    if (me->unk_20 != 0) {
        sub_002FFAAC(me->unk_20);
        me->unk_20 = 0;
    }
    SafeDelete(me->unk_24);
    for (u32 i = 0; i < 4; i++) {
        if (me->unk_34[i] != 0) {
            sub_00139DA4(me->unk_34[i]);
            me->unk_34[i] = 0;
        }
    }
    if (me->unk_4) {
        me->unk_4 = false;
        me->unk_8 = 0;
        me->unk_C = 0;
    }
}
