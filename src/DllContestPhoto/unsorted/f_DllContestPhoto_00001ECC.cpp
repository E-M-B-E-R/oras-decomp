// file: src/main/unsorted/f_DllContestPhoto_00001ECC__DllContestPhoto_0x00001ECC.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllContestPhoto:0x00001ECC f_DllContestPhoto_00001ECC
class Unk_Part {
public:
    virtual ~Unk_Part();
};
class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Close();
};
extern "C" {
void f_DllContestPhoto_000003B0(void* memory);
void f_DllContestPhoto_00000708(void* heap);
}
struct Unk_PhotoProc {
    u8 unk_0[0x28];
    void* buffer;
    bool ownsBuffer;
    u8 unk_2D[3];
    u32 heap[8];
    Unk_Part* unk_50;
    Unk_Part* unk_54;
    Unk_Part* unk_58;
    void* unk_5C;
    u8 unk_60[8];
    Unk_Screen* screen;
};
static void Drop(Unk_Part*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
extern "C" u32 f_DllContestPhoto_00001ECC(Unk_PhotoProc* me) {
    if (me->screen != 0) {
        me->screen->Close();
        me->screen = 0;
    }
    if (me->ownsBuffer && me->buffer != 0) {
        f_DllContestPhoto_000003B0(me->buffer);
        me->buffer = 0;
    }
    if (me->unk_5C != 0) {
        f_DllContestPhoto_000003B0(me->unk_5C);
        me->unk_5C = 0;
    }
    Drop(me->unk_58);
    Drop(me->unk_54);
    Drop(me->unk_50);
    f_DllContestPhoto_00000708(me->heap);
    return 1;
}
