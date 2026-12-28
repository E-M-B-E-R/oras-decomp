// file: src/main/unsorted/_ZN26t_DllSparringMenu_00006AE8C1EPv__DllSparringMenu_0x00005898.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllSparringMenu:0x00005898 _ZN26t_DllSparringMenu_00006AE8C1EPv set=fpreg
class t_DllSparringMenu_00000648 {
public:
    t_DllSparringMenu_00000648();
    virtual ~t_DllSparringMenu_00000648();
    u8 pad_4[0x1c];
};
class t_DllSparringMenu_00000660 {
public:
    t_DllSparringMenu_00000660();
    u8 pad_0[0x18];
};
extern "C" void* f_DllSparringMenu_00000650(u32 id);
extern "C" void* f_DllSparringMenu_00000658(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllSparringMenu_000002B0(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_setup = setup; m_1c = 0; m_71 = 0; m_12c = 0; }
    void* operator new(unsigned int size, void* heap) { return f_DllSparringMenu_000002B0(size, heap); }
    u8 pad_0[0x18]; void* m_setup; void* m_1c; u8 pad_20[8]; Unk_Ptr m_28; t_DllSparringMenu_00000660 m_heap; u8 pad_44[0x2d]; u8 m_71; u8 pad_72[0xba]; u8 m_12c; u8 pad_12d[3];
};
class t_DllSparringMenu_00006AE8 : public t_DllSparringMenu_00000648 {
public:
    t_DllSparringMenu_00006AE8(void* setup);
    virtual ~t_DllSparringMenu_00006AE8();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllSparringMenu_00006AE8::t_DllSparringMenu_00006AE8(void* setup) {
    m_heap = f_DllSparringMenu_00000658(f_DllSparringMenu_00000650(0x16), 0x163, 0x1000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
