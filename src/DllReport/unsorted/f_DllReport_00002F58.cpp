// file: src/main/unsorted/_ZN3app6report4ProcD0Ev__DllReport_0x00002F58.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllReport:0x00002F58 _ZN3app6report4ProcD0Ev set=fpreg
void f_DllReport_00000208(void* allocation);
struct Unk_DllReportVtable_0000429C {
    virtual ~Unk_DllReportVtable_0000429C() {
        if (m_allocation) {
            f_DllReport_00000208(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u8 unk_4[0x10];
    void* m_allocation;
    u8 unk_18[8];
};
struct Unk_ReportSystem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual ~Unk_ReportSystem();
};
namespace app {
namespace report {
class Proc : public Unk_DllReportVtable_0000429C {
public:
    virtual ~Proc();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    Unk_ReportSystem* m_system;
};
Proc::~Proc() { delete m_system; }
}
}
