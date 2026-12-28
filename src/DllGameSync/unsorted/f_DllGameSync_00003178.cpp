// file: src/main/unsorted/_ZN6netapp8gamesync12GameSyncProcD1Ev__DllGameSync_0x00003178.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllGameSync:0x00003178 _ZN6netapp8gamesync12GameSyncProcD1Ev
extern "C" void f_DllGameSync_00000180(void* memory);
class t_DllGameSync_000004D0 {  // a heap
public:
    ~t_DllGameSync_000004D0();
    u8 unk_0[0x18];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_work != 0) {
            f_DllGameSync_00000180(m_work);
            m_work = 0;
        }
    }
    virtual void Step0();
    virtual void Step1();
    virtual void Step2();
    virtual void Step3();
    u8 pad_4[0x10];
    void* m_work;
    u8 pad_18[8];
};
}
}
namespace netapp {
namespace gamesync {
class Unk_FirstListener {
public:
    virtual void First0();
    virtual void First1();
    virtual void First2();
    virtual void First3();
    virtual void First4();
    virtual void First5();
    virtual void First6();
};
class Unk_SecondListener {
public:
    virtual void Second0();
};
class GameSyncProc : public gfl::proc::BaseProcess, public Unk_FirstListener, public Unk_SecondListener {
public:
    virtual ~GameSyncProc();
    virtual void Own0();
    virtual void Own1();
    virtual void Own2();
    virtual void Own3();
    virtual void Own4();
    virtual void Own5();
    virtual void Own6();
    virtual void Own7();
    virtual void Own8();
    virtual void Own9();
    virtual void Own10();
    virtual void Own11();
    virtual void Own12();
    virtual void Own13();
    virtual void Own14();
    t_DllGameSync_000004D0 m_heap;
};
GameSyncProc::~GameSyncProc() {
}
}
}
