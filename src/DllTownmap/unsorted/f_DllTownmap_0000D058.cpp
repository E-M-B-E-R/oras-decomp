// file: src/main/unsorted/_ZThn128_N3app7townmap11GraphicWork8Handle0CEj__DllTownmap_0x0000D058.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllTownmap:0x0000D058 _ZThn128_N3app7townmap11GraphicWork8Handle0CEj
extern "C" void f_DllTownmap_000001F8(void*, u32);
extern "C" void f_DllTownmap_000060E4(void*, u32);
struct Unk_Mode { virtual void vf0(f32); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(u32); };
struct Unk_SubView { void SetMessage(u8 on) { unk_7C = on; } u8 pad_0[0x7C]; u8 unk_7C; u8 pad_7D[0x2F]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4; };
static void ShowMessage(Unk_SubView* view, u8 on) { view->unk_7C = on; }
static void ShowTrainer(Unk_SubView* view, u8 on) { view->unk_AC = on; }
static void ShowBase(Unk_SubView* view, u8 on) { view->unk_B4 = on; }
namespace app {
namespace townmap {
class Unk_Base {
public:
    virtual void Vf0();
    u8 pad_4[0x7C];
};
class Unk_Listener {
public:
    virtual void Handle0C(u32 step);
};
class GraphicWork : public Unk_Base, public Unk_Listener {
public:
    virtual void Handle0C(u32 step);
    u8 pad_X[0x18];
    Unk_Mode* unk_9C;
    void* unk_A0;
    u8 pad_A4[0x10];
    Unk_SubView* unk_B4;
    Unk_SubView* unk_B8;
    Unk_SubView* unk_BC;
    Unk_SubView* unk_C0;
    Unk_SubView* unk_C4;
    u32 unk_C8;
    u8 unk_CC;
    u8 pad_CD[0xB];
    u32 unk_D8;
    u8 pad_DC[0xD];
    u8 unk_E9;
};
void GraphicWork::Handle0C(u32 step) {
    switch (step) {
    case 0:
        unk_9C->vf5(unk_D8);
        break;
    case 1:
        unk_C4->SetMessage(0);
        f_DllTownmap_000001F8(unk_A0, 1);
        f_DllTownmap_000060E4(this, 1);
        switch (unk_CC) {
        case 2: {
            u16 on = 1;
            ShowMessage(unk_C0, on);
            break;
        }
        case 3: {
            u16 on = 1;
            ShowTrainer(unk_B4, on);
            break;
        }
        case 4: {
            u16 on = 1;
            ShowBase(unk_BC, on);
            break;
        }
        case 5: {
            u16 on = 1;
            ShowTrainer(unk_B8, on);
            break;
        }
        }
        break;
    }
}
}
}
