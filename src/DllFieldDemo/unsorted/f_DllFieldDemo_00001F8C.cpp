// file: src/main/unsorted/_ZN23t_DllFieldDemo_00003184C1EPv__DllFieldDemo_0x00001F8C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllFieldDemo:0x00001F8C _ZN23t_DllFieldDemo_00003184C1EPv set=fpreg
class t_DllFieldDemo_000005A0 {
public:
    t_DllFieldDemo_000005A0();
    virtual ~t_DllFieldDemo_000005A0();
    u8 pad_4[0x1c];
};
class t_DllFieldDemo_000005B8 {
public:
    t_DllFieldDemo_000005B8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllFieldDemo_000005A8(u32 id);
extern "C" void* f_DllFieldDemo_000005B0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllFieldDemo_00000188(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_c = 0; m_setup = setup; }
    void* operator new(unsigned int size, void* heap) { return f_DllFieldDemo_00000188(size, heap); }
    void* m_setup;
    u8 pad_4[8];
    void* m_c;
    u8 pad_10[4];
    Unk_Ptr m_14;
    t_DllFieldDemo_000005B8 m_heap;
};
class t_DllFieldDemo_00003184 : public t_DllFieldDemo_000005A0 {
public:
    t_DllFieldDemo_00003184(void* setup);
    virtual ~t_DllFieldDemo_00003184();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllFieldDemo_00003184::t_DllFieldDemo_00003184(void* setup) {
    m_heap = f_DllFieldDemo_000005B0(f_DllFieldDemo_000005A8(0x16), 0x184, 0x10000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
