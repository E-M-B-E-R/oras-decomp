// file: src/main/unsorted/sub_004CCF50__0x004CCF50.cpp
// The same shape as 0x004DC934 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0xF4];
    Vec3 m_pos;
    void sub_004CCF50(Vec3* out);
};
//! 0x004CCF50 sub_004CCF50
void Unk_000D9C90::sub_004CCF50(Vec3* out) { *out = m_pos; }
