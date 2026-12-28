// file: src/main/unsorted/sub_001947D4__0x001947D4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001947D4 sub_001947D4
struct Unk_Entry { u32 flags; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static void Mark(Unk_Entry* entry) {
    entry->flags |= 0x10;
}
static bool Set(Unk_Table* me, u32 which) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Mark(Get(me, which));
    return true;
}
extern "C" bool sub_001947D4(Unk_Table* me, u32 which) {
    return Set(me, which);
}
