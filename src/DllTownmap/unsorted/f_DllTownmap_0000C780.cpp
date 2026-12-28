// file: src/main/unsorted/_ZThn120_N3app7townmap11GraphicWork8Handle0BEf__DllTownmap_0x0000C780.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllTownmap:0x0000C780 _ZThn120_N3app7townmap11GraphicWork8Handle0BEf
extern "C" void f_DllTownmap_000001F8(void*, u32);
extern "C" void f_DllTownmap_000002D8(void*, u32, u32);
struct Unk_Mode { virtual void vf0(f32); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(u32); };
struct Unk_SubView { u8 pad_0[0x7C]; u8 unk_7C; u8 pad_7D[0x2F]; u8 unk_AC; u8 pad_AD[7]; u8 unk_B4; };
namespace app {
namespace townmap {
class Unk_Base {
public:
    virtual void Vf0();
    u8 pad_4[0x74];
};
class Unk_Listener {
public:
    virtual void Handle0B(f32 scale);
};
class GraphicWork : public Unk_Base, public Unk_Listener {
public:
    virtual void Handle0B(f32 scale);
    u8 pad_X[0x20];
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
void GraphicWork::Handle0B(f32 scale) {
    if (unk_9C != 0) unk_9C->vf0(scale);
    f_DllTownmap_000001F8(unk_A0, 0);
    if (unk_E9 != 1) {
        if (scale != 2.0f) {
            f_DllTownmap_000002D8(unk_A0, 0xE, 1);
            f_DllTownmap_000002D8(unk_A0, 0xF, 0);
        } else {
            f_DllTownmap_000002D8(unk_A0, 0xE, 0);
            f_DllTownmap_000002D8(unk_A0, 0xF, 1);
        }
    }
}
}
}
