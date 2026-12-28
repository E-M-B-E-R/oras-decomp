// file: src/main/unsorted/sub_004EA770__0x004EA770.cpp
// The same shape as 0x004EA730 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004EA770 sub_004EA770
struct FlagHolder1A8 { u8 unk_0[0x1A8]; u16 m_flags; };
extern "C" bool sub_004EA770(const FlagHolder1A8* me) {
    if (me->m_flags & 1) {
        return true;
    }
    return false;
}
