// file: src/main/unsorted/sub_0017664C__0x0017664C.cpp
#include "types.h"
// All type and field names are guesses; only the offsets are the game's.
//! 0x0017664C sub_0017664C
struct Unk_Ref { u32 type; u32 offset; };
struct Unk_RefTable { u32 count; Unk_Ref refs[1]; };
struct Unk_Info { u8 pad_0[0x14]; u32 tableOffset; };
extern "C" const void* sub_0017664C(const Unk_Info* info, u32 id) {
    if ((id >> 24) != 3) { return 0; }
    const Unk_RefTable* table = reinterpret_cast<const Unk_RefTable*>(reinterpret_cast<const u8*>(info) + info->tableOffset);
    u32 index = id & 0xffffff;
    if (index >= table->count) { return 0; }
    return reinterpret_cast<const u8*>(table) + table->refs[index].offset;
}
