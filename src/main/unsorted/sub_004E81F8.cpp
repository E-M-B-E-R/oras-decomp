// file: src/main/unsorted/sub_004E81F8__0x004E81F8.cpp
// The same code as 0x0045A920, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x004E81F8 sub_004E81F8
struct Unk_Entry {
    u16 unk_0;
    u16 id;
    u8 pad_4[0x3DC];
};
struct Unk_Entries {
    u8 pad_0[0x32C];
    u8 first[2];
    u16 firstId;
    u8 pad_330[0x310];
    Unk_Entry entries[30];
};
static inline Unk_Entry* Find(Unk_Entries* self, u32 id, u32 none) {
    Unk_Entry* entry = self->entries;
    for (u32 i = 0; i < 30; i++, entry++) {
        if (entry->id != none && entry->id == id) {
            return entry;
        }
    }
    return 0;
}
extern "C" void* sub_004E81F8(Unk_Entries* self, u32 id, u32* isFirst) {
    u32 none = 0xFFFF;
    if (id != none) {
        if (self->firstId == id) {
            if (isFirst != 0) {
                *isFirst = 1;
            }
            return self->first;
        }
        Unk_Entry* entry = Find(self, id, none);
        if (entry != 0) {
            if (isFirst != 0) {
                *isFirst = 0;
            }
            return entry;
        }
    }
    return 0;
}
