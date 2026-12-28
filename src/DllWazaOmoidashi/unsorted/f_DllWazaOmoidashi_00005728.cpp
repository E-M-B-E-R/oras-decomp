// file: src/main/unsorted/_ZThn124_N3app13wazaomoidashi16LowerContestView7Handle0Ej__DllWazaOmoidashi_0x00005728.cpp
#include "types.h"
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
//! DllWazaOmoidashi:0x00005728 _ZThn124_N3app13wazaomoidashi16LowerContestView7Handle0Ej
class Unk_Target {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};
extern "C" void f_DllWazaOmoidashi_00000360(u32, u32, s32, u32);
extern "C" void f_DllWazaOmoidashi_00000368(u32);
extern "C" u32 f_DllWazaOmoidashi_00000370(u32, s32);
extern "C" u32 f_DllWazaOmoidashi_00000378(u32);
extern "C" void f_DllWazaOmoidashi_00000380();
namespace app { namespace wazaomoidashi {
class Unk_ContestBase {
public:
    virtual void Vf0();
    u8 pad_4[0x78];
};
class Unk_ContestListener {
public:
    virtual bool Handle0(u32 what);
};
class LowerContestView : public Unk_ContestBase, public Unk_ContestListener {
public:
    virtual bool Handle0(u32 what);
    u8 pad_80[0xC];
    Unk_Target* m_target;
};
bool LowerContestView::Handle0(u32 what) {
    switch (what) {
        case 3:
            f_DllWazaOmoidashi_00000360(0x60026, 0, -1, 0);
            if (m_target) {
                m_target->Vf2();
            }
            break;
        case 4:
            f_DllWazaOmoidashi_00000368(0x50001);
            break;
        case 5:
            if (!f_DllWazaOmoidashi_00000370(0x60026, -1)) {
                return true;
            }
            break;
        case 6:
            if (!f_DllWazaOmoidashi_00000378(0x50001)) {
                return true;
            }
            f_DllWazaOmoidashi_00000380();
            break;
    }
    return false;
}
} }
