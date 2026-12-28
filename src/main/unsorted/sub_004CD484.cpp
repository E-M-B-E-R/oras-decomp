// file: src/main/unsorted/sub_004CD484__0x004CD484.cpp
// The same shape as 0x004C9300 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x004CD484 sub_004CD484 set=fpreg
extern "C" u32 sub_002FF220(const char* name);
struct Unk_Table { u32 unk_0; u32 names; };
struct Unk_Holder { u8 pad_0[0x94]; Unk_Table* table; };
struct Unk_Owner { u8 pad_0[0x28]; Unk_Holder* holder; };
extern "C" u32 sub_004B9FBC(u32* names, const char* name, u32 length);
static u32 Find(Unk_Table* table, const char* name) {
    const char* text = name;
    return sub_004B9FBC(&table->names, text, sub_002FF220(text));
}
extern "C" s32 sub_004CD484(Unk_Owner* self, const char* name) {
    Unk_Table* table = self->holder->table;
    if (table != 0) {
        u32 found = Find(table, name);
        if (found != 0xFFFF) {
            return found;
        }
    }
    return -1;
}
