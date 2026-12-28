// file: src/main/unsorted/sub_00322204__0x00322204.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00322204 sub_00322204
struct Unk_Pool { u8 pad_0[0x10]; u32 list; u32 head; };
struct Unk_Link { u32 words[2]; Unk_Link* Get() { return this; } };
struct Unk_Item { u32 unk_0; Unk_Link node; Unk_Pool* pool; Unk_Link* Node() { return &node; } };
extern "C" void sub_0017A868(void* list, void* at, void* node);
static void Insert(void* at, void* list, Unk_Item* item) { sub_0017A868(list, at, &item->node); }
extern "C" void sub_00322204(Unk_Pool* self, Unk_Item* at, Unk_Item* item) {
    Insert(&at->node, &self->list, item);
    item->pool = self;
}
