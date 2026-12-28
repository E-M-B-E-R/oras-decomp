// file: src/main/unsorted/f_DllStatus_0000BDF0__DllStatus_0x0000BDF0.cpp
#include "types.h"

// The classes are the game's (RTTI); member and function names are guesses.

//! DllStatus:0x0000BDF0 f_DllStatus_0000BDF0
struct Unk_StatusPart {
    virtual ~Unk_StatusPart();
};
struct Unk_StatusList {
    virtual void Unk_v0();
    virtual ~Unk_StatusList();
};
struct Unk_StatusView {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual void Unk_v5();
    virtual void Release();
};
struct Unk_StatusShared {
    virtual ~Unk_StatusShared();
    u8 pad_4[0x5C];
    void* m_screen;
};
struct Unk_StatusMessage;
extern "C" bool f_DllStatus_00000AE0(void* screen);
extern "C" void* f_DllStatus_00000910();
extern "C" void* f_DllStatus_00000918(void* game);
extern "C" bool f_DllStatus_00000AE8(void* manager, u32 id);
extern "C" void f_DllStatus_00000938(void* manager, u32 id);
extern "C" void f_DllStatus_00000AF0(Unk_StatusMessage* message);
extern "C" void f_DllStatus_00000AF8(Unk_StatusMessage* message);
extern "C" Unk_StatusMessage* f_DllStatus_00000B00(Unk_StatusMessage* message);
extern "C" void f_DllStatus_00000328(void* memory);
struct Unk_StatusProcess;
extern "C" void f_DllStatus_0000E538();
struct Unk_StatusProcess {
    u8 pad_0[4];
    u32 m_step;
    u8 pad_8[0x40];
    Unk_StatusPart* unk_48;
    Unk_StatusPart* unk_4C;
    Unk_StatusPart* unk_50;
    Unk_StatusMessage* m_message;
    Unk_StatusPart* unk_58;
    Unk_StatusPart* unk_5C;
    Unk_StatusPart* unk_60;
    Unk_StatusPart* unk_64;
    Unk_StatusShared* m_shared;
    Unk_StatusView* m_view;
    u8 pad_70[4];
    Unk_StatusPart* unk_74;
    Unk_StatusList* m_list;
};
template <class T>
static inline void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

static void Note() {
    void* manager = f_DllStatus_00000918(f_DllStatus_00000910());
    if (f_DllStatus_00000AE8(manager, 1)) {
        f_DllStatus_00000938(manager, 1);
    }
}

struct Unk_Result {
    u32 m_done;
};
static Unk_Result Finish(Unk_StatusProcess* me) {
    Unk_Result result;
    result.m_done = f_DllStatus_00000AE0(me->m_shared->m_screen);
    if (result.m_done) {
        Note();
    }
    return result;
}

extern "C" u32 f_DllStatus_0000BDF0(Unk_StatusProcess* me) {
    switch (me->m_step) {
    case 0: {
        if (Finish(me).m_done) {
            me->m_step++;
        }
        break;
    }
    case 1:
        Drop(me->unk_48);
        Drop(me->unk_4C);
        Drop(me->unk_50);
        Drop(me->unk_58);
        Drop(me->unk_5C);
        Drop(me->unk_60);
        Drop(me->unk_64);
        if (me->m_view != 0) {
            me->m_view->Release();
            me->m_view = 0;
        }
        Drop(me->m_shared);
        Drop(me->m_list);
        Drop(me->unk_74);
        f_DllStatus_00000AF0(me->m_message);
        f_DllStatus_00000AF8(me->m_message);
        if (me->m_message != 0) {
            f_DllStatus_00000328(f_DllStatus_00000B00(me->m_message));
            me->m_message = 0;
        }
        f_DllStatus_0000E538();
        return 1;
    }
    return 0;
}
