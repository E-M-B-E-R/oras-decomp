// file: src/main/unsorted/sub_004517E8__0x004517E8.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004517E8 sub_004517E8 set=fpreg
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" u32 sub_003B08F8(u32, u32);
extern "C" u32 sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
extern "C" u32 sub_004517E8(Unk_Writer* self, u32 index, u32 id) {
    Unk_Flags flags = Low(sub_003B08F8(self->buffer, id));
    Mode(flags, 2);
    return sub_0013DA98(self, index, self->buffer, flags, 0);
}
