// file: src/main/unsorted/_ZN3app12hologrammail13PersonManagerD1Ev__DllHologramMail_0x000047FC.cpp
#include "types.h"

// Views of the hologram mail screen. All names are guesses.

//! DllHologramMail:0x000047FC _ZN3app12hologrammail13PersonManagerD1Ev set=fpreg
extern "C" {
void f_DllHologramMail_00003B5C(void*);
void f_DllHologramMail_000001F0(u32, u32, u32);
void f_DllHologramMail_00000320(void*);
void f_DllHologramMail_000006C0(void*);
void* f_DllHologramMail_000006C8(void*);
void f_DllHologramMail_00000328(void*);
void f_DllHologramMail_000006D0();
}
struct Unk_PersonPart {
    virtual void v0();
    virtual void End();
    virtual void v2();
    virtual void v3();
    virtual void Stop();
};
struct Unk_PersonRow {
    Unk_PersonPart* model;
    void* memory;
};
namespace app {
namespace hologrammail {
class PersonManager {
public:
    virtual ~PersonManager();
    u8 unk_4[4];
    void* unk_8;
    u8 unk_C[0x14];
    u8 unk_20;
    u8 unk_21[7];
    Unk_PersonPart* unk_28;
    Unk_PersonPart* unk_2C;
    Unk_PersonRow* unk_30;
    Unk_PersonPart* unk_34;
};
PersonManager::~PersonManager() {
    f_DllHologramMail_00003B5C(this);
    if (unk_20) {
        f_DllHologramMail_000001F0(0, 0, 0);
    }
    unk_34->Stop();
    if (unk_34 != 0) {
        unk_34->End();
        unk_34 = 0;
    }
    for (s32 i = 0; i < 15; i++) {
        if (unk_30[i].model != 0) {
            unk_30[i].model->End();
            unk_30[i].model = 0;
        }
        f_DllHologramMail_00000320(unk_30[i].memory);
    }
    f_DllHologramMail_000006C0(unk_30);
    if (unk_2C != 0) {
        unk_2C->End();
        unk_2C = 0;
    }
    if (unk_28 != 0) {
        unk_28->End();
        unk_28 = 0;
    }
    if (unk_8 != 0) {
        f_DllHologramMail_00000328(f_DllHologramMail_000006C8(unk_8));
        unk_8 = 0;
    }
    f_DllHologramMail_000006D0();
}
}
}
