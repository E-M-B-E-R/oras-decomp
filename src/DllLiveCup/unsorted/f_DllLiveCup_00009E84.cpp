// file: src/main/unsorted/_ZThn76_N6netapp8live_cup4proc12ProcMatching7Handle0Ev__DllLiveCup_0x00009E84.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllLiveCup:0x00009E84 _ZThn76_N6netapp8live_cup4proc12ProcMatching7Handle0Ev
extern "C" void f_DllLiveCup_00005548(void* view, u32 message);
extern "C" void f_DllLiveCup_00000328(u32, u32, u32, u32);
extern "C" void f_DllLiveCup_00000580(u32, u32);
struct Unk_Proc { u8 pad_0[0xb4]; u32 unk_B4; u8 unk_B8; };
struct Unk_View { u8 pad_0[0x5c]; u32 unk_5C; };
static void SetButtons(Unk_View* view, bool on) {
    f_DllLiveCup_00000328(view->unk_5C, 1, 0x55, on);
    f_DllLiveCup_00000328(view->unk_5C, 1, 0x5A, on);
    f_DllLiveCup_00000328(view->unk_5C, 1, 0x5F, on);
}
namespace netapp { namespace live_cup { namespace proc {
class Unk_ProcMatchingBase {
public:
    virtual void Vf0();
    u8 pad_4[0xc];
    ::Unk_Proc* unk_10;
    u8 pad_14[0x20];
    u32 unk_34;
    u8 pad_38[0x14];
};
class Unk_ProcMatchingListener {
public:
    virtual void Handle0();
};
class ProcMatching : public Unk_ProcMatchingBase, public Unk_ProcMatchingListener {
public:
    virtual void Handle0();
    u8 pad_50[0x4];
    ::Unk_View* unk_54;
};
void ProcMatching::Handle0() {
    if (unk_34 == 4) {
        unk_34 = 5;
        f_DllLiveCup_00005548(unk_54, 0x1C);
        ::Unk_Proc* proc = unk_10;
        proc->unk_B8 = 1;
        f_DllLiveCup_00000580(proc->unk_B4, 1);
        SetButtons(unk_54, false);
    }
}
} } }
