// file: src/main/unsorted/sub_0042B5C4__0x0042B5C4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! 0x0042B5C4 sub_0042B5C4
class Unk_Owned { public: virtual ~Unk_Owned(); };
class Unk_Link {
public:
    virtual ~Unk_Link(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Stop(); virtual void Finish();
};
struct Unk_LoopProc { u8 pad_0[0x2C]; s32 state; Unk_Owned* task; };
struct Unk_Links { u8 pad_0[0x24]; Unk_Link* link; };
extern "C" Unk_Links data_00617970;
extern "C" bool sub_0013F8DC(Unk_Owned* task);
extern "C" bool sub_0042B5C4(Unk_LoopProc* me) {
    if (sub_0013F8DC(me->task)) {
        return false;
    }
    if (me->task != 0) {
        delete me->task;
        me->task = 0;
    }
    me->state = -1;
    data_00617970.link->Stop();
    data_00617970.link->Finish();
    if (data_00617970.link != 0) {
        delete data_00617970.link;
        data_00617970.link = 0;
    }
    return true;
}
