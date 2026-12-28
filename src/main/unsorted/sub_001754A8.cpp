// file: src/main/unsorted/sub_001754A8__0x001754A8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x001754A8 sub_001754A8 set=fpreg
struct Unk_Node { Unk_Node* next; Unk_Node* prev; };
struct Unk_Owner { u8 pad_0[0x8]; Unk_Node list; };
struct Unk_Item { u8 pad_0[0x1ac]; Unk_Node node; };
extern "C" void sub_0017BA80(Unk_Item* item, u32 value);
static inline Unk_Item* ToItem(Unk_Node* node) { return reinterpret_cast<Unk_Item*>(reinterpret_cast<u8*>(node) - 0x1ac); }
struct Unk_Iterator { Unk_Node* at; Unk_Iterator(Unk_Node* node) : at(node) {} };
static inline Unk_Iterator End(Unk_Owner* self) { return Unk_Iterator(&self->list); }
static bool Differ(const Unk_Iterator& a, const Unk_Iterator& b) { return a.at != b.at; }
static void Step(Unk_Item* item, u32 value) { sub_0017BA80(item, value); }
extern "C" void sub_001754A8(Unk_Owner* self) {
    for (Unk_Node* at = self->list.next; Differ(Unk_Iterator(at), End(self)); ) {
        Unk_Node* now = at;
        at = at->next;
        Step(ToItem(now), 1);
    }
}
