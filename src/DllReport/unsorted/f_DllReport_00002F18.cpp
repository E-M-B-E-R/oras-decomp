// file: src/main/unsorted/_ZN3app6report4ProcC1EP10Unk_Report__DllReport_0x00002F18.cpp
#include "types.h"

// Class names from the game's RTTI where known; Unk_ names, fields and sizes are guesses.

//! DllReport:0x00002F18 _ZN3app6report4ProcC1EP10Unk_Report
struct Unk_Report {
    u32 unk_0;
    void* unk_4;
};
extern "C" void* f_DllReport_000001B0(u32 size, void* heap);
struct t_DllReport_00002450 {
    t_DllReport_00002450(Unk_Report* report);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllReport_000001B0(size, heap); }

    u8 unk_0[0xc8];
};
struct t_DllReport_00000748 {
    t_DllReport_00000748();
    virtual void vf0();

    u8 pad_4[0x1c];
};
namespace app {
namespace report {
struct Proc : t_DllReport_00000748 {
    Proc(Unk_Report* report);
    virtual void vf0();

    t_DllReport_00002450* unk_20;
};
Proc::Proc(Unk_Report* report) {
    unk_20 = new (report->unk_4) t_DllReport_00002450(report);
}
}
}
