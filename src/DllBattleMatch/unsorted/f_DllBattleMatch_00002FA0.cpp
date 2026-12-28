// file: src/main/unsorted/_ZN6netapp12battle_match11Select2ViewD0Ev__DllBattleMatch_0x00002FA0.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! DllBattleMatch:0x00002FA0 _ZN6netapp12battle_match11Select2ViewD0Ev
extern "C" void f_DllBattleMatch_00000344(void*);
class t_DllBattleMatch_00000354 {  // app::ui::UIView, known by its destructor
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllBattleMatch_00000354();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    u8 pad_4[0x80];
};
class Unk_InputListener {  // app::ui::UIInputListener
public:
    virtual void Vf0();
};
namespace netapp { namespace battle_match {
class Select2View : public ::t_DllBattleMatch_00000354, public ::Unk_InputListener {
public:
    virtual ~Select2View();
};
Select2View::~Select2View() {
    f_DllBattleMatch_00000344(this);
}
}}
