// file: src/main/unsorted/f_DllPssCharaMenu_000023B8__DllPssCharaMenu_0x000023B8.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllPssCharaMenu:0x000023B8 f_DllPssCharaMenu_000023B8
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
static void SafeClose(Unk_Screen*& screen) {
    if (screen != 0) {
        screen->Close();
        screen = 0;
    }
}
class Unk_Part {
public:
    virtual ~Unk_Part();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void Leave(void* owner);
    u8 pad_4[0xC];
    void* m_heap;
};

extern "C" {
void* f_DllPssCharaMenu_000002D0();
void f_DllPssCharaMenu_000002D8(void* system, void* heap);
void f_DllPssCharaMenu_00002544(void* me);
void f_DllPssCharaMenu_00000480(void* heap);
}
struct Unk_CharaMenu {
    u8 pad_0[0xC];
    Unk_Screen* screen;
    u32 heap[8];
    void* unk_30;
    u8 pad_34[0x20];
    Unk_Part* part;
};
extern "C" void f_DllPssCharaMenu_000023B8(Unk_CharaMenu* me) {
    if (me->part != 0) {
        me->part->Leave(me->unk_30);
        void* heap = me->part->m_heap;
        if (me->part != 0) {
            delete me->part;
            me->part = 0;
        }
        if (heap != 0) {
            f_DllPssCharaMenu_000002D8(f_DllPssCharaMenu_000002D0(), heap);
        }
    }
    f_DllPssCharaMenu_00002544(me);
    SafeClose(me->screen);
    f_DllPssCharaMenu_00000480(me->heap);
}
