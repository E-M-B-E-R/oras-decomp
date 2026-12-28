// file: src/main/unsorted/sub_004CEEFC__0x004CEEFC.cpp
#include "types.h"
// Type and field names are guesses.

//! 0x004CEEFC sub_004CEEFC
struct Unk_Owner { u8 pad_0[0x18]; void* m_part; };
extern "C" bool sub_0036EEFC(void* part);
extern "C" bool sub_004CEEFC(Unk_Owner* me) {
    if (me->m_part != 0 && sub_0036EEFC(me->m_part)) { return 1; } return 0;
}
