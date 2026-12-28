// file: src/main/unsorted/sub_0053FEC0__0x0053FEC0.cpp
// The same code as 0x0053FCF4, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x0053FEC0 sub_0053FEC0
struct Unk_Link { Unk_Link* next; Unk_Link* prev; };
struct Unk_Root { Unk_Link root; u32 count; void Clear() { root.next = &root; count = 0; root.prev = &root; } };
struct Unk_List { u32 unk_0; bool unk_4; Unk_Root list; };
extern "C" Unk_List* sub_0053FEC0(Unk_List* self) {
    self->unk_0 = 0;
    self->unk_4 = true;
    self->list.Clear();
    return self;
}
