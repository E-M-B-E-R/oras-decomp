// file: src/main/unsorted/sub_00475E20__0x00475E20.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00475E20 sub_00475E20
struct Unk_Owner { u8 pad_0[0x20]; void* m_part; };
extern "C" bool sub_003ADDB0(void* part, u32 index);
extern "C" bool sub_00475E20(Unk_Owner* me, u32 index) {
    if (me->m_part != 0 && sub_003ADDB0(me->m_part, index + 2)) {
        return true;
    }
    return false;
}
