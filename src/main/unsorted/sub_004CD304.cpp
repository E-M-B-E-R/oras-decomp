// file: src/main/unsorted/sub_004CD304__0x004CD304.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x004CD304 sub_004CD304
extern "C" u32 sub_002FF220(const char* name);
struct Unk_Table { u32 unk_0; u32 names; };
extern "C" u32 sub_004B9FBC(u32* names, const char* name, u32 length);
static u32 Find(Unk_Table* table, const char* name) {
    const char* text = name;
    return sub_004B9FBC(&table->names, text, sub_002FF220(text));
}

struct Unk_Row { u8 pad_0[0x34]; Unk_Table* table; };
struct Unk_Holder { u8 pad_0[0x40]; Unk_Row* rows; };
struct Unk_Owner { u8 pad_0[0x28]; Unk_Holder* holder; };
static Unk_Table* TableOf(Unk_Owner* self, u32 row) { return self->holder->rows[row].table; }
extern "C" s32 sub_004CD304(Unk_Owner* self, u32 row, const char* name) {
    Unk_Table* table = TableOf(self, row);
    if (table != 0) {
        u32 found = Find(table, name);
        if (found != 0xFFFF) {
            return found;
        }
    }
    return -1;
}
