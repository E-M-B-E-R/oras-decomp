// file: src/main/unsorted/sub_0017CE40__0x0017CE40.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0017CE40 sub_0017CE40
struct Unk_Entry { u16 id; u16 pad_2; u32 value; u32 unk_8; };
struct Unk_Table { u8 pad_0[0x14]; Unk_Entry entries[2]; };
static inline const Unk_Entry* FindEntry(const Unk_Table* object, u32 id) {
    if (object->entries[0].id == id) {
        return &object->entries[0];
    }
    if (object->entries[1].id == id) {
        return &object->entries[1];
    }
    return 0;
}
extern "C" const u8* sub_0017CE40(const Unk_Table* object) {
    u32 id = 0x6801;
    return reinterpret_cast<const u8*>(object) + FindEntry(object, id)->value;
}
