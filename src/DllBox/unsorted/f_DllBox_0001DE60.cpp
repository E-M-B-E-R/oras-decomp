// file: src/main/unsorted/f_DllBox_0001DE60__DllBox_0x0001DE60.cpp
#include "types.h"

// Every name is a guess: only the offsets and the calls are the game's.
struct Unk_Mode {
    u8 pad_0[0x128];
    u16 kind;
};

struct Unk_Save {
    u8* data;
};

struct Unk_Game {
    u8 pad_0[0x14];
    void* m_14;
    void* m_18;
    Unk_Save* save;
    u8 pad_20[8];
    void* m_28;
    u8 pad_2C[0x14];
    void* m_40;
};

struct Unk_Param {
    u8 pad_0[0x14];
    Unk_Game* game;
};

extern "C" {
void f_DllBox_000008D8(void*, void*, u32);
void f_DllBox_000008E0(void*, void*);
void f_DllBox_000008E8(void*);
}

//! DllBox:0x0001DE60 f_DllBox_0001DE60
struct Unk_BoxDrawn {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Draw();
};

struct Unk_BoxScreens {
    void* m_0;
    void* m_4;
    void* m_8;
    u8 hidden;
    u8 pad_D[0xE33];
    Unk_BoxDrawn* m_E40;
};

struct Unk_BoxGraphic {
    Unk_BoxScreens* screens;
    u8 pad_4[0x518];
    void* m_51C;
};

struct Unk_BoxWork {
    u8 pad_0[0x50];
    Unk_BoxGraphic* graphic;
};

struct Unk_BoxProc {
    u8 pad_0[0x24];
    Unk_BoxWork* work;
};

static inline void Draw(Unk_BoxScreens* screens) {
    if (screens->hidden != 1) {
        screens->m_E40->Draw();
        f_DllBox_000008D8(screens->m_4, screens->m_0, 0);
        f_DllBox_000008E0(screens->m_8, screens->m_0);
        f_DllBox_000008D8(screens->m_4, screens->m_0, 1);
        f_DllBox_000008D8(screens->m_4, screens->m_0, 2);
    }
}

extern "C" void f_DllBox_0001DE60(Unk_BoxProc* proc) {
    Unk_BoxGraphic* graphic = proc->work->graphic;
    if (graphic != 0) {
        Draw(graphic->screens);
        if (graphic->m_51C != 0) {
            f_DllBox_000008E8(graphic->m_51C);
        }
    }
}
