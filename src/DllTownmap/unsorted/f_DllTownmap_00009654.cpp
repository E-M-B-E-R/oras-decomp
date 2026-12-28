// file: src/main/unsorted/_ZN21t_DllTownmap_0000F480C1EPv__DllTownmap_0x00009654.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllTownmap:0x00009654 _ZN21t_DllTownmap_0000F480C1EPv set=fpreg
class t_DllTownmap_00000908 {
public:
    t_DllTownmap_00000908();
    virtual void Vf0();
    u8 pad_4[0x1C];
};
extern "C" void* f_DllTownmap_00000910(u32);
extern "C" void* f_DllTownmap_00000918(void*, u32, u32, u32, u32);
class t_DllTownmap_0000F480 : public t_DllTownmap_00000908 {
public:
    t_DllTownmap_0000F480(void* param);
    virtual void Vf0();
    void* m_heap;
    void* m_work;
    void* m_param;
};
t_DllTownmap_0000F480::t_DllTownmap_0000F480(void* param) : m_work(0), m_param(param) {
    m_heap = f_DllTownmap_00000918(f_DllTownmap_00000910(0x16), 0xCE, 0x19000, 0, 0);
}
