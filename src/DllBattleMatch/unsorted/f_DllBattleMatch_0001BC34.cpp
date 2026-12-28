// file: src/main/unsorted/_ZThn88_N6netapp12battle_match4proc22ProcUpdateRatingbattle7Handle5Ejj__DllBattleMatch_0x0001BC34.cpp
#include "types.h"

// A virtual method that overrides a slot of a second base, and its second copy. The class name is the game's; the rest are guesses.

extern "C" {
class Unk_Buffer;
void f_DllBattleMatch_00000AE4(void*);
void f_DllBattleMatch_00000AFC(void*);
Unk_Buffer& f_DllBattleMatch_00000AEC(Unk_Buffer&, const char*);
Unk_Buffer& f_DllBattleMatch_00000BA4(Unk_Buffer&, u32);
Unk_Buffer& f_DllBattleMatch_00000BAC(Unk_Buffer&, u32);
void* f_DllBattleMatch_000003DC();
void f_DllBattleMatch_0000065C(void*, u32);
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

class Unk_ProcUpdateRatingbattleBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x1c];
};

class Unk_ProcUpdateRatingbattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1, u32 a2);
};

class ProcUpdateRatingbattle : public Unk_ProcUpdateRatingbattleBase, public Unk_ProcUpdateRatingbattleListener {
public:
    virtual void Handle5(u32 a1, u32 a2);
};

//! DllBattleMatch:0x0001BC34 _ZThn88_N6netapp12battle_match4proc22ProcUpdateRatingbattle7Handle5Ejj set=fpreg
void ProcUpdateRatingbattle::Handle5(u32 a1, u32 a2) {
    Unk_Buffer text;
    f_DllBattleMatch_00000BAC(f_DllBattleMatch_00000AEC(f_DllBattleMatch_00000BA4(f_DllBattleMatch_00000AEC(text, data_DllBattleMatch_0001D66C), a2), data_DllBattleMatch_0001D668), a1);
    unk_38 = 8;
    f_DllBattleMatch_0000065C(f_DllBattleMatch_000003DC(), a1);
    
}

}
}
}
