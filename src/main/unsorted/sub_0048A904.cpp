// file: src/main/unsorted/sub_0048A904__0x0048A904.cpp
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

//! 0x0048A904 sub_0048A904
extern "C" void sub_00139DA4(void* memory);
struct Unk_Parts {
    u8 pad_0[0xC];
    Unk_Owned* unk_C;
    Unk_Owned* unk_10;
    Unk_Owned* unk_14;
    void* unk_18;
    bool ready;
};
extern "C" void sub_0048A904(Unk_Parts* me) {
    if (me->ready) {
        me->ready = false;
        if (me->unk_C != 0) {
            delete me->unk_C;
            me->unk_C = 0;
        }
        if (me->unk_14 != 0) {
            delete me->unk_14;
            me->unk_14 = 0;
        }
        if (me->unk_10 != 0) {
            delete me->unk_10;
            me->unk_10 = 0;
        }
        if (me->unk_18 != 0) {
            sub_00139DA4(me->unk_18);
            me->unk_18 = 0;
        }
    }
}
