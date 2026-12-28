// file: src/main/unsorted/sub_0017A1DC__0x0017A1DC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x0017A1DC sub_0017A1DC set=fpreg
struct Unk_Entry { u32 flags; u8 pad_4[0x36]; u16 unk_3A; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static void Mark(Unk_Entry* entry, u16 value) {
    entry->unk_3A = value;
    entry->flags |= 0x400000;
}
static bool Set(Unk_Table* me, u32 which, u16 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Mark(Get(me, which), value);
    return true;
}
extern "C" bool sub_0017A1DC(Unk_Table* me, u32 which, u16 value) {
    return Set(me, which, value);
}
