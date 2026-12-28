// file: src/main/unsorted/sub_004EA730__0x004EA730.cpp
// Structure and field names are guesses.
#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x004EA730 sub_004EA730
struct FlagHolder1A8 { u8 unk_0[0x1A8]; u16 m_flags; };
extern "C" bool sub_004EA730(const FlagHolder1A8* me) {
    if (me->m_flags & 2) {
        return true;
    }
    return false;
}
