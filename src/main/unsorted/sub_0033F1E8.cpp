// file: src/main/unsorted/sub_0033F1E8__0x0033F1E8.cpp
// The same code as DllField:0x0000D7DC, for other callees and data; type and field names are guesses.
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_0000D6E8_B_0033F1E8 {
    void sub_0033E970();
};

struct Unk_DllField_0000D6E8_A_0033F1E8 {
    u8 unk_0[0x4];
    Unk_DllField_0000D6E8_B_0033F1E8* m_b;
};

struct Unk_DllField_0000D6E8_0033F1E8 {
    u8 unk_0[0x24];
    Unk_DllField_0000D6E8_A_0033F1E8* m_a;
    void sub_0033F1E8();
};
//! 0x0033F1E8 sub_0033F1E8
void Unk_DllField_0000D6E8_0033F1E8::sub_0033F1E8() { if (m_a && m_a->m_b) m_a->m_b->sub_0033E970(); }

struct Unk_000D3AD8_0002B8AC {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_0002B8AC();
};

