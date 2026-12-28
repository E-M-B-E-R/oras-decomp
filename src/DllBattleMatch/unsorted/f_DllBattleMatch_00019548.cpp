// file: src/main/unsorted/_ZN6netapp12battle_match9YesnoViewD1Ev__DllBattleMatch_0x00019548.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllBattleMatch_00000344(void*);
// the first base, known by its destructor
class t_DllBattleMatch_00000354 {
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
    virtual void Vf13();
    u8 pad_4[0x80];
};
namespace app {
namespace ui {
class UIInputListener {
public:
    virtual ~UIInputListener() {}
};
}  // namespace ui
}  // namespace app
namespace netapp {
namespace battle_match {
class YesnoView : public ::t_DllBattleMatch_00000354, public ::app::ui::UIInputListener {
public:
    virtual ~YesnoView();
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x00019548 _ZN6netapp12battle_match9YesnoViewD1Ev
YesnoView::~YesnoView() {
    f_DllBattleMatch_00000344(this);
}
}  // namespace battle_match
}  // namespace netapp
