// file: src/main/unsorted/f_DllNuts_00003CC4__DllNuts_0x00003CC4.cpp
#include "types.h"
//! DllNuts:0x00003CC4 f_DllNuts_00003CC4 set=fpreg
// Names are guesses.
struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_View;
struct Unk_Panel {
    u32 unk_0;
    Unk_View* unk_4[3];
    void* layout;
    u8 pad_14[0x18];
    s32 value;
};
struct Unk_Digit {
    u32 pane;
    u8 anime;
};
// where each digit goes, by the number of digits
static const Unk_Digit DIGITS[4] = { { 103, 14 }, { 105, 13 }, { 107, 12 }, { 111, 11 } };
static const u32 PLACES[4][4] = {
    { 128, 129, 129, 129 }, { 126, 125, 129, 129 }, { 123, 122, 121, 129 }, { 119, 118, 117, 116 }
};
extern "C" {
void f_DllNuts_000004E8(void* view, void* layout, u32 pane, Unk_Vec3* out);
void f_DllNuts_000004F0(void* view, void* layout, u32 pane, const Unk_Vec3* place);
void f_DllNuts_000001E8(void* view, void* layout, u32 anime, u32 frame, u32 on);
void f_DllNuts_000004F8(void* view, void* layout, u32 anime, u32 on);
void f_DllNuts_00000500(void* view, void* layout, u32 anime, u32 frame);
}
static u8 Digits(const s32& value) {
    u8 count = 1;
    s32 rest = value / 10;
    while (rest != 0) {
        count++;
        rest /= 10;
    }
    return count;
}
extern "C" void f_DllNuts_00003CC4(Unk_Panel* panel) {
    u8 count = Digits(panel->value);
    s32 value = panel->value;
    s32 digits[4];
    for (u8 i = 0; i < 4; i++) {
        if (value == 0) {
            digits[i] = 0;
        } else {
            digits[i] = value % 10;
            value /= 10;
        }
        Unk_Vec3 place;
        f_DllNuts_000004E8(panel->unk_4, panel->layout, PLACES[count - 1][i], &place);
        f_DllNuts_000004F0(panel->unk_4, panel->layout, DIGITS[i].pane, &place);
    }
    for (u8 i = 0; i < 4; i++) {
        f_DllNuts_000001E8(panel->unk_4, panel->layout, DIGITS[i].anime, 0, 1);
        f_DllNuts_000004F8(panel->unk_4, panel->layout, DIGITS[i].anime, 0);
        f_DllNuts_00000500(panel->unk_4, panel->layout, DIGITS[i].anime, digits[i]);
    }
}
