// file: src/main/unsorted/sub_0017A020__0x0017A020.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0017A020 sub_0017A020
struct Unk_Values { u32 unk_0; f32 at[2]; };
struct Unk_Entry { u32 flags; Unk_Values values; };
struct Unk_Table { u8 pad_0[0x10A0]; Unk_Entry* entries[1]; u8 pad_10A4[0x27A]; u16 at; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me) { return me->entries[me->at]; }
static void Put(Unk_Values* values, u32 which, f32 value) { values->at[which] = value; }
extern "C" void sub_0017A020(Unk_Table* me, u32 which, f32 value) {
    if (!sub_0017E458(me)) {
        return;
    }
    Unk_Entry* entry = Get(me);
    Put(&entry->values, which, value);
    if (which == 0) {
        entry->flags |= 0x1000000;
    } else if (which == 1) {
        entry->flags |= 0x2000000;
    }
}
