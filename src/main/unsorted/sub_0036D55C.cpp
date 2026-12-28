// file: src/main/unsorted/sub_0036D55C__0x0036D55C.cpp
// The same shape as 0x0036D4BC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0036D55C sub_0036D55C set=fpreg
struct Unk_Applet {
    u8 pad_0[0x10]; void* running; u8 pad_14[8]; u16 text[0x106]; u8 pad_228[0x210];
    u32 unk_438; void* unk_43C; u8 pad_440[0x19]; u32 unk_458;
};
struct Unk_One { u32 value; };
extern "C" void sub_0011C7AC(Unk_Applet*);
extern "C" void sub_001001E0(u16* to, const u16* from, u32 count);
extern "C" u32 sub_001003E8(const u16* text);
extern "C" void sub_0036C908(Unk_Applet*, u32, u32, u32);
static inline void CopyText(u16* to, const u16* text) {
    if (text == 0) {
        to[0] = 0;
    } else {
        sub_001001E0(to, text, 0x105);
        if (sub_001003E8(text) > 0x104) {
            to[0x105] = 0;
        }
    }
}
static void Clear(Unk_Applet* self, void* value) {
    self->unk_43C = value;
}
static void SetUp(Unk_Applet* self, u32 a5, u32 a4) {
    Clear(self, 0);
    self->unk_438 = a5;
    self->unk_458 = a4;
}
extern "C" bool sub_0036D55C(Unk_Applet* self, u32 a1, u32 a2, const u16* text, Unk_One a4, Unk_One a5) {
    if (self->running != 0) {
        return false;
    }
    sub_0011C7AC(self);
    CopyText(self->text, text);
    SetUp(self, a5.value, a4.value);
    sub_0036C908(self, a1, a2, 0xC);
    return true;
}
