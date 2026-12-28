// file: src/main/unsorted/_ZN3app11poke3select4ProcC1EPv__DllPoke3Select_0x00000B90.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllPoke3Select:0x00000B90 _ZN3app11poke3select4ProcC1EPv
class t_DllPoke3Select_0000020C {
public:
    t_DllPoke3Select_0000020C();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    u8 pad_4[0x1C];
};
class Unk_ProcListener {
public:
    virtual void Handle0(u32 a1);
};
class t_DllPoke3Select_00000214 {
public:
    t_DllPoke3Select_00000214();
    u32 m_words[6];
};
extern "C" void f_DllPoke3Select_0000021C(void* heap, u32 id, u32 size, u32 parent, s32 mode);
static inline void Create(void* heap, u32 parent, u32 size, s32 mode) {
    f_DllPoke3Select_0000021C(heap, parent & ~(mode >> 24), size, parent, mode);
}
namespace app { namespace poke3select {
class Proc : public t_DllPoke3Select_0000020C, public Unk_ProcListener {
public:
    Proc(void* param);
    virtual void Vf0();
    virtual void Handle0(u32 a1);
    t_DllPoke3Select_00000214 m_heap;
    u8 pad_3C[8];
    void* m_param;
    u8 m_done;
    u32 m_view;
};
Proc::Proc(void* param) : m_param(param), m_done(0), m_view(0) {
    Create(&m_heap, 0x107, 0x300000, 0x1000000);
}
} }
