// file: src/main/unsorted/f_DllReport_00002D84__DllReport_0x00002D84.cpp
#include "types.h"

// Every name is a guess: only the offsets and the calls are the game's.
struct Unk_ReportView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void Update();
    virtual void Draw();
};

struct Unk_ReportParam {
    u8 pad_0[0x15];
    bool done;
};

struct Unk_ReportState {
    Unk_ReportParam* param;
    u32 step;
};

struct Unk_ReportWork {
    u8 pad_0[0x38];
    Unk_ReportView* view;
    void* m_3C;
    void* m_40;
    u32 unk_44;
    Unk_ReportState state;
    u8 pad_50[0x21];
    bool m_71;
};

struct Unk_ReportProc {
    u8 pad_0[0x20];
    Unk_ReportWork* work;
};

typedef u32 (Unk_ReportWork::*Unk_ReportStep)();

struct Unk_Date {
    long long time;
};

extern "C" {
extern const u8 data_DllReport_00004034[];
void f_DllReport_00000728(void*);
void f_DllReport_00000730(void*, u32);
void f_DllReport_000004D8(void*);
void f_DllReport_000004E0(void*);
void f_DllReport_000004F0(void*);
u32 f_DllReport_00000640(void*);
u32 f_DllReport_00000648(void*);
u32 f_DllReport_00000650(void*);
u32 f_DllReport_00000658(void*);
u32 f_DllReport_00000660(void*);
void f_DllReport_00001A64(Unk_ReportView*, u32, u32, u32, u32, u32, const u8*);
}


//! DllReport:0x00002D84 f_DllReport_00002D84 set=fpreg
static void ShowDate(Unk_ReportView* view) {
    Unk_Date date;
    f_DllReport_000004D8(&date);
    f_DllReport_000004E0(&date);
    f_DllReport_00001A64(view, f_DllReport_00000660(&date), f_DllReport_00000658(&date), f_DllReport_00000650(&date),
                         f_DllReport_00000648(&date), f_DllReport_00000640(&date), data_DllReport_00004034);
    f_DllReport_000004F0(&date);
}

extern "C" void f_DllReport_00002D84(Unk_ReportProc* proc) {
    Unk_ReportWork* work = proc->work;
    if (work->view == 0) {
        return;
    }
    ShowDate(work->view);
    work->view->Draw();
    if (work->m_3C != 0) {
        f_DllReport_00000728(work->m_3C);
    }
    if (!work->m_71) {
        return;
    }
    if (work->m_40 != 0) {
        f_DllReport_00000730(work->m_40, 1);
    }
}
