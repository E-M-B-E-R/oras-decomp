// file: src/main/unsorted/sub_00164400__0x00164400.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x00164400 sub_00164400
struct Unk_Entry { u32 flags; u8 pad_4[0x1A]; u16 unk_1E; };
struct Unk_Table { u8 pad_0[0x10A0]; Unk_Entry* entries[1]; u8 pad_10A4[0x27A]; u16 at; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me) { return me->entries[me->at]; }
static void Mark(Unk_Entry* entry, u16 value) {
    entry->unk_1E = value;
    entry->flags |= 0x40000000;
}
static bool Set(Unk_Table* me, u32 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    if (value != 0 && value != 1) {
        return false;
    }
    Mark(Get(me), value);
    return true;
}
extern "C" bool sub_00164400(Unk_Table* me, u32 value) { return Set(me, value); }
