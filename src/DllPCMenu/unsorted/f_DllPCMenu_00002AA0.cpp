// file: src/main/unsorted/_ZN20t_DllPCMenu_00003444C1EPv__DllPCMenu_0x00002AA0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllPCMenu:0x00002AA0 _ZN20t_DllPCMenu_00003444C1EPv
class t_DllPCMenu_00000518 {
public:
    t_DllPCMenu_00000518();
    virtual ~t_DllPCMenu_00000518();
    u8 pad_4[0x1C];
};
class t_DllPCMenu_00000520 {
public:
    t_DllPCMenu_00000520();
    u8 pad_0[0x18];
};
extern "C" void* f_DllPCMenu_00000300(u32 id);
extern "C" void* f_DllPCMenu_00000308(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllPCMenu_000002F8(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* heap, void* setup) : m_0(heap) { m_setup = setup; m_18 = 0; }
    void* operator new(unsigned int size, void* heap) { return f_DllPCMenu_000002F8(size, heap); }
    void* m_0;
    void* m_setup;
    u8 pad_8[0x10];
    void* m_18;
    u8 pad_1C[0xC];
    Unk_Ptr m_28;
    t_DllPCMenu_00000520 m_inner;
    
};
class t_DllPCMenu_00003444 : public t_DllPCMenu_00000518 {
public:
    t_DllPCMenu_00003444(void* setup);
    virtual ~t_DllPCMenu_00003444();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllPCMenu_00003444::t_DllPCMenu_00003444(void* setup) {
    m_heap = f_DllPCMenu_00000308(f_DllPCMenu_00000300(0x16), 0x114, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(m_heap, setup);
}
