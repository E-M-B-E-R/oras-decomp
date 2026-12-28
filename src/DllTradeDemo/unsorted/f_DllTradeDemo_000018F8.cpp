// file: src/main/unsorted/_ZN23t_DllTradeDemo_000020E4C1EPv__DllTradeDemo_0x000018F8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllTradeDemo:0x000018F8 _ZN23t_DllTradeDemo_000020E4C1EPv set=fpreg
class t_DllTradeDemo_00000518 {
public:
    t_DllTradeDemo_00000518();
    virtual ~t_DllTradeDemo_00000518();
    u8 pad_4[0x1c];
};
class t_DllTradeDemo_00000530 {
public:
    t_DllTradeDemo_00000530();
    u8 pad_0[0x18];
};
extern "C" void* f_DllTradeDemo_00000520(u32 id);
extern "C" void* f_DllTradeDemo_00000528(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllTradeDemo_00000190(u32 size, void* heap);
struct Unk_Ptr { void* p; Unk_Ptr() : p(0) {} };
class Unk_Work {
public:
    Unk_Work(void* setup) { m_c = 0; m_setup = setup; }
    void* operator new(unsigned int size, void* heap) { return f_DllTradeDemo_00000190(size, heap); }
    void* m_setup; u8 pad_4[8]; void* m_c; u8 pad_10[8]; Unk_Ptr m_18; t_DllTradeDemo_00000530 m_heap;
};
class t_DllTradeDemo_000020E4 : public t_DllTradeDemo_00000518 {
public:
    t_DllTradeDemo_000020E4(void* setup);
    virtual ~t_DllTradeDemo_000020E4();
    void* m_heap;
    Unk_Work* m_work;
};
t_DllTradeDemo_000020E4::t_DllTradeDemo_000020E4(void* setup) {
    m_heap = f_DllTradeDemo_00000528(f_DllTradeDemo_00000520(0x16), 0x17B, 0x10000, 0, 0);
    m_work = new (m_heap) Unk_Work(setup);
}
