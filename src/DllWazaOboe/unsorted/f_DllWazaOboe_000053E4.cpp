// file: src/main/unsorted/f_DllWazaOboe_000053E4__DllWazaOboe_0x000053E4.cpp
#include "types.h"

// Steps, closings and destructors of screens. Class names are the game's (RTTI); the other names are guesses.

//! DllWazaOboe:0x000053E4 f_DllWazaOboe_000053E4
struct Unk_Files {
    u32 unk_0;
    u32 strings;
};
struct Unk_Texts {
    u8 unk_0[8];
    void* layout;
};
struct Unk_OboeView {
    u8 unk_0[0x1C];
    Unk_Texts texts;
};
extern "C" {
extern const Unk_Files data_DllWazaOboe_00009FC4;
void f_DllWazaOboe_000001A8(Unk_Texts* texts, void* layout, u32 pane, u32 strings, u32 id);
}
extern "C" void f_DllWazaOboe_000053E4(Unk_OboeView* me) {
    u32 strings = data_DllWazaOboe_00009FC4.strings;
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xC2, strings, 0x27);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xC4, strings, 0x29);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xC6, strings, 0x2A);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xE4, strings, 0x2B);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xF8, strings, 0x2C);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xE6, strings, 0x2E);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xCC, strings, 0x30);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xF6, strings, 0x33);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xD4, strings, 0x35);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xD8, strings, 0x37);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xDC, strings, 0x39);
    f_DllWazaOboe_000001A8(&me->texts, me->texts.layout, 0xE0, strings, 0x3B);
}
