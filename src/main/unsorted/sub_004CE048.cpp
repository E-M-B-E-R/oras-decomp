// file: src/main/unsorted/sub_004CE048__0x004CE048.cpp
// The same shape as 0x004DC934 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0xE8];
    Vec3 m_pos;
    void sub_004CE048(Vec3* out);
};
//! 0x004CE048 sub_004CE048
void Unk_000D9C90::sub_004CE048(Vec3* out) { *out = m_pos; }
