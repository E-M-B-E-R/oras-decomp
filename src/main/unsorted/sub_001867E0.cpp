// file: src/main/unsorted/sub_001867E0__0x001867E0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001867E0 sub_001867E0
struct Unk_Query { u16 count; u16 mask; u8 pad_4[0x14]; };
struct Unk_Defaults { u8 pad_0[0x19]; u8 unk_19; };
struct Unk_Pad { u32 ready; u32 unk_4; u32 open; u8 unk_C; s8 port; u8 buttons; u8 state; };
extern "C" void* sub_00186E38();
extern "C" u32 sub_0018C1B8(void* driver, s32 port, const Unk_Query* query);
extern "C" Unk_Defaults data_0068BBEC;
extern "C" u32 sub_001867E0(Unk_Pad* me, u16 mask) {
    if ((me->port == 0 || me->port == 1) && me->ready != 0 && me->open != 0) {
        Unk_Query query;
        query.mask = mask;
        query.count = 1;
        s32 port = me->port;
        u32 found = sub_0018C1B8(sub_00186E38(), port, &query);
        if ((mask & ~found) == 0) {
            me->buttons = mask;
        }
        if (me->buttons == 0) {
            me->state = data_0068BBEC.unk_19;
        }
        return found;
    }
    return 0;
}
