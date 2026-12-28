// file: src/main/unsorted/_ZN27t_DllPssIconSelect_00004578C1EPv__DllPssIconSelect_0x00002C5C.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess, only the offsets and calls are the game's.
//! DllPssIconSelect:0x00002C5C _ZN27t_DllPssIconSelect_00004578C1EPv set=fpreg
class t_DllPssIconSelect_00000518 {
public:
    t_DllPssIconSelect_00000518();
    virtual ~t_DllPssIconSelect_00000518();
    u8 pad_4[0x1c];
};
class t_DllPssIconSelect_00000530 {
public:
    t_DllPssIconSelect_00000530();
    u8 pad_0[0x18];
};
extern "C" void* f_DllPssIconSelect_00000520(u32 id);
extern "C" void* f_DllPssIconSelect_00000528(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllPssIconSelect_000001D0(u32 size, void* heap);
extern "C" void* f_DllPssIconSelect_00000418();
extern "C" void* f_DllPssIconSelect_00000538();
class t_DllPssIconSelect_000044C0;
extern "C" void f_DllPssIconSelect_0000064C(t_DllPssIconSelect_000044C0* work);
class Unk_Main {
public:
    virtual ~Unk_Main();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};
class Unk_Listener { public: virtual void l0(); };
class t_DllPssIconSelect_000044C0 : public Unk_Main, public Unk_Listener {
public:
    t_DllPssIconSelect_000044C0(void* param) {
        m_460 = 0;
        m_485 = 0;
        m_param = param;
        m_486 = 0;
        m_458 = f_DllPssIconSelect_00000418();
        m_45C = f_DllPssIconSelect_00000538();
        f_DllPssIconSelect_0000064C(this);
    }
    virtual ~t_DllPssIconSelect_000044C0();
    void* operator new(unsigned int size, void* heap) { return f_DllPssIconSelect_000001D0(size, heap); }
    u8 pad_8[0x450]; void* m_458; void* m_45C; void* m_460; u32 m_464;
    t_DllPssIconSelect_00000530 m_heap; void* m_param; u8 m_484; u8 m_485; u8 m_486;
};
class t_DllPssIconSelect_00004578 : public t_DllPssIconSelect_00000518 {
public:
    t_DllPssIconSelect_00004578(void* param);
    virtual ~t_DllPssIconSelect_00004578();
    void* m_heap;
    t_DllPssIconSelect_000044C0* m_work;
    void* m_param;
};
t_DllPssIconSelect_00004578::t_DllPssIconSelect_00004578(void* param) : m_param(param) {
    m_heap = f_DllPssIconSelect_00000528(f_DllPssIconSelect_00000520(0x16), 0xb9, 0x4000, 0, 0);
    m_work = new (m_heap) t_DllPssIconSelect_000044C0(param);
}
