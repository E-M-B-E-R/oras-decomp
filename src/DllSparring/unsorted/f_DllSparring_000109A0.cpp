// file: src/main/unsorted/_ZN3app8sparring4ProcC1EPv__DllSparring_0x000109A0.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

//! DllSparring:0x000109A0 _ZN3app8sparring4ProcC1EPv
class t_DllSparring_000007F0 {
public:
    t_DllSparring_000007F0();
    virtual ~t_DllSparring_000007F0();
    u8 pad_4[0x1C];
};
extern "C" void* f_DllSparring_000007F8(u32 id);
extern "C" void* f_DllSparring_00000360(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllSparring_00000180(u32 size, void* heap);
class t_DllSparring_00006F6C {
public:
    t_DllSparring_00006F6C(void* setup);
    void* operator new(unsigned int size, void* heap) { return f_DllSparring_00000180(size, heap); }
    u8 pad_0[0x2C8];
};
namespace app {
namespace sparring {
class Proc : public t_DllSparring_000007F0 {
public:
    Proc(void* setup);
    virtual ~Proc();
    void* m_heap;
    t_DllSparring_00006F6C* m_work;
};
Proc::Proc(void* setup) {
    m_heap = f_DllSparring_00000360(f_DllSparring_000007F8(0x16), 0x123, 0x1000, 0, 0);
    m_work = new (m_heap) t_DllSparring_00006F6C(setup);
}
}
}
