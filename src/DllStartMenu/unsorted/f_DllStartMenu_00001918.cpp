// file: src/main/unsorted/f_DllStartMenu_00001918__DllStartMenu_0x00001918.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllStartMenu:0x00001918 f_DllStartMenu_00001918
struct Unk_TitleMenuWork {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_TitleMenuWork();
};
struct Unk_TitleMenuProc {
    u8 unk_0[0x20];
    void* m_heap;
    Unk_TitleMenuWork* m_work;
};
extern "C" void f_DllStartMenu_00000420(void* heap);
extern "C" void f_DllStartMenu_00000428(u32 message);
extern "C" u32 f_DllStartMenu_00001918(Unk_TitleMenuProc* self) {
    if (self->m_work != 0) {
        delete self->m_work;
        self->m_work = 0;
    }
    f_DllStartMenu_00000420(self->m_heap);
    f_DllStartMenu_00000428(0x80002);
    return 1;
}
