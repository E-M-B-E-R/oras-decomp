// file: src/main/unsorted/_ZN3app8wazaoboe5UpperD0Ev__DllWazaOboe_0x00005708.cpp
#include "types.h"

// The classes keep the game's names where those are known; every member and Unk_ name is a guess.

//! DllWazaOboe:0x00005708 _ZN3app8wazaoboe5UpperD0Ev set=fpreg
struct t_DllWazaOboe_00000478 {
    ~t_DllWazaOboe_00000478();
    void* unk_0[2];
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
class Upper : public Base, public t_DllWazaOboe_00000478 {
public:
    virtual ~Upper();
    inline void Release(void* system);

    void* m_layout;
    void* m_message;
    void* m_resources[7];
};
Upper::~Upper() {
    Release(m_system);
}
void Upper::Release(void* system) {
    f_DllWazaOboe_00000460(system, m_layout);
    for (s32 i = 0; i < 7; i++) {
        f_DllWazaOboe_00000468(system, m_resources[i]);
    }
    f_DllWazaOboe_00000468(system, m_message);
}
}
}
