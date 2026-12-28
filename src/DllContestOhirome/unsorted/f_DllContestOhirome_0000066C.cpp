// file: src/main/unsorted/f_DllContestOhirome_0000066C__DllContestOhirome_0x0000066C.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllContestOhirome:0x0000066C f_DllContestOhirome_0000066C
class Unk_Scene {
public:
    virtual ~Unk_Scene();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_OhiromeMain {
    u8 pad_0[0xC];
    Unk_Scene* unk_C;
    u8 pad_10[0x14];
    void* unk_24;
};
extern "C" void f_DllContestOhirome_00000188(void* memory);
extern "C" void f_DllContestOhirome_0000066C(Unk_OhiromeMain* me) {
    if (me->unk_C != 0) {
        me->unk_C->vf3();
        if (me->unk_C != 0) {
            delete me->unk_C;
            me->unk_C = 0;
        }
    }
    if (me->unk_24 != 0) {
        f_DllContestOhirome_00000188(me->unk_24);
        me->unk_24 = 0;
    }
}
