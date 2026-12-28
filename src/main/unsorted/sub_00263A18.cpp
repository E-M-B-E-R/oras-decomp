// file: src/main/unsorted/sub_00263A18__0x00263A18.cpp
// The same shape as DllField:0x000DAD3C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_000DAD3C_A {
    virtual void more0();
    virtual void more1();
    virtual void more2();
    virtual void more3();
    virtual void more4();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a, u32 b, u32 c);
};
struct Unk_00263A18 {
    u8 unk_0[0x8];
    Unk_000DAD3C_A* m_a;
    void sub_00263A18(u32 a, u32 b, u32 c);
};
//! 0x00263A18 sub_00263A18
void Unk_00263A18::sub_00263A18(u32 a, u32 b, u32 c) { if (m_a) m_a->vf2(a, b, c); }
