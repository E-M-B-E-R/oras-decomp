// file: src/main/unsorted/sub_001E8740__0x001E8740.cpp
// The same shape as 0x001E8390 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001E8740 sub_001E8740
struct FlagHolder19C { u8 unk_0[0x1A0]; u8 m_bits[8]; };
extern "C" bool sub_001E8740(const FlagHolder19C* me, s32 index) {
    s32 byte = index / 8;
    s32 bit = index % 8;
    return (me->m_bits[byte] & (1 << bit)) != 0;
}
