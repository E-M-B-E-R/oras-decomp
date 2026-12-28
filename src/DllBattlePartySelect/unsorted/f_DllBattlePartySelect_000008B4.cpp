// file: src/main/unsorted/_ZN3app19battle_party_select10MainSystemD1Ev__DllBattlePartySelect_0x000008B4.cpp
//! DllBattlePartySelect:0x000008B4 _ZN3app19battle_party_select10MainSystemD1Ev
#include "types.h"
extern "C" void f_DllBattlePartySelect_000001B0(void* heap);
struct t_DllBattlePartySelect_00000228 { ~t_DllBattlePartySelect_00000228(); };
struct Unk_Owned_00000860 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~Unk_Owned_00000860();
};
template <typename T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
namespace app {
namespace battle_party_select {
class BattlePartySelectUIListener {
public:
    virtual bool vf0();
    virtual void vf1();
    virtual void vf2();
    virtual ~BattlePartySelectUIListener() {}
};
class MainSystem : public BattlePartySelectUIListener {
public:
    virtual bool vf0();
    virtual void vf1();
    virtual void vf2();
    virtual ~MainSystem();
    Unk_Owned_00000860* field_4;
    t_DllBattlePartySelect_00000228 m_heap;
};
static inline void Release(MainSystem* me) {
    if (me->field_4 != 0) {
        delete me->field_4;
        me->field_4 = 0;
    }
    f_DllBattlePartySelect_000001B0(&me->m_heap);
}
MainSystem::~MainSystem() {
    Release(this);
}
}
}
