// file: src/main/unsorted/_ZN3app11poke3select4Proc7Handle0Ej__DllPoke3Select_0x00000928.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPoke3Select:0x00000928 _ZN3app11poke3select4Proc7Handle0Ej
struct Unk_World { u8 pad_0[0x13140]; u32 m_party; };
struct Unk_Manager { u8 pad_0[0x1C]; Unk_World** m_world; };
extern "C" Unk_Manager* f_DllPoke3Select_000001CC(void*);
extern "C" void f_DllPoke3Select_000033C8(void*, void*, u32);
namespace app { namespace poke3select {
class Unk_ProcBase {
public:
    virtual void Vf0();
    u8 pad_4[0x1C];
};
class Unk_ProcListener {
public:
    virtual void Handle0(u32 a1);
};
class Proc : public Unk_ProcBase, public Unk_ProcListener {
public:
    virtual void Handle0(u32 a1);
    u8 pad_24[0x1C];
    void* m_data;
    u8 pad_44[4];
    u8 m_done;
};
void Proc::Handle0(u32 a1) {
    f_DllPoke3Select_000033C8(m_data, &(*f_DllPoke3Select_000001CC(this)->m_world)->m_party, a1);
    m_done = 1;
}
} }
