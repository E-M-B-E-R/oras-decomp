// file: src/main/unsorted/f_DllReport_00002CE4__DllReport_0x00002CE4.cpp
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

    u32 Run();
};

struct Unk_ReportProc {
    u8 pad_0[0x20];
    Unk_ReportWork* work;
};

typedef u32 (Unk_ReportWork::*Unk_ReportStep)();

class t_DllReport_000004F0 {
public:
    t_DllReport_000004F0() { Init(); }
    ~t_DllReport_000004F0();

    void Init();

    long long unk_0;
};

extern "C" {
extern const Unk_ReportStep data_DllReport_00004064[];
bool f_DllReport_00000718(void*);
void f_DllReport_00000720(void*);
void f_DllReport_000004D8(void*);
}

inline void t_DllReport_000004F0::Init() {
    f_DllReport_000004D8(this);
}

//! DllReport:0x00002CE4 f_DllReport_00002CE4
inline u32 Unk_ReportWork::Run() {
    Unk_ReportState& now = state;
    now.step = (this->*data_DllReport_00004064[now.step])();
    return now.step;
}

extern "C" bool f_DllReport_00002CE4(Unk_ReportProc* proc) {
    Unk_ReportWork* work = proc->work;
    if (work->Run() == 0x13) {
        work->state.param->done = true;
        return true;
    }
    if (work->m_40 != 0 && !f_DllReport_00000718(work->m_40)) {
        f_DllReport_00000720(work->m_40);
    }
    if (work->view != 0) {
        work->view->Update();
    }
    return false;
}
