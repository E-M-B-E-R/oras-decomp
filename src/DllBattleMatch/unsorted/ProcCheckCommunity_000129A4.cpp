#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second function
// first moves `this` back by 88 bytes. ProcCheckCommunity is the game's name; every other name and the fields
// are guesses.
// fpreg (docs/decisions/0010): the default set was tried with the same source and the second function
// differs; both match with this one.

extern "C" {
class Unk_Buffer;
void f_DllBattleMatch_00000AE4(void*);
void f_DllBattleMatch_00000AFC(void*);
Unk_Buffer& f_DllBattleMatch_00000AEC(Unk_Buffer&, const char*);
Unk_Buffer& f_DllBattleMatch_00000BA4(Unk_Buffer&, u32);
Unk_Buffer& f_DllBattleMatch_00000BAC(Unk_Buffer&, u32);
void* f_DllBattleMatch_000003DC();
void f_DllBattleMatch_000005E4(void*, u32);
extern const char data_DllBattleMatch_0001D66C[];
extern const char data_DllBattleMatch_0001D668[];
}

class Unk_Buffer {
public:
    Unk_Buffer() { f_DllBattleMatch_00000AE4(this); }
    ~Unk_Buffer() { f_DllBattleMatch_00000AFC(this); }

    u8 unk_0[0x218];
};

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcCheckCommunityBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x1c];
};

class Unk_ProcCheckCommunityListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1, u32 a2);
};

class ProcCheckCommunity : public Unk_ProcCheckCommunityBase, public Unk_ProcCheckCommunityListener {
public:
    virtual void Handle5(u32 a1, u32 a2);
};

//! DllBattleMatch:0x000129A4 _ZN6netapp12battle_match4proc18ProcCheckCommunity7Handle5Ejj set=fpreg
//! DllBattleMatch:0x0001B8F0 _ZThn88_N6netapp12battle_match4proc18ProcCheckCommunity7Handle5Ejj set=fpreg
void ProcCheckCommunity::Handle5(u32 a1, u32 a2) {
    Unk_Buffer text;
    f_DllBattleMatch_00000BAC(f_DllBattleMatch_00000AEC(f_DllBattleMatch_00000BA4(f_DllBattleMatch_00000AEC(text, data_DllBattleMatch_0001D66C), a2), data_DllBattleMatch_0001D668), a1);
    f_DllBattleMatch_000005E4(f_DllBattleMatch_000003DC(), a2);
    unk_38 = 4;
}

}
}
}
