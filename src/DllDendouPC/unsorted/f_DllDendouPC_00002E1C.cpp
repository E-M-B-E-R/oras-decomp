// file: src/main/unsorted/_ZN22t_DllDendouPC_00004288C1EPv__DllDendouPC_0x00002E1C.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! DllDendouPC:0x00002E1C _ZN22t_DllDendouPC_00004288C1EPv set=fpreg
class t_DllDendouPC_00000598 {
public:
    t_DllDendouPC_00000598();
    virtual ~t_DllDendouPC_00000598();
    u8 pad_4[0x1c];
};
class t_DllDendouPC_000005B0 {
public:
    t_DllDendouPC_000005B0();
    u8 pad_0[0x18];
};
extern "C" void* f_DllDendouPC_000005A0(u32 id);
extern "C" void* f_DllDendouPC_000005A8(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllDendouPC_000001F0(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_1c = 0; m_setup = setup; }
    void* operator new(unsigned int size, void* heap) { return f_DllDendouPC_000001F0(size, heap); }
    void* m_setup;
    u8 pad_4[0x18];
    void* m_1c;
    u8 pad_20[8];
    Unk_Ptr m_28;
    t_DllDendouPC_000005B0 m_heap;
};
class t_DllDendouPC_00004288 : public t_DllDendouPC_00000598 {
public:
    t_DllDendouPC_00004288(void* setup);
    virtual ~t_DllDendouPC_00004288();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllDendouPC_00004288::t_DllDendouPC_00004288(void* setup) {
    m_heap = f_DllDendouPC_000005A8(f_DllDendouPC_000005A0(0x16), 0x1a2, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
