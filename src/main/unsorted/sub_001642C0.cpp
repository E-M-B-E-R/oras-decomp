// file: src/main/unsorted/sub_001642C0__0x001642C0.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x001642C0 sub_001642C0 set=fpreg
struct Unk_Values { u8 pad_0[0x20]; u16 at[2]; };
struct Unk_Entry { u32 flags; Unk_Values values; };
struct Unk_Table { u8 pad_0[0x10A0]; Unk_Entry* entries[1]; u8 pad_10A4[0x27A]; u16 at; };
extern "C" bool sub_0017E458(Unk_Table* me);
static void Put(Unk_Values* values, u32 which, u16 value) {
    values->at[which] = value;
}
static bool Set(Unk_Table* me, u32 which, u16 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Unk_Entry* entry = me->entries[me->at];
    Put(&entry->values, which, value);
    if (which == 0) {
        entry->flags |= 0x40;
    } else if (which == 1) {
        entry->flags |= 0x80;
    }
    return true;
}
extern "C" bool sub_001642C0(Unk_Table* me, u32 which, u16 value) {
    return Set(me, which, value);
}
