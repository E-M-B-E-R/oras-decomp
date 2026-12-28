// file: src/main/unsorted/f_DllTownmap_00003458__DllTownmap_0x00003458.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
extern "C" {
void f_DllTownmap_000001F8(void*, u32);
void f_DllTownmap_000060E4(void*, u32);
}
struct Unk_Mode { virtual void vf0(f32); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(u32); };
struct Unk_SubView {
    void SetMessage(u8 on) { unk_7C = on; }
    void SetTrainer(u8 on) { unk_AC = on; }
    void SetBase(u8 on) { unk_B4 = on; }
    u8 pad_0[0x7C]; u8 unk_7C; u8 pad_7D[0x2F]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4;
};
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
    void ClearA(u8 on) { unk_A0 = on; }
    Unk_Line* GetLine(u32 row) { return &unk_B0[unk_32CA + row]; }
    Unk_Cell* GetCell(u32 row, s32 cell) { return &unk_B0[unk_32CA + unk_32B4[row]].unk_C[cell]; }
    u8 pad_0[0x80]; void* unk_80; void* unk_84; u8 pad_88[0x18]; u8 unk_A0; u32 unk_A4; u32 unk_A8; u8 unk_AC; u8 unk_AD; u16 unk_AE;
    Unk_Line unk_B0[80]; u32 unk_32B0; u32 unk_32B4[5]; u16 unk_32C8; u16 unk_32CA; u8 pad_32CC[0x303C]; Unk_CellOwner* unk_6308;
};
struct Unk_Button { u32 unk_0; u32 unk_4; };
struct Unk_Page { u32 unk_0[4]; Unk_Button unk_10[6]; };

//! DllTownmap:0x00003458 f_DllTownmap_00003458
static void ShowMessage(Unk_SubView* view, u8 on) { view->unk_7C = on; }
static void ShowTrainer(Unk_SubView* view, u8 on) { view->unk_AC = on; }
static void ShowBase(Unk_SubView* view, u8 on) { view->unk_B4 = on; }
extern "C" void f_DllTownmap_00003458(Unk_Graphic* self, u32 step) {
    switch (step) {
    case 0:
        self->unk_9C->vf5(self->unk_D8);
        break;
    case 1:
        self->unk_C4->SetMessage(0);
        f_DllTownmap_000001F8(self->unk_A0, 1);
        f_DllTownmap_000060E4(self, 1);
        switch (self->unk_CC) {
        case 2: {
            u16 on = 1;
            ShowMessage(self->unk_C0, on);
            break;
        }
        case 3: {
            u16 on = 1;
            ShowTrainer(self->unk_B4, on);
            break;
        }
        case 4: {
            u16 on = 1;
            ShowBase(self->unk_BC, on);
            break;
        }
        case 5: {
            u16 on = 1;
            ShowTrainer(self->unk_B8, on);
            break;
        }
        }
        break;
    }
}
