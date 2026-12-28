// file: src/main/unsorted/_ZN6netapp12battle_match10ParentViewD1Ev__DllBattleMatch_0x00002190.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllBattleMatch:0x00002190 _ZN6netapp12battle_match10ParentViewD1Ev
class t_DllBattleMatch_00000354 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllBattleMatch_00000354();
    virtual bool vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x70];
};
typedef t_DllBattleMatch_00000354 Unk_View;
extern "C" {
void f_DllBattleMatch_0000032C(Unk_View* view);
void* f_DllBattleMatch_00000334();
void f_DllBattleMatch_0000033C(void* a0);
void f_DllBattleMatch_00000344(Unk_View* view);
void f_DllBattleMatch_0000034C(Unk_View* view);
}
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace netapp {
namespace battle_match {
class ParentView : public Unk_View {
public:
    virtual ~ParentView();
    u8 pad_74[0x20];
    Unk_View* unk_94;
    Unk_View* unk_98;
    Unk_View* unk_9C;
    Unk_View* unk_A0;
    Unk_View* unk_A4;
    Unk_View* unk_A8;
    Unk_View* unk_AC;
    Unk_View* unk_B0;
    Unk_View* unk_B4;
    Unk_View* unk_B8;
    Unk_View* unk_BC;
    Unk_View* unk_C0;
    u32 unk_C4;
    Unk_Part* unk_C8;
};
ParentView::~ParentView() {
    f_DllBattleMatch_0000032C(unk_C0);
    SafeDelete(unk_C0);
    f_DllBattleMatch_0000032C(unk_BC);
    SafeDelete(unk_BC);
    f_DllBattleMatch_0000032C(unk_B8);
    SafeDelete(unk_B8);
    f_DllBattleMatch_0000032C(unk_B4);
    SafeDelete(unk_B4);
    f_DllBattleMatch_0000032C(unk_B0);
    SafeDelete(unk_B0);
    f_DllBattleMatch_0000032C(unk_AC);
    SafeDelete(unk_AC);
    f_DllBattleMatch_0000032C(unk_A8);
    SafeDelete(unk_A8);
    f_DllBattleMatch_0000032C(unk_A4);
    SafeDelete(unk_A4);
    f_DllBattleMatch_0000032C(unk_A0);
    SafeDelete(unk_A0);
    f_DllBattleMatch_0000032C(unk_9C);
    SafeDelete(unk_9C);
    f_DllBattleMatch_0000032C(unk_98);
    SafeDelete(unk_98);
    f_DllBattleMatch_0000032C(unk_94);
    SafeDelete(unk_94);
    SafeDelete(unk_C8);
    f_DllBattleMatch_0000033C(f_DllBattleMatch_00000334());
    f_DllBattleMatch_00000344(this);
    f_DllBattleMatch_0000034C(this);
}
}
}
