// file: src/main/unsorted/sub_002B47AC__0x002B47AC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x002B47AC sub_002B47AC
struct Unk_Link { Unk_Link* next; Unk_Link* last;  };
struct Unk_Ring { Unk_Link head; u32 unk_8; u32 unk_C; u32 unk_10; u32 unk_14; u32 unk_18; };
static void Reset(Unk_Ring* self) { self->unk_8 = 0; self->head.next = &self->head; self->head.last = &self->head; }
extern "C" void sub_002B47AC(Unk_Ring* self) {
    Reset(self);
    self->unk_C = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
    self->unk_18 = 0;
}
