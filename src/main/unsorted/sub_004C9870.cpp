// file: src/main/unsorted/sub_004C9870__0x004C9870.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x004C9870 sub_004C9870 set=fpreg
extern "C" u32 sub_002FF220(const char* name);
struct Unk_Table { u32 unk_0; u32 names; };
extern "C" u32 sub_004B9FBC(u32* names, const char* name, u32 length);
static u32 Find(Unk_Table* table, const char* name) {
    const char* text = name;
    return sub_004B9FBC(&table->names, text, sub_002FF220(text));
}
struct Unk_Data { u8 pad_0[0x18]; Unk_Table table; };
struct Unk_Holder { u8 pad_0[0x30]; Unk_Data* data; };
struct Unk_Owner { u8 pad_0[0x40]; Unk_Holder* holder; };
extern "C" s32 sub_004C9870(Unk_Owner* self, const char* name) {
    if (self->holder != 0) {
        u32 found = Find(&self->holder->data->table, name);
        if (found != 0xFFFF) {
            return found;
        }
    }
    return -1;
}
