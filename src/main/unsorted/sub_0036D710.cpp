// file: src/main/unsorted/sub_0036D710__0x0036D710.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"

//! 0x0036D710 sub_0036D710 set=fpreg
struct Unk_Pair { u32 a, b; };
struct Unk_Applet {
    u8 pad_0[0x10]; void* running; u8 pad_14[8]; u16 text[0x106]; u8 pad_228[0x210];
    Unk_Pair m_pair;
};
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
extern "C" bool sub_0036D710(Unk_Applet* self, u32 a1, u32 a2, const u16* text, Unk_Pair pair) {
    if (self->running != 0) {
        return false;
    }
    sub_0011C7AC(self);
    CopyText(self->text, text);
    self->m_pair = pair;
    sub_0036C908(self, a1, a2, 8);
    return true;
}
