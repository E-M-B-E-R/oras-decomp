// file: src/main/unsorted/sub_0036D7AC__0x0036D7AC.cpp
// The same shape as 0x0036D5FC with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x0036D7AC sub_0036D7AC set=fpreg
struct Unk_Applet { u8 pad_0[0x10]; void* running; u8 pad_14[8]; u16 text[0x106]; };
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
extern "C" bool sub_0036D7AC(Unk_Applet* self, u32 a1, u32 a2, const u16* text) {
    if (self->running != 0) {
        return false;
    }
    sub_0011C7AC(self);
    CopyText(self->text, text);
    sub_0036C908(self, a1, a2, 13);
    return true;
}
