#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcRegulationDownload is the game's name; every other name and the fields are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and differs; the whole
// function matches with this one.

extern "C" {
void* f_DllBattleMatch_00000C34();
u32 f_DllBattleMatch_00000C3C(void*, u32, u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcRegulationDownloadBase {
public:
    virtual void Vf0();

    void SetState(u32 state) { unk_38 = state; }

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcRegulationDownloadListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1, u32 a2, u32 a3);
};

class ProcRegulationDownload : public Unk_ProcRegulationDownloadBase, public Unk_ProcRegulationDownloadListener {
public:
    virtual void Handle5(u32 a1, u32 a2, u32 a3);

    u8 pad_58[0x10];
    u32 unk_68;
};

//! DllBattleMatch:0x00017594 _ZN6netapp12battle_match4proc22ProcRegulationDownload7Handle5Ejjj set=fpreg
//! DllBattleMatch:0x0001B374 _ZThn84_N6netapp12battle_match4proc22ProcRegulationDownload7Handle5Ejjj set=fpreg
void ProcRegulationDownload::Handle5(u32 a1, u32 a2, u32 a3) {
    if (a3 != 1) {
        SetState(7);
    } else {
        unk_68 = 0;
        if ((s32)(f_DllBattleMatch_00000C3C(f_DllBattleMatch_00000C34(), 0x11, a2, 0) & 0x80000000) < 0) {
            SetState(7);
        }
    }
}

}
}
}
