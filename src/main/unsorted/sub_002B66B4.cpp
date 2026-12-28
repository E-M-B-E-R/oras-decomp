// file: src/main/unsorted/sub_002B66B4__0x002B66B4.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x002B66B4 sub_002B66B4
struct Unk_Node { Unk_Node* next; Unk_Node* prev; };
struct Unk_List { Unk_Node head; u32 size; void Clear() { size = 0; head.next = &head; head.prev = &head; } };
struct Unk_Owner { u32 unk_0; Unk_List list; u32 unk_10; u32 unk_14; u32 unk_18; };
extern "C" void sub_002B66B4(Unk_Owner* self) { self->unk_0 = 0; self->list.Clear(); self->unk_10 = 0; self->unk_14 = 0; self->unk_18 = 0; }
