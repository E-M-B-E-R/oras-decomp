// file: src/main/unsorted/sub_0016426C__0x0016426C.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x0016426C sub_0016426C
struct Unk_Entry { u32 flags; u8 pad_4[0x18]; u16 volume; };
struct Unk_Table { u8 pad_0[0x10A0]; Unk_Entry* entries[1]; u8 pad_10A4[0x27A]; u16 at; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me) { return me->entries[me->at]; }
static void Mark(Unk_Entry* entry, u16 value) {
    entry->volume = value;
    entry->flags |= 0x20000000;
}
static bool Set(Unk_Table* me, u32 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    if (value >= 0x8000) {
        value = 0x7FFF;
    }
    Mark(Get(me), value);
    return true;
}
extern "C" bool sub_0016426C(Unk_Table* me, u32 value) {
    return Set(me, value);
}
