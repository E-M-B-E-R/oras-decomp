// file: src/main/unsorted/_ZN6netapp20battle_house_connect18BattleHouseConnectD0Ev__DllBattleHouseConnect_0x00001020.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllBattleHouseConnect:0x00001020 _ZN6netapp20battle_house_connect18BattleHouseConnectD0Ev
extern "C" void f_DllBattleHouseConnect_00000180(void* memory);
class t_DllBattleHouseConnect_000002F8 {  // a heap
public:
    ~t_DllBattleHouseConnect_000002F8();
    u8 unk_0[0x18];
};
namespace gfl {
namespace proc {
class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (m_work != 0) {
            f_DllBattleHouseConnect_00000180(m_work);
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
namespace battle_house_connect {
class Unk_FirstListener {
public:
    virtual void First0();
    virtual void First1();
    virtual void First2();
    virtual void First3();
    virtual void First4();
};
class Unk_SecondListener {
public:
    virtual void Second0();
};
class BattleHouseConnect : public gfl::proc::BaseProcess, public Unk_FirstListener, public Unk_SecondListener {
public:
    virtual ~BattleHouseConnect();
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
    t_DllBattleHouseConnect_000002F8 m_heap;
};
BattleHouseConnect::~BattleHouseConnect() {
}
}
}
