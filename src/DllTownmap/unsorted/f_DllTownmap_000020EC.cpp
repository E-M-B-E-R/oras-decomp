// file: src/main/unsorted/f_DllTownmap_000020EC__DllTownmap_0x000020EC.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
extern "C" {
void f_DllTownmap_000001F8(void*, u32);
void f_DllTownmap_000002D8(void*, u32, u32);
}
struct Unk_Mode { virtual void vf0(f32); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(u32); };
struct Unk_SubView { u8 pad_0[0x7C]; u8 unk_7C; u8 pad_7D[0x2F]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4; };
struct Unk_Graphic {
    u8 pad_0[0x9C]; Unk_Mode* unk_9C; void* unk_A0; u8 pad_A4[0x10];
    Unk_SubView* unk_B4; Unk_SubView* unk_B8; Unk_SubView* unk_BC; Unk_SubView* unk_C0; Unk_SubView* unk_C4;
    u32 unk_C8; u8 unk_CC; u8 pad_CD[0xB]; u32 unk_D8; u8 pad_DC[0xD]; u8 unk_E9;
};
struct Unk_Message { u8 pad_0[0x58]; u32 unk_58; void* unk_5C; u8 pad_60[0x1C]; u8 unk_7C; u8 pad_7D[0xB]; void* unk_88; u16 unk_8C; };
struct Unk_NaviView {
    u8 pad_0[0x58]; u32 unk_58; void* unk_5C; u8 pad_60[0x2C]; u32 unk_8C; u32 unk_90; void* unk_94;
    void* unk_98; void* unk_9C; u8 unk_A0; u8 pad_A1[0xB]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4;
};
struct Unk_Cell { u32 unk_0[3]; };
struct Unk_Line { u32 unk_0; u16 unk_4; u16 unk_6; u32 unk_8; Unk_Cell unk_C[12]; u32 unk_9C; };
struct Unk_CellOwner { virtual void vf0(Unk_Cell*); };
struct Unk_TrainerView {
    u8 pad_0[0x80]; void* unk_80; void* unk_84; u8 pad_88[0x18]; u8 unk_A0; u32 unk_A4; u32 unk_A8; u8 unk_AC; u8 unk_AD; u16 unk_AE;
    Unk_Line unk_B0[80]; u32 unk_32B0; u32 unk_32B4[5]; u16 unk_32C8; u16 unk_32CA; u8 pad_32CC[0x303C]; Unk_CellOwner* unk_6308;
};
struct Unk_Button { u32 unk_0; u32 unk_4; };
struct Unk_Page { u32 unk_0[4]; Unk_Button unk_10[6]; };

//! DllTownmap:0x000020EC f_DllTownmap_000020EC
extern "C" void f_DllTownmap_000020EC(Unk_Graphic* self, f32 scale) {
    if (self->unk_9C != 0) self->unk_9C->vf0(scale);
    f_DllTownmap_000001F8(self->unk_A0, 0);
    if (self->unk_E9 != 1) {
        if (scale != 2.0f) {
            f_DllTownmap_000002D8(self->unk_A0, 0xE, 1);
            f_DllTownmap_000002D8(self->unk_A0, 0xF, 0);
        } else {
            f_DllTownmap_000002D8(self->unk_A0, 0xE, 0);
            f_DllTownmap_000002D8(self->unk_A0, 0xF, 1);
        }
    }
}
