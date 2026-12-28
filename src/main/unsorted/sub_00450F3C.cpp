// file: src/main/unsorted/sub_00450F3C__0x00450F3C.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x00450F3C sub_00450F3C set=fpreg
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" u32 sub_00451440(Unk_Writer*, u32, u32, u32);
extern "C" u32 sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
extern "C" u32 sub_00450F3C(Unk_Writer* self, u32 index, u32 id) {
    Unk_Flags flags = Low(sub_00451440(self, self->buffer, 0x8D, id + 0xF8));
    Mode(flags, 2);
    return sub_0013DA98(self, index, self->buffer, flags, 0);
}
