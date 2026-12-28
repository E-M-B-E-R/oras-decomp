// file: src/main/unsorted/f_DllPssConfig_00000EAC__DllPssConfig_0x00000EAC.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllPssConfig:0x00000EAC f_DllPssConfig_00000EAC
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
void f_DllPssConfig_000002F0(void* a, void* b);
void* f_DllPssConfig_00000258();
void f_DllPssConfig_00000260(void* system, void* heap);
void f_DllPssConfig_000002F8(void* heap);
}
struct Unk_PssConfig {
    u32 unk_0;
    u32 unk_4;
    Unk_Screen* screen;
    u32 heap[8];
    void* unk_2C;
    Unk_Part* part;
    u8 pad_34[0x3C];
    void* unk_70;
};
extern "C" void f_DllPssConfig_00000EAC(Unk_PssConfig* me) {
    f_DllPssConfig_000002F0(me->unk_2C, &me->unk_4);
    SafeClose(me->screen);
    if (me->part != 0) {
        me->part->Leave(me->unk_70);
        void* heap = me->part->m_heap;
        if (me->part != 0) {
            delete me->part;
            me->part = 0;
        }
        if (heap != 0) {
            f_DllPssConfig_00000260(f_DllPssConfig_00000258(), heap);
        }
    }
    f_DllPssConfig_000002F8(me->heap);
}
