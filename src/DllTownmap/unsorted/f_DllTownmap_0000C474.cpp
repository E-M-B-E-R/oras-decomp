// file: src/main/unsorted/_ZThn116_N3app7townmap14TrainerEyeView7Handle2Ej__DllTownmap_0x0000C474.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllTownmap:0x0000C474 _ZThn116_N3app7townmap14TrainerEyeView7Handle2Ej set=fpreg
extern "C" void f_DllTownmap_00000198(void*, u32);
struct Unk_Cell { u32 unk_0[3]; };
struct Unk_Line { u32 unk_0; u16 unk_4; u16 unk_6; u32 unk_8; Unk_Cell unk_C[12]; u32 unk_9C; };
struct Unk_CellOwner { virtual void vf0(Unk_Cell*); };
struct Unk_Button { u32 unk_0; u32 unk_4; };
struct Unk_Page { u32 unk_0[4]; Unk_Button unk_10[6]; };
extern "C" const Unk_Page data_DllTownmap_0000E090[5];
namespace app {
namespace townmap {
class Unk_Base {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_Listener {
public:
    virtual void Handle0();
    virtual void Handle1();
    virtual bool Handle2(u32 button);
};
class TrainerEyeView : public Unk_Base, public Unk_Listener {
public:
    virtual bool Handle2(u32 button);
    u8 pad_X[0x8];
    void* unk_80;
    void* unk_84;
    u8 pad_88[0x18];
    u8 unk_A0;
    u32 unk_A4;
    u32 unk_A8;
    u8 unk_AC;
    u8 unk_AD;
    u16 unk_AE;
    Unk_Line unk_B0[80];
    u32 unk_32B0;
    u32 unk_32B4[5];
    u16 unk_32C8;
    u16 unk_32CA;
    u8 pad_32CC[0x303C];
    Unk_CellOwner* unk_6308;
};
static void Leave(TrainerEyeView* self, u8 on) {
    self->unk_A0 = on;
    f_DllTownmap_00000198(self, on);
}
static void SetD(TrainerEyeView* self, u8 on) { self->unk_AD = on; }
bool TrainerEyeView::Handle2(u32 button) {
    for (u32 row = 0; row < 5; row++) {
        for (s32 cell = 0; cell < 6; cell++) {
            if (data_DllTownmap_0000E090[row].unk_10[cell].unk_0 == button) {
                unk_6308->vf0(&unk_B0[unk_32B4[row] + unk_32CA].unk_C[cell]);
                u16 off = 0;
                Leave(this, off);
                SetD(this, 0);
                return false;
            }
        }
    }
    return true;
}
}
}
