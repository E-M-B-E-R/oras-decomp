// file: src/main/unsorted/sub_0017A234__0x0017A234.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0017A234 sub_0017A234 set=fpreg
struct Unk_Entry { u32 flags; u8 pad_4[0x38]; u16 unk_3C; u16 unk_3E; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static void Mark(Unk_Entry* entry, u16 a, u16 b) {
    entry->unk_3C = a;
    entry->unk_3E = b;
    entry->flags |= 0x800000;
}
static bool Set(Unk_Table* me, u32 which, u16 a, u16 b) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Mark(Get(me, which), a, b);
    return true;
}
extern "C" bool sub_0017A234(Unk_Table* me, u32 which, u16 a, u16 b) {
    return Set(me, which, a, b);
}
