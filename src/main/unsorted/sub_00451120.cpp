// file: src/main/unsorted/sub_00451120__0x00451120.cpp
// The same shape as 0x004509F4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00451120 sub_00451120 set=fpreg
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_00451440(Unk_Writer*, u32, u32, u32);
extern "C" u32 sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
extern "C" u32 sub_00451120(Unk_Writer* self, u32 index, u32 id) {
    if (self->size <= index) { sub_0014EA9C(0, 0, 0); }
    if (id >= 0x3B6) { sub_0014EA9C(0, 0, 0); }
    Unk_Flags flags = Low(sub_00451440(self, self->buffer, 0x16, id));
    Mode(flags, 2);
    return sub_0013DA98(self, index, self->buffer, flags, 0);
}
