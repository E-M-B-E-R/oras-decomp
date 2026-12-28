// file: src/main/unsorted/f_DllFieldEventFishing_000012D8__DllFieldEventFishing_0x000012D8.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllFieldEventFishing:0x000012D8 f_DllFieldEventFishing_000012D8 set=fpreg
extern "C" void f_DllFieldEventFishing_00000330(void*);
extern "C" void f_DllFieldEventFishing_00000340(void*);
class t_DllFieldEventFishing_00000338 {
public:
    ~t_DllFieldEventFishing_00000338();
    void operator delete(void* memory) { f_DllFieldEventFishing_00000340(memory); }
};
class Unk_FishModel {
public:
    virtual ~Unk_FishModel();
    virtual void vf2();
    virtual void vf3();
    virtual void Stop();
};
struct Unk_FishingWork {
    u8 pad_0[0x50];
    t_DllFieldEventFishing_00000338* unk_50;
    u8 pad_54[8];
    Unk_Owned* unk_5C;
    Unk_Owned* unk_60;
    Unk_FishModel* unk_64[24];
    Unk_Owned* unk_C4;
    u8 pad_C8[4];
    void* unk_CC;
};
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
extern "C" void f_DllFieldEventFishing_000012D8(Unk_FishingWork* me) {
    SafeDelete(me->unk_C4);
    for (s32 i = 0; i < 24; i++) {
        if (me->unk_64[i] != 0) {
            me->unk_64[i]->Stop();
            if (me->unk_64[i] != 0) {
                delete me->unk_64[i];
                me->unk_64[i] = 0;
            }
        }
    }
    if (me->unk_CC != 0) {
        f_DllFieldEventFishing_00000330(me->unk_CC);
        me->unk_CC = 0;
    }
    SafeDelete(me->unk_50);
    SafeDelete(me->unk_5C);
    SafeDelete(me->unk_60);
}
