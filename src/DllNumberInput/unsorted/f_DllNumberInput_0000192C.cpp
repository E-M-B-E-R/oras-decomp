// file: src/main/unsorted/_ZN25t_DllNumberInput_00002568C1EPv__DllNumberInput_0x0000192C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllNumberInput:0x0000192C _ZN25t_DllNumberInput_00002568C1EPv set=fpreg
class t_DllNumberInput_000003A0 {
public:
    t_DllNumberInput_000003A0();
    virtual ~t_DllNumberInput_000003A0();
    u8 pad_4[0x1c];
};
class t_DllNumberInput_000003B8 {
public:
    t_DllNumberInput_000003B8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllNumberInput_000003A8(u32 id);
extern "C" void* f_DllNumberInput_000003B0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllNumberInput_00000218(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_c = 0; m_setup = setup; }
    void* operator new(unsigned int size, void* heap) { return f_DllNumberInput_00000218(size, heap); }
    void* m_setup; u8 pad_4[8]; void* m_c; u8 pad_10[0x4c]; Unk_Ptr m_5c; t_DllNumberInput_000003B8 m_heap;
};
class t_DllNumberInput_00002568 : public t_DllNumberInput_000003A0 {
public:
    t_DllNumberInput_00002568(void* setup);
    virtual ~t_DllNumberInput_00002568();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllNumberInput_00002568::t_DllNumberInput_00002568(void* setup) {
    m_heap = f_DllNumberInput_000003B0(f_DllNumberInput_000003A8(0x16), 0x1B5, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
