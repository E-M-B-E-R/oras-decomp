// file: src/main/unsorted/_ZN3app19battle_party_select10MainSystemD0Ev__DllBattlePartySelect_0x00000860.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

extern "C" void f_DllBattlePartySelect_000001B0(void*);
class Unk_Window {  // a window, closed by its own method
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
};
class t_DllBattlePartySelect_00000228 {
public:
    ~t_DllBattlePartySelect_00000228();
    u8 unk_0[0x18];
};
namespace app {
namespace battle_party_select {
class BattlePartySelectUIListener {
public:
    virtual void Vf0();
};
}  // namespace battle_party_select
}  // namespace app
namespace app {
namespace battle_party_select {
class MainSystem : public ::app::battle_party_select::BattlePartySelectUIListener {
public:
    virtual ~MainSystem();
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllBattlePartySelect_000001B0(&m_heap);
    }
    ::Unk_Window* m_window;
    ::t_DllBattlePartySelect_00000228 m_heap;
};
}  // namespace battle_party_select
}  // namespace app
namespace app {
namespace battle_party_select {
//! DllBattlePartySelect:0x00000860 _ZN3app19battle_party_select10MainSystemD0Ev
MainSystem::~MainSystem() {
    Release();
}
}  // namespace battle_party_select
}  // namespace app
