// file: src/main/unsorted/sub_00450C10__0x00450C10.cpp
// The same code as 0x0045170C, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x00450C10 sub_00450C10 set=fpreg
struct Unk_Flags { u32 low : 8; u32 mode : 8; u32 rest : 16; };
struct Unk_Writer { u32 buffer; u32 size; };
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Info;
extern "C" void sub_004EA9A4(Unk_Info* info, u32 buffer);
extern "C" u8 sub_004EAB20(Unk_Info* info);
extern "C" void sub_0013DA98(Unk_Writer*, u32, u32, Unk_Flags, u32);
static inline Unk_Flags Low(u32 low) { Unk_Flags f = { 0, 0, 0 }; f.low = low; return f; }
static inline void Mode(Unk_Flags& f, u8 mode) { u8 last = f.mode; f.mode = last | mode; }
static inline Unk_Flags Kind(u32 kind) { Unk_Flags f = { 0, 0, 0 }; f.low = Low(kind & 3).low; return f; }
extern "C" void sub_00450C10(Unk_Writer* self, u32 index, Unk_Info* info) {
    sub_004EA9A4(info, self->buffer);
    u32 kind = sub_004EAB20(info);
    if (kind > 2) {
        sub_0014EA9C(0, 0, 0);
    }
    Unk_Flags flags = Kind(kind);
    Mode(flags, 0);
    sub_0013DA98(self, index, self->buffer, flags, 0);
}
