// file: src/main/unsorted/sub_0014AD60__0x0014AD60.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0014AD60 sub_0014AD60
struct Unk_Node14AD60 { Unk_Node14AD60* next; Unk_Node14AD60* prev; };
struct Unk_List14AD60 { u32 size; Unk_Node14AD60 head; u32 unk_C; void Clear() { head.next = &head; size = 0; head.prev = &head; } };
extern "C" void sub_0014AD60(Unk_List14AD60* self) { self->Clear(); self->unk_C = 1; }
