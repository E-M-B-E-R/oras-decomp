// file: src/main/unsorted/sub_004C72E0__0x004C72E0.cpp
#include "types.h"
// Type and field names are guesses.

//! 0x004C72E0 sub_004C72E0
struct Unk_Owner { u8 pad_0[0x4]; void* m_part; };
extern "C" bool sub_0013F8DC(void* part);
extern "C" bool sub_004C72E0(Unk_Owner* me) {
    if (me->m_part != 0 && sub_0013F8DC(me->m_part)) { return 1; } return 0;
}
