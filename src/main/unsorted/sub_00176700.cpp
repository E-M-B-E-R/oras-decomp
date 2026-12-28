// file: src/main/unsorted/sub_00176700__0x00176700.cpp
// The same shape as 0x0017664C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00176700 sub_00176700
struct Unk_Ref { u32 type; u32 offset; };
struct Unk_RefTable { u32 count; Unk_Ref refs[1]; };
struct Unk_Info { u8 pad_0[0xC]; u32 tableOffset; };
extern "C" const void* sub_00176700(const Unk_Info* info, u32 id) {
    if ((id >> 24) != 2) { return 0; }
    const Unk_RefTable* table = reinterpret_cast<const Unk_RefTable*>(reinterpret_cast<const u8*>(info) + info->tableOffset);
    u32 index = id & 0xffffff;
    if (index >= table->count) { return 0; }
    return reinterpret_cast<const u8*>(table) + table->refs[index].offset;
}
