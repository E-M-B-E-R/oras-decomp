// file: src/main/unsorted/f_DllHologramMail_00007F00__DllHologramMail_0x00007F00.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllHologramMail:0x00007F00 f_DllHologramMail_00007F00 set=fpreg
struct Unk_Net {
    virtual ~Unk_Net();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Close(void* a1);
    u8 pad_4[0xC];
    void* memory;
};
struct Unk_MailView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual ~Unk_MailView();
    u8 pad_4[8];
    struct Unk_MailState {
        u8 pad_0[0x90];
        u32 unk_90;
    }* state;
    u32 unk_10;
    void* unk_14;
    void* unk_18;
    Unk_Net* unk_1C;
};
struct Unk_MailProc {
    u8 pad_0[0x4C];
    Unk_MailView* view;
};
extern "C" {
void* f_DllHologramMail_00000AB0();
void f_DllHologramMail_00000AB8(void* a0, void* memory);
void f_DllHologramMail_000001C8(u32 a0);
void f_DllHologramMail_00000AC0(void* a0);
void f_DllHologramMail_00000328(void* a0);
}
static void SetState(Unk_MailView::Unk_MailState* view, s32 value) {
    view->unk_90 = value;
}
static void Reset(Unk_MailView* view) {
    u32 none = 0;
    SetState(view->state, none);
}
static void CloseNet(Unk_MailView* view) {
    if (view->unk_1C != 0) {
        view->unk_1C->Close(view->unk_18);
        void* memory = view->unk_1C->memory;
        delete view->unk_1C;
        if (memory != 0) {
            f_DllHologramMail_00000AB8(f_DllHologramMail_00000AB0(), memory);
        }
        view->unk_1C = 0;
    }
}
extern "C" void f_DllHologramMail_00007F00(Unk_MailProc* me) {
    Unk_MailView* view = me->view;
    if (view != 0) {
        Reset(view);
        CloseNet(view);
        f_DllHologramMail_000001C8(0x10);
        if (view->unk_14 != 0) {
            f_DllHologramMail_00000AC0(view->unk_14);
            if (view->unk_14 != 0) {
                f_DllHologramMail_00000328(view->unk_14);
                view->unk_14 = 0;
            }
        }
        if (me->view != 0) {
            delete me->view;
            me->view = 0;
        }
    }
}
