// file: src/main/unsorted/_ZN30t_DllTrialHouseResult_00003398C1EPv__DllTrialHouseResult_0x000024F8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllTrialHouseResult:0x000024F8 _ZN30t_DllTrialHouseResult_00003398C1EPv set=fpreg
class t_DllTrialHouseResult_00000490 {
public:
    t_DllTrialHouseResult_00000490();
    virtual ~t_DllTrialHouseResult_00000490();
    u8 pad_4[0x1c];
};
class t_DllTrialHouseResult_000004A8 {
public:
    t_DllTrialHouseResult_000004A8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllTrialHouseResult_00000498(u32 id);
extern "C" void* f_DllTrialHouseResult_000004A0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllTrialHouseResult_00000218(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_setup = setup; m_14 = 0; m_23 = 0; m_24 = 0; }
    void* operator new(unsigned int size, void* heap) { return f_DllTrialHouseResult_00000218(size, heap); }
    void* m_setup; u8 pad_4[0x10]; void* m_14; u8 pad_18[0xb]; u8 m_23; u8 m_24; u8 pad_25[7]; Unk_Ptr m_2c; t_DllTrialHouseResult_000004A8 m_heap;
};
class t_DllTrialHouseResult_00003398 : public t_DllTrialHouseResult_00000490 {
public:
    t_DllTrialHouseResult_00003398(void* setup);
    virtual ~t_DllTrialHouseResult_00003398();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllTrialHouseResult_00003398::t_DllTrialHouseResult_00003398(void* setup) {
    m_heap = f_DllTrialHouseResult_000004A0(f_DllTrialHouseResult_00000498(0x16), 0x1BA, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
