// file: src/main/unsorted/sub_0013EEB4__0x0013EEB4.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
//! 0x0013EEB4 sub_0013EEB4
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
extern "C" u32 sub_0013EEB4(const Unk_Table* object) {
    u32 id = 0x2001;
    return FindEntry(object, id)->unk_8;
}
