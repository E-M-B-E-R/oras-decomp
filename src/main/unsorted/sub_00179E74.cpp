// file: src/main/unsorted/sub_00179E74__0x00179E74.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00179E74 sub_00179E74
struct Unk_More { u8 pad_0[0x34]; u8 unk_34; u8 value; };
struct Unk_Entry { u32 flags; Unk_More more; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static void Store(Unk_Table* me, u32 which, u8 on, u8 value) {
    Unk_Entry* entry = Get(me, which);
    Unk_More* more = &entry->more;
    more->unk_34 = on;
    if (on == 0) { more->value = value; }
    entry->flags |= 0x20000;
}
static bool Set(Unk_Table* me, u32 which, u8 on, u8 value) {
    if (!sub_0017E458(me)) { return false; }
    Store(me, which, on, value);
    return true;
}
extern "C" bool sub_00179E74(Unk_Table* me, u32 which, u8 on, u8 value) { return Set(me, which, on, value); }
