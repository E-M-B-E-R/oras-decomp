// file: src/main/unsorted/_ZN5field16EventBattleMatchD0Ev__0x003DDE70.cpp
#include "types.h"
// Every name that is not the game's is a guess.
class Unk_Owned { public: virtual ~Unk_Owned(); };
class t_003B68C0 { public: ~t_003B68C0(); u32 unk_0[6]; };
class t_001ED894 { public: ~t_001ED894(); u32 unk_0[9]; };
class t_00120D7C { public: ~t_00120D7C(); u32 unk_0; };
class t_003724A0 { public: ~t_003724A0(); u32 unk_0; };
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
namespace gamesystem {
class GameEvent { public: virtual ~GameEvent(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4(); virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); u8 pad_4[0x14]; };
}
extern "C" {
}
//! 0x003DDE70 _ZN5field16EventBattleMatchD0Ev set=fpreg
namespace field {
class EventBattleMatch : public gamesystem::GameEvent {
public:
    virtual ~EventBattleMatch();
    u8 pad_18[0x9C];
    u8* unk_B4;
    u8 pad_B8[0x38];
    t_003B68C0* unk_F0;
    u8* unk_F4;
    t_001ED894* unk_F8;
    Unk_Owned* unk_FC;
};
EventBattleMatch::~EventBattleMatch() {
    if (unk_FC != 0) { delete unk_FC; unk_FC = 0; }
    if (unk_F8 != 0) { delete unk_F8; unk_F8 = 0; }
    if (unk_F4 != 0) { delete unk_F4; unk_F4 = 0; }
    if (unk_B4 != 0) { delete unk_B4; unk_B4 = 0; }
    if (unk_F0 != 0) { delete unk_F0; unk_F0 = 0; }
}
}
