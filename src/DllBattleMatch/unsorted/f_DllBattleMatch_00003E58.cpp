// file: src/main/unsorted/_ZN6netapp12battle_match12OpponentViewD0Ev__DllBattleMatch_0x00003E58.cpp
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
class OpponentView : public ::netapp::battle_match::ViewBase {
public:
    virtual ~OpponentView();
    void f_DllBattleMatch_00000344();
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x00003E58 _ZN6netapp12battle_match12OpponentViewD0Ev set=fpreg
OpponentView::~OpponentView() {
    f_DllBattleMatch_00000344();
}
}  // namespace battle_match
}  // namespace netapp
