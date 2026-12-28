// file: src/main/unsorted/sub_004BF644__0x004BF644.cpp
// The same shape as 0x0013EEF4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004BF644 sub_004BF644
struct Unk_Entry { u16 id; u16 pad_2; u32 value; u32 unk_8; };
struct Unk_Table { u8 pad_0[0x14]; Unk_Entry entries[3]; };
static inline const Unk_Entry* FindEntry(const Unk_Table* object, u32 id) {
    if (object->entries[0].id == id) {
        return &object->entries[0];
    }
    if (object->entries[1].id == id) {
        return &object->entries[1];
    }
    if (object->entries[2].id == id) {
        return &object->entries[2];
    }
    return 0;
}
extern "C" u32 sub_004BF644(const Unk_Table* object) {
    u32 id = 0x4002;
    return FindEntry(object, id)->value;
}
