// file: src/main/unsorted/f_DllGameSync_00002D08__DllGameSync_0x00002D08.cpp
#include "types.h"

// Teardown steps. Names in this file are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllGameSync:0x00002D08 f_DllGameSync_00002D08
class Unk_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Close();
};
class Unk_Screen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
struct Unk_SyncProc {
    u8 unk_0[0x28];
    u32 heap[6];
    Unk_Screen* screen;
    u8 unk_44[0xB0];
    Unk_Layout* layout;
    void* unk_F8;
    void* unk_FC;
    void* unk_100;
    u8 unk_104[0x10];
    Unk_Part* net;
};
extern "C" {
bool f_DllGameSync_00001E04(Unk_SyncProc* me);
void f_DllGameSync_00000470();
void f_DllGameSync_00000478(Unk_Part* net);
void f_DllGameSync_00000180(void* memory);
void f_DllGameSync_00000480(void* heap);
}
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
static void Free(void*& memory) {
    if (memory != 0) {
        f_DllGameSync_00000180(memory);
        memory = 0;
    }
}
extern "C" bool f_DllGameSync_00002D08(Unk_SyncProc* me) {
    if (!f_DllGameSync_00001E04(me)) {
        return false;
    }
    f_DllGameSync_00000470();
    if (me->net != 0) {
        f_DllGameSync_00000478(me->net);
        Drop(me->net);
    }
    if (me->layout != 0) {
        me->layout->Close();
        me->layout = 0;
    }
    Free(me->unk_F8);
    Free(me->unk_FC);
    Free(me->unk_100);
    if (me->screen != 0) {
        me->screen->Close();
        me->screen = 0;
    }
    f_DllGameSync_00000480(me->heap);
    return true;
}
