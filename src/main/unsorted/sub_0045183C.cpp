// file: src/main/unsorted/sub_0045183C__0x0045183C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef long long s64;
typedef unsigned long long u64;

//! 0x0045183C sub_0045183C
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
extern "C" bool sub_00169B88(u32 id);
extern "C" u32 sub_00436E70(u32 id);
extern "C" u32 sub_00451440(Unk_Writer*, u32, u32, u32);
extern "C" void sub_0045183C(Unk_Writer* self, u32 index, u32 id) {
    if (self->size > index && sub_00169B88(id)) {
        Unk_Flags flags = Low(sub_00451440(self, self->buffer, 0xA5, sub_00436E70(id)));
        Mode(flags, 2);
        sub_0013DA98(self, index, self->buffer, flags, 0);
        return;
    }
    sub_0014EA9C(0, 0, 0);
}
