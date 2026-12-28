// file: src/main/unsorted/f_DllBag_00013FC8__DllBag_0x00013FC8.cpp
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
u32 f_DllBag_00011898(Unk_BagWork*);
void f_DllBag_00000218(u32, u32, u32);
void f_DllBag_00000C60(void*, void*, void*);
void f_DllBag_00000C68(void*, u32, void*, u32, u32);
void f_DllBag_00000C70(void*, void*);
void f_DllBag_00000C78(void*, void*);
}

//! DllBag:0x00013FC8 f_DllBag_00013FC8 set=fpreg
static void Run1(Unk_BagWork* work, void* param) {
    f_DllBag_00000C60(work->request->m_0, param, &work->request->m_4);
}

static void Open(void* param, Unk_BagRequest* request, u32 mode) {
    f_DllBag_00000C68(param, request->m_C, &request->m_6C, request->m_5C, mode);
}

static void Run2(void* param, Unk_BagWork* work) {
    Open(param, work->request, 0);
}

static void Run3(void* param, Unk_BagWork* work) {
    f_DllBag_00000C70(param, work->request);
}

static void Run4(void* param, Unk_BagWork* work) {
    f_DllBag_00000C78(param, work->request);
}

extern "C" bool f_DllBag_00013FC8(Unk_BagProc* proc, void* param) {
    switch (f_DllBag_00011898(proc->work)) {
    case 0:
        return false;
    case 1:
        Run1(proc->work, param);
        return false;
    case 2:
        Run2(param, proc->work);
        return false;
    case 3:
        Run3(param, proc->work);
        return false;
    case 4:
        Run4(param, proc->work);
        return false;
    default:
        f_DllBag_00000218(0, 0, 0);
    case 5:
        return true;
    }
}
