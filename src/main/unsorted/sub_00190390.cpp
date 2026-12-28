// file: src/main/unsorted/sub_00190390__0x00190390.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x00190390 sub_00190390
struct Unk_Entry { u32 flags; u8 pad_4[0x9C]; u16 kind : 8; u16 rest : 8; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static bool Mark(Unk_Entry* entry) {
    entry->kind = 0;
    entry->flags |= 0x10000;
    return true;
}
static bool Set(Unk_Table* me, u32 which) {
    if (!sub_0017E458(me)) {
        return false;
    }
    return Mark(Get(me, which));
}
extern "C" bool sub_00190390(Unk_Table* me, u32 which) { return Set(me, which); }
