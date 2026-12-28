// file: src/main/unsorted/sub_001641D4__0x001641D4.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x001641D4 sub_001641D4
struct Unk_Entry { u32 flags; u8 pad_4[0x1E]; u16 volume; };
struct Unk_Table { u8 pad_0[0x10A0]; Unk_Entry* entries[1]; u8 pad_10A4[0x27A]; u16 at; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me) { return me->entries[me->at]; }
static void Mark(Unk_Entry* entry, u16 value) {
    entry->volume = value;
    entry->flags |= 0x80000000;
}
static bool Set(Unk_Table* me, u32 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    if (value > 0x8000) {
        value = 0x8000;
    }
    Mark(Get(me), value);
    return true;
}
extern "C" bool sub_001641D4(Unk_Table* me, u32 value) {
    return Set(me, value);
}
