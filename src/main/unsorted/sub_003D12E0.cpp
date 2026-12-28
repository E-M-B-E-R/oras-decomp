// file: src/main/unsorted/_ZN5field12EventLiveCupD0Ev__0x003D12E0.cpp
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
//! 0x003D12E0 _ZN5field12EventLiveCupD0Ev set=fpreg
namespace field {
class EventLiveCup : public gamesystem::GameEvent {
public:
    virtual ~EventLiveCup();
    u8 pad_18[0x90];
    t_003B68C0* unk_A8;
    t_003B68C0* unk_AC;
    u8* unk_B0;
    t_001ED894* unk_B4;
    Unk_Owned* unk_B8;
};
EventLiveCup::~EventLiveCup() {
    if (unk_B8 != 0) { delete unk_B8; unk_B8 = 0; }
    if (unk_B4 != 0) { delete unk_B4; unk_B4 = 0; }
    if (unk_B0 != 0) { delete unk_B0; unk_B0 = 0; }
    if (unk_AC != 0) { delete unk_AC; unk_AC = 0; }
    if (unk_A8 != 0) { delete unk_A8; unk_A8 = 0; }
}
}
