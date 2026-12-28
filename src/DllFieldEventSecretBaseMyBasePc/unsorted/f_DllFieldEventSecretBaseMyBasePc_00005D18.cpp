// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00005D18.cpp
#include "types.h"

// Names and layouts are guesses; only the offsets are the game's.
class Unk_PcMenu {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

struct Unk_PcProc {
    u8 pad_0[0x54];
    s8 unk_54;
    u8 pad_55[0x238 - 0x55];
    Unk_PcMenu* unk_238;
    u8 pad_23C[0x259 - 0x23C];
    bool unk_259;
};

// unless the proc is closing or its mode is one of the first four, updates its menu
//! DllFieldEventSecretBaseMyBasePc:0x00005D18 f_DllFieldEventSecretBaseMyBasePc_00005D18
extern "C" void f_DllFieldEventSecretBaseMyBasePc_00005D18(Unk_PcProc* a0) {
    if (a0->unk_259) {
        return;
    }
    switch (a0->unk_54) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    default:
        a0->unk_238->vf24();
        break;
    }
}
