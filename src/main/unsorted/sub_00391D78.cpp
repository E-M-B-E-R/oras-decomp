// file: src/main/unsorted/sub_00391D78__0x00391D78.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00391D78 sub_00391D78
struct Unk_Row { u8 pad_0[0x1C]; u32 m_value; };
struct Unk_Rows { u8 pad_0[0x1E]; s16 m_count; u8 pad_20[4]; Unk_Row* m_rows; };
extern "C" void sub_00391D78(Unk_Rows* me, s32 index, u32 value) {
    if (index >= 0 && index < me->m_count) { me->m_rows[index].m_value = value; }
}
