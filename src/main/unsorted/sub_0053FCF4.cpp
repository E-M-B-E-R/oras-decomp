// file: src/main/unsorted/sub_0053FCF4__0x0053FCF4.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0053FCF4 sub_0053FCF4
struct Unk_Link { Unk_Link* next; Unk_Link* prev; };
struct Unk_Root { Unk_Link root; u32 count; void Clear() { root.next = &root; count = 0; root.prev = &root; } };
struct Unk_List { u32 unk_0; bool unk_4; Unk_Root list; };
extern "C" Unk_List* sub_0053FCF4(Unk_List* self) {
    self->unk_0 = 0;
    self->unk_4 = true;
    self->list.Clear();
    return self;
}
