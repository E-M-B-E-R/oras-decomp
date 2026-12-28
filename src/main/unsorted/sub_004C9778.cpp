// file: src/main/unsorted/sub_004C9778__0x004C9778.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! 0x004C9778 sub_004C9778
struct Unk_Entry { u8 pad_0[8]; u32 flags; void* curve; };
struct Unk_Table { u8 pad_0[0xC]; Unk_Entry** entries; u32 count; };
struct Unk_Owner { u8 pad_0[0xC]; Unk_Table* table; };
extern "C" void sub_0056D5E8(void* curve, u32 value);
extern "C" bool sub_004C9778(Unk_Owner* self, s32 at, u32 value) {
    bool done = false;
    if (at >= 0 && self->table->count > (u32)at) {
        Unk_Entry* entry = self->table->entries[at];
        if ((entry->flags & 0x20) == 0) {
            sub_0056D5E8(entry->curve, value);
            done = true;
        }
    }
    return done;
}
