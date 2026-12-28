// file: src/main/unsorted/_ZN30t_DllKawaigariArrange_000086B4C1EPv__DllKawaigariArrange_0x00007804.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllKawaigariArrange:0x00007804 _ZN30t_DllKawaigariArrange_000086B4C1EPv set=fpreg
class t_DllKawaigariArrange_00000628 {
public:
    t_DllKawaigariArrange_00000628();
    virtual ~t_DllKawaigariArrange_00000628();
    u8 pad_4[0x1c];
};
class t_DllKawaigariArrange_00000630 {
public:
    t_DllKawaigariArrange_00000630();
    u8 pad_0[0x18];
};
extern "C" void* f_DllKawaigariArrange_00000270(u32 id);
extern "C" void* f_DllKawaigariArrange_00000278(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllKawaigariArrange_00000260(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_setup = setup; m_24 = 0; m_20 = 0; m_22 = 0; }
    void* operator new(unsigned int size, void* heap) { return f_DllKawaigariArrange_00000260(size, heap); }
    void* m_setup;
    u8 pad_4[0x1c];
    u16 m_20;
    u16 m_22;
    void* m_24;
    u8 pad_28[0xc];
    Unk_Ptr m_34;
    t_DllKawaigariArrange_00000630 m_heap;
};
class t_DllKawaigariArrange_000086B4 : public t_DllKawaigariArrange_00000628 {
public:
    t_DllKawaigariArrange_000086B4(void* setup);
    virtual ~t_DllKawaigariArrange_000086B4();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllKawaigariArrange_000086B4::t_DllKawaigariArrange_000086B4(void* setup) {
    m_heap = f_DllKawaigariArrange_00000278(f_DllKawaigariArrange_00000270(0x16), 0x15c, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
