// file: src/main/unsorted/sub_004CD704__0x004CD704.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004CD704 sub_004CD704 set=fpreg
extern "C" u32 sub_002FF220(const char* name);
struct Unk_Table { u32 unk_0; u32 names; };
extern "C" u32 sub_004B9FBC(u32* names, const char* name, u32 length);
static u32 Find(Unk_Table* table, const char* name) {
    const char* text = name;
    return sub_004B9FBC(&table->names, text, sub_002FF220(text));
}
struct Unk_Part { u8 pad_0[0x10C]; Unk_Table* table; };
struct Unk_Row { Unk_Part* part; u8 pad_4[0x28]; };
struct Unk_Holder { u8 pad_0[0x34]; Unk_Row* rows; };
struct Unk_Owner { u8 pad_0[0x28]; Unk_Holder* holder; };
extern "C" s32 sub_004CD704(Unk_Owner* self, s32 index, const char* name) {
    Unk_Table* table = self->holder->rows[index].part->table;
    if (table != 0) {
        u32 found = Find(table, name);
        if (found != 0xFFFF) {
            return found;
        }
    }
    return -1;
}
