// file: src/main/unsorted/_ZN23t_DllBoxSearch_000068D4C1EPv__DllBoxSearch_0x0000509C.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef unsigned long long u64;

//! DllBoxSearch:0x0000509C _ZN23t_DllBoxSearch_000068D4C1EPv
class t_DllBoxSearch_00000590 {
public:
    t_DllBoxSearch_00000590();
    virtual ~t_DllBoxSearch_00000590();
    u8 pad_4[0x1C];
};
class t_DllBoxSearch_00000598 {
public:
    t_DllBoxSearch_00000598();
    u8 pad_0[0x18];
};
extern "C" void* f_DllBoxSearch_000001C8(u32 id);
extern "C" void* f_DllBoxSearch_000001D0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllBoxSearch_000001D8(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class t_DllBoxSearch_000068B4 {
public:
    t_DllBoxSearch_000068B4(void* setup) { m_setup = setup; m_18 = 0; }
    void* operator new(unsigned int size, void* heap) { return f_DllBoxSearch_000001D8(size, heap); }
    virtual ~t_DllBoxSearch_000068B4();
    void* m_setup;
    u8 pad_8[0x10];
    void* m_18;
    u8 pad_1C[0xC];
    Unk_Ptr m_28;
    t_DllBoxSearch_00000598 m_inner;
    u8 pad_44[8];
};
class t_DllBoxSearch_000068D4 : public t_DllBoxSearch_00000590 {
public:
    t_DllBoxSearch_000068D4(void* setup);
    virtual ~t_DllBoxSearch_000068D4();
    void* m_heap;
    t_DllBoxSearch_000068B4* m_work;
};
t_DllBoxSearch_000068D4::t_DllBoxSearch_000068D4(void* setup) {
    m_heap = f_DllBoxSearch_000001D0(f_DllBoxSearch_000001C8(0x16), 0x154, 0x1000, 0, 0);
    m_work = new (m_heap) t_DllBoxSearch_000068B4(setup);
}
