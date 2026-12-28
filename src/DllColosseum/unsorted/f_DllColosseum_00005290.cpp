// file: src/main/unsorted/_ZN23t_DllColosseum_000069F4C1EPv__DllColosseum_0x00005290.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! DllColosseum:0x00005290 _ZN23t_DllColosseum_000069F4C1EPv set=fpreg
class t_DllColosseum_00000600 {
public:
    t_DllColosseum_00000600();
    virtual void Vf0();
    u8 pad_4[0x1C];
};
extern "C" void* f_DllColosseum_000002C8(u32);
extern "C" void* f_DllColosseum_00000608(void*, u32, u32, u32, u32);
class t_DllColosseum_000069F4 : public t_DllColosseum_00000600 {
public:
    t_DllColosseum_000069F4(void* param);
    virtual void Vf0();
    void* m_heap;
    void* m_work;
    void* m_param;
};
t_DllColosseum_000069F4::t_DllColosseum_000069F4(void* param) : m_work(0), m_param(param) {
    m_heap = f_DllColosseum_00000608(f_DllColosseum_000002C8(0x17), 0x118, 0x120000, 0, 0);
}
