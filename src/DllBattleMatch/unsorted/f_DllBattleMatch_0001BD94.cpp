// file: src/main/unsorted/_ZThn92_N6netapp12battle_match4proc22ProcUpdateRatingbattle7Handle8Ejj__DllBattleMatch_0x0001BD94.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllBattleMatch_00000C5C(u32, u32);

namespace netapp {
namespace battle_match {
namespace proc {
class Unk_ProcUpdateRatingbattleBase {
public:
    virtual void Vf0();
    u8 pad_4[0x8];
    u32 unk_C;
    u8 pad_10[0x28];
    u32 unk_38;
    u8 pad_3C[0x20];
};
class Unk_ProcUpdateRatingbattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Handle8(u32 a1, u32 a2);
};
class ProcUpdateRatingbattle : public Unk_ProcUpdateRatingbattleBase, public Unk_ProcUpdateRatingbattleListener {
public:
    virtual void Handle8(u32 a1, u32 a2);
};
}  // namespace proc
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
namespace proc {
//! DllBattleMatch:0x0001BD94 _ZThn92_N6netapp12battle_match4proc22ProcUpdateRatingbattle7Handle8Ejj
void ProcUpdateRatingbattle::Handle8(u32, u32 a2) {
    f_DllBattleMatch_00000C5C(a2, unk_C);
    unk_38 = 11;
}
}  // namespace proc
}  // namespace battle_match
}  // namespace netapp
