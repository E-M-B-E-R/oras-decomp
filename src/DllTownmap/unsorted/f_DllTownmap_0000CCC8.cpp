// file: src/main/unsorted/_ZThn120_N3app7townmap14TrainerEyeView8Handle0DEjjjj__DllTownmap_0x0000CCC8.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllTownmap:0x0000CCC8 _ZThn120_N3app7townmap14TrainerEyeView8Handle0DEjjjj set=fpreg
extern "C" {
void f_DllTownmap_000002D8(void*, u32, u32);
void f_DllTownmap_00005078(void*, u32);
u32 f_DllTownmap_00000260(void*, u32, u32*);
u32 f_DllTownmap_000001C0(void*, u32, u32*);
void f_DllTownmap_00000210(u32, u32, u32);
}
static bool IsKnown(u16 id, u32 mode, void* data) {
    u32 trainer;
    u32 value;
    if (mode == 3) return false;
    if (!f_DllTownmap_00000260(data, id, &trainer)) return false;
    if (!f_DllTownmap_000001C0(data, trainer, &value)) return false;
    return true;
}
struct Unk_Cell { u32 unk_0[3]; };
struct Unk_Line { u32 unk_0; u16 unk_4; u16 unk_6; u32 unk_8; Unk_Cell unk_C[12]; u32 unk_9C; };
struct Unk_CellOwner { virtual void vf0(Unk_Cell*); };
struct Unk_Button { u32 unk_0; u32 unk_4; };
struct Unk_Page { u32 unk_0[4]; Unk_Button unk_10[6]; };
namespace app {
namespace townmap {
class Unk_Base {
public:
    virtual void Vf0();
    u8 pad_4[0x74];
};
class Unk_Listener {
public:
    virtual void Handle0D(u32, u32, u32, u32 row);
};
class TrainerEyeView : public Unk_Base, public Unk_Listener {
public:
    virtual void Handle0D(u32, u32, u32, u32 row);
    u8 pad_X[0x4];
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
void TrainerEyeView::Handle0D(u32, u32, u32, u32 row) {
    Unk_Line* line = &unk_B0[unk_32CA + row];
    f_DllTownmap_00005078(this, row);
    if (unk_84 != 0) {
        u32 id = line->unk_4;
        f_DllTownmap_000002D8(unk_84, 0x24, IsKnown(id, unk_A4, unk_80));
    } else {
        f_DllTownmap_00000210(0, 0, 0);
    }
}
}
}
