// file: src/main/unsorted/_ZThn132_N6netapp12battle_match10ResultView7Handle2Ej__DllBattleMatch_0x000196E4.cpp
#include "types.h"

// Steps and views of the battle match. The class names are the game's; every other name is a guess.

//! DllBattleMatch:0x000196E4 _ZThn132_N6netapp12battle_match10ResultView7Handle2Ej
extern "C" u32 f_DllBattleMatch_0000035C(u32, u32, u32);
class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};
namespace netapp {
namespace battle_match {
class Unk_ResultViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x1c];
    u32 unk_7C;
    u32 unk_80;
};
class Unk_ResultViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};
class ResultView : public Unk_ResultViewBase, public Unk_ResultViewListener {
public:
    virtual bool Handle2(u32 a1);
    Unk_Object* unk_88;
};
bool ResultView::Handle2(u32 a1) {
    if (unk_88 != 0 && f_DllBattleMatch_0000035C(unk_5C, 0, unk_7C) && f_DllBattleMatch_0000035C(unk_5C, 1, unk_80)) {
        switch (a1) {
        case 0x107:
            unk_88->Vf3();
            return false;
        }
    }
    return true;
}
}
}
