// file: src/main/unsorted/_ZN6netapp12friend_entry4ProcC1EPv__DllFriendEntry_0x00002448.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllFriendEntry:0x00002448 _ZN6netapp12friend_entry4ProcC1EPv
class t_DllFriendEntry_00000468 {
public:
    t_DllFriendEntry_00000468();
    virtual ~t_DllFriendEntry_00000468();
    u8 pad_4[0x1C];
};
extern "C" void* f_DllFriendEntry_00000268(u32 id);
extern "C" void* f_DllFriendEntry_00000470(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllFriendEntry_00000250(u32 size, void* heap);
class t_DllFriendEntry_00001C0C {
public:
    t_DllFriendEntry_00001C0C(void* setup);
    void* operator new(unsigned int size, void* heap) { return f_DllFriendEntry_00000250(size, heap); }
    u8 pad_0[0xB80];
};
namespace netapp { namespace friend_entry {
class Proc : public t_DllFriendEntry_00000468 {
public:
    Proc(void* setup);
    virtual ~Proc();
    void* m_heap;
    t_DllFriendEntry_00001C0C* m_work;
    void* m_setup;
};
Proc::Proc(void* setup) : m_setup(setup) {
    m_heap = f_DllFriendEntry_00000470(f_DllFriendEntry_00000268(0x16), 0x18c, 0x2000, 0, 0);
    m_work = new (m_heap) t_DllFriendEntry_00001C0C(setup);
}
} }
