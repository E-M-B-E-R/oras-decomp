// file: src/main/unsorted/sub_00463F68__0x00463F68.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x00463F68 sub_00463F68 set=fpreg
struct Row40 { u32 m_words[10]; };
struct RowHolder { u8 unk_0[0x48]; Row40 m_rows[4]; };
extern "C" void sub_00463F68(const RowHolder* me, u32 index, Row40* out) {
    const Row40& row = me->m_rows[index];
    *out = row;
}
