// file: src/main/unsorted/sub_004511BC__0x004511BC.cpp
#include "types.h"
typedef unsigned long long u64;
// Type and field names are guesses.
//! 0x004511BC sub_004511BC set=fpreg
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" u32 sub_00451440(Unk_Writer*, u32, u32, u32);
extern "C" u32 sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
extern "C" u32 sub_004511BC(Unk_Writer* self, u32 index, u32 kind) {
    if (kind >= 9) { sub_0014EA9C(0, 0, 0); }
    u32 code = 0;
    switch (kind) {
    case 0:
        break;
    case 1:
        code = 2;
        break;
    case 6:
        code = 1;
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    Unk_Flags flags = Low(sub_00451440(self, self->buffer, 9, code));
    Mode(flags, 2);
    return sub_0013DA98(self, index, self->buffer, flags, 0);
}
