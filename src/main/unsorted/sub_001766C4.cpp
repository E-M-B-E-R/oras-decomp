// file: src/main/unsorted/sub_001766C4__0x001766C4.cpp
// The same shape as 0x0017664C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001766C4 sub_001766C4
struct Unk_Ref { u32 type; u32 offset; };
struct Unk_RefTable { u32 count; Unk_Ref refs[1]; };
struct Unk_Info { u8 pad_0[0x2C]; u32 tableOffset; };
extern "C" const void* sub_001766C4(const Unk_Info* info, u32 id) {
    if ((id >> 24) != 4) { return 0; }
    const Unk_RefTable* table = reinterpret_cast<const Unk_RefTable*>(reinterpret_cast<const u8*>(info) + info->tableOffset);
    u32 index = id & 0xffffff;
    if (index >= table->count) { return 0; }
    return reinterpret_cast<const u8*>(table) + table->refs[index].offset;
}
