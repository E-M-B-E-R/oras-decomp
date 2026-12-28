// file: src/main/unsorted/sub_003C82EC__0x003C82EC.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x003C82EC sub_003C82EC
struct Unk_Info { u8 pad_0[0x20]; u16 flags; u8 pad_22[4]; u16 kind; };
struct Unk_Source { u8 pad_0[0xC]; u16 id; };
struct Unk_Owner { u32 unk_0; Unk_Source* source; };
extern "C" Unk_Info* sub_004D85F8(Unk_Source*, u32);
extern "C" s32 sub_003C7CB8(Unk_Owner*, u32, u32, u32);
extern "C" void sub_0044EA88(u32, u32, u32);
static bool Checked(const Unk_Info* info) { u32 bit = (info->flags & 0x4000) >> 14; return bit != 0; }
extern "C" void sub_003C82EC(Unk_Owner* self) {
    u16 kind = sub_004D85F8(self->source, 0)->kind;
    s32 result = sub_003C7CB8(self, self->source->id, 1, kind == 10 ? 1 : 0);
    if (Checked(sub_004D85F8(self->source, 0)) && result == -1) {
        sub_0044EA88(0x10003, 10, 0);
    }
}
