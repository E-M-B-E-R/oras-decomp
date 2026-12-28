// file: src/main/unsorted/sub_0046C5E8__0x0046C5E8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0046C5E8 sub_0046C5E8 set=fpreg
struct Unk_Node { Unk_Node* next; Unk_Node* prev; };
struct Unk_Owner { u8 pad_0[0x40]; Unk_Node list; };
struct Unk_Item { u8 pad_0[0x4]; Unk_Node node; };
extern "C" void sub_0047748C(Unk_Item* item);
static inline Unk_Item* ToItem(Unk_Node* node) { return reinterpret_cast<Unk_Item*>(reinterpret_cast<u8*>(node) - 0x4); }
struct Unk_Iterator { Unk_Node* at; Unk_Iterator(Unk_Node* node) : at(node) {} };
static inline Unk_Iterator End(Unk_Owner* self) { return Unk_Iterator(&self->list); }
static bool Differ(const Unk_Iterator& a, const Unk_Iterator& b) { return a.at != b.at; }
static void Step(Unk_Item* item) { sub_0047748C(item); }
extern "C" void sub_0046C5E8(Unk_Owner* self) {
    for (Unk_Node* at = self->list.next; Differ(Unk_Iterator(at), End(self)); ) {
        Unk_Node* now = at;
        at = at->next;
        Step(ToItem(now));
    }
}
