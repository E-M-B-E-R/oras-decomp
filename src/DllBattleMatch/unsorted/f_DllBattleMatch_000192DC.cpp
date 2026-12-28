// file: src/main/unsorted/_ZN6netapp12battle_match9GuideViewD0Ev__DllBattleMatch_0x000192DC.cpp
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
class GuideView : public ::netapp::battle_match::ViewBase {
public:
    virtual ~GuideView();
    void f_DllBattleMatch_00000344();
};
}  // namespace battle_match
}  // namespace netapp
namespace netapp {
namespace battle_match {
//! DllBattleMatch:0x000192DC _ZN6netapp12battle_match9GuideViewD0Ev set=fpreg
GuideView::~GuideView() {
    f_DllBattleMatch_00000344();
}
}  // namespace battle_match
}  // namespace netapp
