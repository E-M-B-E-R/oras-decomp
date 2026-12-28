// file: src/main/unsorted/_ZN3app12hologrammail16CameraBackGroundD1Ev__DllHologramMail_0x00004E9C.cpp
#include "types.h"

// Views of the hologram mail screen. All names are guesses.

//! DllHologramMail:0x00004E9C _ZN3app12hologrammail16CameraBackGroundD1Ev set=fpreg
extern "C" {
void f_DllHologramMail_00000320(void*);
void f_DllHologramMail_00000328(void*);
void f_DllHologramMail_00000778(void*, void*);
void f_DllHologramMail_00000780(void*, void*);
void* f_DllHologramMail_00000448(void*);
void* f_DllHologramMail_00000788(void*);
}
struct Unk_CameraImage {
    virtual void v0();
    virtual void End();
};
struct Unk_CameraWork {
    u8 unk_0[4];
    u8 unk_4;
};
namespace app {
namespace hologrammail {
class CameraBackGround {
public:
    virtual ~CameraBackGround();
    void Release() {
        if (unk_14 != 0) {
            f_DllHologramMail_00000320(unk_14);
            unk_14 = 0;
        }
        if (unk_1C != 0) {
            f_DllHologramMail_00000320(unk_1C);
            unk_1C = 0;
        }
        if (unk_C != 0) {
            unk_C->End();
            unk_C = 0;
        }
        unk_10 = 0;
    }
    u8 unk_4[8];
    Unk_CameraImage* unk_C;
    u32 unk_10;
    void* unk_14;
    u32 unk_18;
    void* unk_1C;
    u8 unk_20[0xc];
    Unk_CameraWork* unk_2C;
    void* unk_30;
    u8 unk_34[8];
    void* unk_3C;
    void* unk_40;
    void* unk_44[2];
    void* unk_4C[2];
};
CameraBackGround::~CameraBackGround() {
    if (unk_1C != 0) {
        f_DllHologramMail_00000320(unk_1C);
        unk_1C = 0;
    }
    unk_2C->unk_4 = 0;
    f_DllHologramMail_00000320(unk_30);
    Unk_CameraWork* work = unk_2C;
    if (work != 0) {
        work->unk_4 = 0;
        f_DllHologramMail_00000328(work);
        unk_2C = 0;
    }
    for (s32 i = 0; i < 2; i++) {
        f_DllHologramMail_00000778(unk_3C, unk_44[i]);
    }
    f_DllHologramMail_00000780(unk_3C, unk_40);
    for (s32 i = 0; i < 2; i++) {
        if (unk_4C[i] != 0) {
            f_DllHologramMail_00000328(f_DllHologramMail_00000448(unk_4C[i]));
            unk_4C[i] = 0;
        }
    }
    if (unk_3C != 0) {
        f_DllHologramMail_00000328(f_DllHologramMail_00000788(unk_3C));
        unk_3C = 0;
    }
    Release();
}
}
}
