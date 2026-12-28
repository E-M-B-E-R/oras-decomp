// file: src/main/unsorted/_ZN3app8wazaoboe12UpperContestD0Ev__DllWazaOboe_0x000024E0.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllWazaOboe:0x000024E0 _ZN3app8wazaoboe12UpperContestD0Ev set=fpreg
struct t_DllWazaOboe_00000478 {
    ~t_DllWazaOboe_00000478();
    void* unk_0[2];
};
struct t_DllWazaOboe_00000500 {
    ~t_DllWazaOboe_00000500();
    u8 unk_0[0x298];
};
extern "C" void f_DllWazaOboe_00000460(void* system, void* layout);
extern "C" void f_DllWazaOboe_00000468(void* system, void* resource);
namespace app {
namespace wazaoboe {
class Base {
public:
    virtual ~Base() {}
    u8 unk_4[0x10];
    void* m_system;
    u32 unk_18;
};
class UpperContest : public Base, public t_DllWazaOboe_00000478 {
public:
    virtual ~UpperContest();
    inline void Release(void* system);

    void* m_layout;
    void* m_message;
    void* m_resources[6];
    u32 unk_44;
    t_DllWazaOboe_00000500 m_icons;
};
UpperContest::~UpperContest() {
    Release(m_system);
}
void UpperContest::Release(void* system) {
    f_DllWazaOboe_00000460(system, m_layout);
    for (s32 i = 0; i < 6; i++) {
        f_DllWazaOboe_00000468(system, m_resources[i]);
    }
    f_DllWazaOboe_00000468(system, m_message);
}
}
}
