// file: src/main/unsorted/_ZN3app9colosseum4ProcD1Ev__DllColosseum_0x00005350.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllColosseum:0x00005350 _ZN3app9colosseum4ProcD1Ev
extern "C" void f_DllColosseum_00000610(void* heap);
extern "C" void f_DllColosseum_00000618(void* allocation);
struct Unk_Part {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Release();
};
struct Unk_DllColosseum_vtable_00006A28 {
    virtual ~Unk_DllColosseum_vtable_00006A28() {
        if (m_allocation != 0) {
            f_DllColosseum_00000618(m_allocation);
            m_allocation = 0;
        }
    }
    u8 pad_4[0x10];
    void* m_allocation;
    u32 unk_18;
    u32 unk_1C;
};
namespace app { namespace colosseum {
class Proc : public Unk_DllColosseum_vtable_00006A28 {
public:
    virtual ~Proc();
    void* m_heap;
    Unk_Part* m_part;
};
Proc::~Proc() {
    if (m_part != 0) {
        m_part->Release();
        m_part = 0;
    }
    f_DllColosseum_00000610(m_heap);
}
} }
