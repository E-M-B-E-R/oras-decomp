// file: src/main/unsorted/sub_0018CD7C__0x0018CD7C.cpp
// The same shape as 0x0016B494 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0018CD7C sub_0018CD7C
struct Unk_Reference { u16 id; u16 pad_2; u32 at; u32 size; };
struct Unk_Block {
    u8 pad_0[0x10];
    u16 count;
    u16 pad_12;
    Unk_Reference rows[1];
};
static inline const Unk_Reference* Find(u32 id, s32 count, const Unk_Reference* rows) {
    const Unk_Reference* row = rows;
    for (s32 i = 0; i < count; i++) {
        if (row[i].id == id) {
            return &row[i];
        }
    }
    return 0;
}
extern "C" const u8* sub_0018CD7C(const Unk_Block* block) {
    const u8* found = 0;
    const Unk_Reference* entry = Find(0x5001, block->count, block->rows);
    if (entry != 0 && entry->at != 0) {
        found = reinterpret_cast<const u8*>(block) + entry->at;
    }
    return found;
}
