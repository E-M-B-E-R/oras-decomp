// file: src/main/unsorted/sub_004C9300__0x004C9300.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x004C9300 sub_004C9300 set=fpreg
extern "C" u32 sub_002FF220(const char* name);
struct Unk_Table { u32 unk_0; u32 names; };
struct Unk_Holder { u8 pad_0[0x14]; Unk_Table* table; };
struct Unk_Owner { u8 pad_0[0xC]; Unk_Holder* holder; };
extern "C" u32 sub_004B9FBC(u32* names, const char* name, u32 length);
static u32 Find(Unk_Table* table, const char* name) {
    const char* text = name;
    return sub_004B9FBC(&table->names, text, sub_002FF220(text));
}
extern "C" s32 sub_004C9300(Unk_Owner* self, const char* name) {
    Unk_Table* table = self->holder->table;
    if (table != 0) {
        u32 found = Find(table, name);
        if (found != 0xFFFF) {
            return found;
        }
    }
    return -1;
}
