// file: src/main/unsorted/_ZN27t_DllPssPlaySelect_000022E0C1EPv__DllPssPlaySelect_0x00000D9C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllPssPlaySelect:0x00000D9C _ZN27t_DllPssPlaySelect_000022E0C1EPv
class t_DllPssPlaySelect_000002A8 {
public:
    t_DllPssPlaySelect_000002A8();
    virtual ~t_DllPssPlaySelect_000002A8();
    u8 pad_4[0x1c];
};
class t_DllPssPlaySelect_000002B8 {
public:
    t_DllPssPlaySelect_000002B8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllPssPlaySelect_00000210(u32 id);
extern "C" void* f_DllPssPlaySelect_000002B0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllPssPlaySelect_00000220(u32 size, void* heap);
class t_DllPssPlaySelect_00002250;
extern "C" void f_DllPssPlaySelect_000007D8(t_DllPssPlaySelect_00002250* work);
class t_DllPssPlaySelect_00002250 {
public:
    t_DllPssPlaySelect_00002250(void* param) {
        m_4 = 0;
        m_25 = 0;
        m_param = param;
        f_DllPssPlaySelect_000007D8(this);
    }
    virtual ~t_DllPssPlaySelect_00002250();
    void* operator new(unsigned int size, void* heap) { return f_DllPssPlaySelect_00000220(size, heap); }
    void* m_4;
    t_DllPssPlaySelect_000002B8 m_heap;
    void* m_param;
    u8 m_24;
    u8 m_25;
};
class t_DllPssPlaySelect_000022E0 : public t_DllPssPlaySelect_000002A8 {
public:
    t_DllPssPlaySelect_000022E0(void* param);
    virtual ~t_DllPssPlaySelect_000022E0();
    void* m_heap;
    t_DllPssPlaySelect_00002250* m_work;
    void* m_param;
};
t_DllPssPlaySelect_000022E0::t_DllPssPlaySelect_000022E0(void* param) : m_param(param) {
    m_heap = f_DllPssPlaySelect_000002B0(f_DllPssPlaySelect_00000210(0xED), 0x9E, 0x800, 0, 0);
    m_work = new (m_heap) t_DllPssPlaySelect_00002250(param);
}
