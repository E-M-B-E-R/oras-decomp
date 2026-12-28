// file: src/main/unsorted/sub_00451950__0x00451950.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! 0x00451950 sub_00451950 set=fpreg
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
struct Unk_Info;
extern "C" void sub_004D2014(Unk_Info* info, u32 buffer);
extern "C" u32 sub_004D1EE0(Unk_Info* info);
extern "C" void sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
static inline Unk_Flags Kind(u32 kind) { Unk_Flags f = { 0, 0, 0 }; f.low = Low(kind & 3).low; return f; }
extern "C" void sub_00451950(Unk_Writer* self, u32 index, Unk_Info* info) {
    sub_004D2014(info, self->buffer);
    u32 kind = sub_004D1EE0(info) == 1 ? 1 : 0;
    Unk_Flags flags = Kind(kind);
    Mode(flags, 0);
    sub_0013DA98(self, index, self->buffer, flags, 0);
}
