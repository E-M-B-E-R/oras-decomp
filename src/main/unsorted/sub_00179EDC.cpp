// file: src/main/unsorted/sub_00179EDC__0x00179EDC.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x00179EDC sub_00179EDC
struct Unk_Entry { u32 flags; u8 pad_4[0x30]; f32 unk_34; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static void Mark(Unk_Entry* entry, f32 value) {
    entry->unk_34 = value;
    entry->flags |= 0x40000;
}
static bool Set(Unk_Table* me, u32 which, f32 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Mark(Get(me, which), value);
    return true;
}
extern "C" bool sub_00179EDC(Unk_Table* me, u32 which, f32 value) {
    return Set(me, which, value);
}
