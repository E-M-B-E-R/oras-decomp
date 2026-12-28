// file: src/main/unsorted/sub_0014DA0C__0x0014DA0C.cpp
// The same shape as 0x0033F1E8 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_0000D6E8_B_0014DA0C {
    void sub_001681C8();
};

struct Unk_DllField_0000D6E8_A_0014DA0C {
    u8 unk_0[0x10];
    Unk_DllField_0000D6E8_B_0014DA0C* m_b;
};

struct Unk_DllField_0000D6E8_0014DA0C {
    u8 unk_0[0x4C];
    Unk_DllField_0000D6E8_A_0014DA0C* m_a;
    void sub_0014DA0C();
};
//! 0x0014DA0C sub_0014DA0C
void Unk_DllField_0000D6E8_0014DA0C::sub_0014DA0C() { if (m_a && m_a->m_b) m_a->m_b->sub_001681C8(); }

struct Unk_000D3AD8_0002B8AC {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_0002B8AC();
};
