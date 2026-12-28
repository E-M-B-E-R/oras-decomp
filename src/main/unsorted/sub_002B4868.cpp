// file: src/main/unsorted/sub_002B4868__0x002B4868.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x002B4868 sub_002B4868
struct Unk_Node { Unk_Node* next; Unk_Node* prev; };
struct Unk_List { Unk_Node head; u32 size; void Clear() { size = 0; head.next = &head; head.prev = &head; } };
struct Unk_Owner { Unk_List a; Unk_List b; u32 unk_18; u32 unk_1C; u32 unk_20; u8 unk_24; };
extern "C" void sub_002B4868(Unk_Owner* self) { self->a.Clear(); self->b.Clear(); self->unk_18 = 0; self->unk_1C = 0; self->unk_20 = 0; self->unk_24 = 0; }
