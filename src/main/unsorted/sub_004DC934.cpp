#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x28];
    Vec3 m_pos;
    void sub_004DC934(Vec3* out);
};

//! code.bin:0x004DC934 sub_004DC934
void Unk_000D9C90::sub_004DC934(Vec3* out) { *out = m_pos; }

