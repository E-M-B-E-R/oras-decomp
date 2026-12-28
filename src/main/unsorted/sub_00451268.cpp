// file: src/main/unsorted/sub_00451268__0x00451268.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00451268 sub_00451268
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" void sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
extern "C" u32 sub_003B08F8(u32, u32);
extern "C" u32 sub_00153310(u32);
static u32 Find(Unk_Writer* self, u32 id) { return sub_003B08F8(self->buffer, id); }
extern "C" void sub_00451268(Unk_Writer* self, u32 index, u32 member) {
    Unk_Flags flags = Low(Find(self, sub_00153310(member)));
    Mode(flags, 2);
    sub_0013DA98(self, index, self->buffer, flags, 0);
}
