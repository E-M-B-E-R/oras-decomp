// file: src/main/unsorted/sub_001E8390__0x001E8390.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x001E8390 sub_001E8390
struct FlagHolder19C { u8 unk_0[0x19C]; u8 m_bits[8]; };
extern "C" bool sub_001E8390(const FlagHolder19C* me, s32 index) {
    s32 byte = index / 8;
    s32 bit = index % 8;
    return (me->m_bits[byte] & (1 << bit)) != 0;
}
