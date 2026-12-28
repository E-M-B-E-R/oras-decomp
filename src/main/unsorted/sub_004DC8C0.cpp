// file: src/main/unsorted/sub_004DC8C0__0x004DC8C0.cpp
// The same shape as 0x004DC934 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x1C];
    Vec3 m_pos;
    void sub_004DC8C0(Vec3* out);
};
//! 0x004DC8C0 sub_004DC8C0
void Unk_000D9C90::sub_004DC8C0(Vec3* out) { *out = m_pos; }
