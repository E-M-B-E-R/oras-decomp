// file: src/main/unsorted/f_DllBox_0001DD9C__DllBox_0x0001DD9C.cpp
#include "types.h"

// Every name is a guess: only the offsets and the calls are the game's.
struct Unk_BagRequest {
    void* m_0;
    u32 m_4[2];
    u32 m_C;
    u8 pad_10[0x4C];
    u16 m_5C;
    u8 pad_5E[2];
    u32 unk_60[3];
    u32 m_6C;
};

struct Unk_BagWork {
    u8 pad_0[0x50];
    Unk_BagRequest* request;
};

struct Unk_BagProc {
    u8 pad_0[0x24];
    Unk_BagWork* work;
};

struct Unk_BoxWork {
    u8 pad_0[0x4C];
    void* request;
};

struct Unk_BoxProc {
    u8 pad_0[0x24];
    Unk_BoxWork* work;
};

extern "C" {
u32 f_DllBox_00017644(Unk_BoxWork*);
void f_DllBox_000001F8(u32, u32, u32);
void f_DllBox_000008B8(void*, void*);
void f_DllBox_000008C0(void*, void*);
void f_DllBox_000008C8(void*, void*);
void f_DllBox_000008D0(void*, void*);
}

//! DllBox:0x0001DD9C f_DllBox_0001DD9C set=fpreg
static void Run1(void* param, Unk_BoxProc* proc) {
    f_DllBox_000008B8(param, proc->work->request);
}

static void Run2(void* param, Unk_BoxProc* proc) {
    f_DllBox_000008C0(param, proc->work->request);
}

static void Run3(void* param, Unk_BoxProc* proc) {
    f_DllBox_000008C8(param, proc->work->request);
}

static void Run4(void* param, Unk_BoxProc* proc) {
    f_DllBox_000008D0(param, proc->work->request);
}

extern "C" bool f_DllBox_0001DD9C(Unk_BoxProc* proc, void* param) {
    switch (f_DllBox_00017644(proc->work)) {
    case 0:
        return false;
    case 1:
        Run1(param, proc);
        return false;
    case 2:
        Run2(param, proc);
        return false;
    case 3:
        Run3(param, proc);
        return false;
    case 4:
        Run4(param, proc);
        return false;
    default:
        f_DllBox_000001F8(0, 0, 0);
    case 5:
        return true;
    }
}
