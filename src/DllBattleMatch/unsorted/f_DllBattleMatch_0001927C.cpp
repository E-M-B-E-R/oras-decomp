// file: src/main/unsorted/_ZN6netapp12battle_match8WaitViewD0Ev__DllBattleMatch_0x0001927C.cpp
// Class names are from the game's type information; other names are guesses.
class t_DllBattleMatch_00000354 {
public:
    virtual ~t_DllBattleMatch_00000354();
};
namespace netapp {
namespace battle_match {
class ViewBase : public ::t_DllBattleMatch_00000354 {
public:
    virtual ~ViewBase() {}
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
class WaitView : public ::netapp::battle_match::ViewBase {
public:
    virtual ~WaitView();
    void f_DllBattleMatch_00000344();
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x0001927C _ZN6netapp12battle_match8WaitViewD0Ev set=fpreg
WaitView::~WaitView() {
    f_DllBattleMatch_00000344();
}
}  // namespace battle_match
}  // namespace netapp
