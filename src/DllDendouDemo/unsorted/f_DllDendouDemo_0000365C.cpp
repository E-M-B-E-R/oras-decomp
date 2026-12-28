// file: src/main/unsorted/_ZN24t_DllDendouDemo_0000432CC1EPv__DllDendouDemo_0x0000365C.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! DllDendouDemo:0x0000365C _ZN24t_DllDendouDemo_0000432CC1EPv set=fpreg
class t_DllDendouDemo_00000730 {
public:
    t_DllDendouDemo_00000730();
    virtual ~t_DllDendouDemo_00000730();
    u8 pad_4[0x1c];
};
class t_DllDendouDemo_00000748 {
public:
    t_DllDendouDemo_00000748();
    u8 pad_0[0x18];
};
extern "C" void* f_DllDendouDemo_00000738(u32 id);
extern "C" void* f_DllDendouDemo_00000740(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllDendouDemo_00000288(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_18 = 0; m_setup = setup; }
    void* operator new(unsigned int size, void* heap) { return f_DllDendouDemo_00000288(size, heap); }
    void* m_setup;
    u8 pad_4[0x14];
    void* m_18;
    u8 pad_1C[0xC];
    Unk_Ptr m_28;
    t_DllDendouDemo_00000748 m_heap;
};
class t_DllDendouDemo_0000432C : public t_DllDendouDemo_00000730 {
public:
    t_DllDendouDemo_0000432C(void* setup);
    virtual ~t_DllDendouDemo_0000432C();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllDendouDemo_0000432C::t_DllDendouDemo_0000432C(void* setup) {
    m_heap = f_DllDendouDemo_00000740(f_DllDendouDemo_00000738(0x16), 0x1cc, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
