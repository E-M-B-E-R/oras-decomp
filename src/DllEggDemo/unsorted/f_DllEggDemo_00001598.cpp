// file: src/main/unsorted/_ZN21t_DllEggDemo_00002100C1EPv__DllEggDemo_0x00001598.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllEggDemo:0x00001598 _ZN21t_DllEggDemo_00002100C1EPv set=fpreg
class t_DllEggDemo_00000528 {
public:
    t_DllEggDemo_00000528();
    virtual ~t_DllEggDemo_00000528();
    u8 pad_4[0x1c];
};
class t_DllEggDemo_00000540 {
public:
    t_DllEggDemo_00000540();
    u8 pad_0[0x18];
};
extern "C" void* f_DllEggDemo_00000530(u32 id);
extern "C" void* f_DllEggDemo_00000538(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllEggDemo_00000190(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_setup = setup; m_10 = 0; m_c = 0; }
    void* operator new(unsigned int size, void* heap) { return f_DllEggDemo_00000190(size, heap); }
    void* m_setup;
    u8 pad_4[8];
    void* m_c;
    void* m_10;
    u8 pad_14[8];
    Unk_Ptr m_1c;
    t_DllEggDemo_00000540 m_heap;
};
class t_DllEggDemo_00002100 : public t_DllEggDemo_00000528 {
public:
    t_DllEggDemo_00002100(void* setup);
    virtual ~t_DllEggDemo_00002100();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllEggDemo_00002100::t_DllEggDemo_00002100(void* setup) {
    m_heap = f_DllEggDemo_00000538(f_DllEggDemo_00000530(0x16), 0x1cf, 0x10000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
