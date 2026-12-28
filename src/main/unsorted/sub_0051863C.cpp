// file: src/main/unsorted/sub_0051863C__0x0051863C.cpp
// The same shape as DllField:0x000DAD3C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_000DAD3C_A {
    virtual void more0();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a, u32 b, u32 c);
};
struct Unk_0051863C {
    u8 unk_0[0x4];
    Unk_000DAD3C_A* m_a;
    void sub_0051863C(u32 a, u32 b, u32 c);
};
//! 0x0051863C sub_0051863C
void Unk_0051863C::sub_0051863C(u32 a, u32 b, u32 c) { if (m_a) m_a->vf2(a, b, c); }
