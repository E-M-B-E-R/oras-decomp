// file: src/main/unsorted/_ZN24t_DllLangSelect_0000227CC1EPv__DllLangSelect_0x00001A54.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllLangSelect:0x00001A54 _ZN24t_DllLangSelect_0000227CC1EPv set=fpreg
class t_DllLangSelect_00000400 {
public:
    t_DllLangSelect_00000400();
    virtual ~t_DllLangSelect_00000400();
    u8 pad_4[0x1c];
};
class t_DllLangSelect_00000418 {
public:
    t_DllLangSelect_00000418();
    u8 pad_0[0x18];
};
extern "C" void* f_DllLangSelect_00000408(u32 id);
extern "C" void* f_DllLangSelect_00000410(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllLangSelect_000001D8(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_c = 0; m_setup = setup; }
    void* operator new(unsigned int size, void* heap) { return f_DllLangSelect_000001D8(size, heap); }
    void* m_setup; u8 pad_4[8]; void* m_c; u8 pad_10[8]; Unk_Ptr m_18; t_DllLangSelect_00000418 m_heap;
};
class t_DllLangSelect_0000227C : public t_DllLangSelect_00000400 {
public:
    t_DllLangSelect_0000227C(void* setup);
    virtual ~t_DllLangSelect_0000227C();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllLangSelect_0000227C::t_DllLangSelect_0000227C(void* setup) {
    m_heap = f_DllLangSelect_00000410(f_DllLangSelect_00000408(0x16), 0x1B2, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
