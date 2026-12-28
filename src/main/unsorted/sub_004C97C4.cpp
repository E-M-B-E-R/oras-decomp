// file: src/main/unsorted/sub_004C97C4__0x004C97C4.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C97C4 sub_004C97C4
struct Unk_Entry { u8 pad_0[8]; u32 flags; u32 unk_C[2]; void* curve; };
struct Unk_Table { u8 pad_0[0xC]; Unk_Entry** entries; u32 count; };
struct Unk_Owner { u8 pad_0[0xC]; Unk_Table* table; };
extern "C" void sub_0056D5E8(void* curve, u32 value);
extern "C" bool sub_004C97C4(Unk_Owner* self, s32 at, u32 value) {
    bool done = false;
    if (at >= 0 && self->table->count > (u32)at) {
        Unk_Entry* entry = self->table->entries[at];
        if ((entry->flags & 8) == 0) {
            sub_0056D5E8(entry->curve, value);
            done = true;
        }
    }
    return done;
}
