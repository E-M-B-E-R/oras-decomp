// file: src/main/unsorted/_ZN3app3bag4ProcC1EPv__DllBag_0x000141A0.cpp
#include "types.h"
// The bag's process: it makes its own heap and the work that lives in it. Names of fields and helpers are guesses.
//! DllBag:0x000141A0 _ZN3app3bag4ProcC1EPv
class t_DllBag_00000C98 {
public:
    t_DllBag_00000C98();
    virtual ~t_DllBag_00000C98();
    u8 pad_4[0x1C];
};
extern "C" void* f_DllBag_00000CA0(u32 id);
extern "C" void* f_DllBag_00000CA8(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllBag_00000760(u32 size, void* heap);
class t_DllBag_00011B94 {
public:
    t_DllBag_00011B94(void* setup, void* heap);
    void* operator new(unsigned int size, void* heap) { return f_DllBag_00000760(size, heap); }
    u8 pad_0[0x74];
};
namespace app {
namespace bag {
class Proc : public t_DllBag_00000C98 {
public:
    Proc(void* setup);
    virtual ~Proc();
    void* m_heap;
    t_DllBag_00011B94* m_work;
};
Proc::Proc(void* setup) {
    m_heap = f_DllBag_00000CA8(f_DllBag_00000CA0(0x16), 0xCB, 0x1000, 0, 0);
    m_work = new (m_heap) t_DllBag_00011B94(setup, m_heap);
}
}
}
