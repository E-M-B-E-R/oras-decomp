// file: src/main/unsorted/_ZN6netapp12battle_match11Select3ViewD1Ev__DllBattleMatch_0x000032DC.cpp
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
class Select3View : public ::t_DllBattleMatch_00000354, public ::app::ui::UIInputListener {
public:
    virtual ~Select3View();
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x000032DC _ZN6netapp12battle_match11Select3ViewD1Ev
Select3View::~Select3View() {
    f_DllBattleMatch_00000344(this);
}
}  // namespace battle_match
}  // namespace netapp
