// file: src/main/unsorted/sub_0011BF64__0x0011BF64.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0011BF64 sub_0011BF64 set=fpreg
struct Unk_Node { Unk_Node* next; Unk_Node* prev; };
struct Unk_Owner { u32 unk_0; Unk_Node list; };
struct Unk_Item { u8 pad_0[0xFC]; Unk_Node node; };
extern "C" void sub_00127CF8(Unk_Item* item, u32 value);
static inline Unk_Item* ToItem(Unk_Node* node) { return reinterpret_cast<Unk_Item*>(reinterpret_cast<u8*>(node) - 0xFC); }
struct Unk_Iterator { Unk_Node* at; Unk_Iterator(Unk_Node* node) : at(node) {} };
static inline Unk_Iterator End(Unk_Owner* self) { return Unk_Iterator(&self->list); }
static bool Differ(const Unk_Iterator& a, const Unk_Iterator& b) { return a.at != b.at; }
static void Step(Unk_Item* item, u32 value) { sub_00127CF8(item, value); }
extern "C" void sub_0011BF64(Unk_Owner* self, u32 value) {
    for (Unk_Node* at = self->list.next; Differ(Unk_Iterator(at), End(self)); ) {
        Unk_Node* now = at;
        at = at->next;
        Step(ToItem(now), value);
    }
}
