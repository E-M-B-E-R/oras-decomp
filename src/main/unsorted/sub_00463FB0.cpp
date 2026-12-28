// file: src/main/unsorted/sub_00463FB0__0x00463FB0.cpp
// The same shape as 0x00463F68 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00463FB0 sub_00463FB0 set=fpreg
struct Row40 { u32 m_words[10]; };
struct RowHolder { u8 unk_0[0x110]; Row40 m_rows[4]; };
extern "C" void sub_00463FB0(const RowHolder* me, u32 index, Row40* out) {
    const Row40& row = me->m_rows[index];
    *out = row;
}
