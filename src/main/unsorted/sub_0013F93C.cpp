// file: src/main/unsorted/sub_0013F93C__0x0013F93C.cpp
#include "types.h"
// Type and field names are guesses.

//! 0x0013F93C sub_0013F93C
struct Unk_Owner { u8 pad_0[0x138]; void* m_part; };
extern "C" bool sub_0013EBCC(void* part);
extern "C" bool sub_0013F93C(Unk_Owner* me) {
    if (me->m_part != 0 && sub_0013EBCC(me->m_part)) { return 1; } return 0;
}
